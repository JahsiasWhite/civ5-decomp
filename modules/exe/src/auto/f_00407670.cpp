// rml::internal::private_server::remove_server_ref: drops one reference to the server of TBB's worker
// threads. The last one tells the client that the connection is closed, and deletes the server.
// c5d-review: inline asm; TBB 2.x's ia32 Windows fetch-and-add (__TBB_machine_fetchadd4) is
// written that way in TBB itself, and the operands round-trip through the stack as a result.
// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x00b42424]
extern void (*g_pfnFree_00407670)(void* pBlock);

// src: LIB (TBB __TBB_machine_fetchadd4)
inline long MachineFetchAdd4_00407670(volatile void* location, long addend)
{
    long result;
    volatile long* p = (long*)location;
    __asm
    {
        mov edx, p
        mov eax, addend
        lock xadd [edx], eax
        mov result, eax
    }
    return result;
}

// Frees a block from NFS_Allocate: the word before it holds the real start, tagged with bit 0
// when the block came from malloc.
// src: LIB
inline void NFS_Free_00407670(void* p)
{
    if (!p)
        return;
    unsigned char* base = ((unsigned char**)p)[-1];
    if ((size_t)base & 1)
        free(base - 1);
    else
        g_pfnFree_00407670(base);
}

// The scheduler's side of the connection; the slots before the last are unnamed.
// src: LIB (rml::tbb_client)
class Client_00407670
{
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    // src: LIB
    virtual void acknowledge_close_connection();
};

// src: LIB (rml::internal::private_server; the slots before the destructor are unnamed)
class PrivateServer_00407670
{
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    // src: LIB
    virtual ~PrivateServer_00407670();

    // src: LIB [0x00407670]
    void remove_server_ref();

private:
    // src: LIB
    Client_00407670& my_client;         // +0x04
    // src: GUESS (confidence: low)
    char m_pad08[8];
    // src: LIB
    long my_ref_count;                  // +0x10
};

void PrivateServer_00407670::remove_server_ref()
{
    if (MachineFetchAdd4_00407670(&my_ref_count, -1) - 1 == 0)
    {
        my_client.acknowledge_close_connection();
        this->~PrivateServer_00407670();
        NFS_Free_00407670(this);
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) int CallRemoveServerRef_00407670(PrivateServer_00407670** ppServers, int i)
{
    ppServers[i]->remove_server_ref();
    return i;
}
