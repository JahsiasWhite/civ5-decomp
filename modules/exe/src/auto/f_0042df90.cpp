// c5d-cflags: -/EHsc +/GS- -/GL
// Closes a socket for good and lets go of its buffer.
#include <winsock2.h>

// src: LIB [0x00939678]
extern "C" __declspec(dllimport) void __cdecl free(void* pBlock);
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: GUESS (confidence: low)
__forceinline void FireFree_0042df90(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}

// The socket's class under a name of its own: this file is compiled without link-time code generation, so using the
// name that the file with Close gives it would change how Close is called everywhere.
// src: GUESS (confidence: low)
class ClosedSocket_0042df90
{
public:
    // src: GUESS (confidence: low) [0x0042e090]
    void Close();
};
// FireWorks' socket: the handle, whether it is open, and its options.
// src: GUESS (confidence: low)
class Socket_0042df90
{
public:
    // src: GUESS (confidence: low)
    __forceinline virtual ~Socket_0042df90()
    {
        ((ClosedSocket_0042df90*)this)->Close();
        if (m_pBuffer)
        {
            FireFree_0042df90(m_pBuffer);
            m_pBuffer = 0;
        }
    }
    // src: GUESS (confidence: low)
    virtual int v1() = 0;
    // src: GUESS (confidence: low)
    virtual int v2() = 0;
    // src: GUESS (confidence: low)
    virtual int Open() = 0;
    // src: GUESS (confidence: low)
    virtual int v4() = 0;
    // src: GUESS (confidence: low)
    static __forceinline void operator delete(void* pBlock) { FireFree_0042df90(pBlock); }

protected:
    SOCKET m_hSocket;               // src: GUESS (confidence: low)
    int m_iOpen;                    // src: GUESS (confidence: low)
    unsigned char m_bBlocking : 1;  // src: GUESS (confidence: low)
    unsigned char m_bNoDelay : 1;   // src: GUESS (confidence: low)
    unsigned char m_bReuse : 1;     // src: GUESS (confidence: low)
    unsigned char m_bLinger : 1;    // src: GUESS (confidence: low)
    unsigned char m_bFlag4 : 1;     // src: GUESS (confidence: low)
    int m_i10;                      // src: GUESS (confidence: low)
    void* m_pBuffer;                // src: GUESS (confidence: low)
};

// Ends a socket without freeing its own memory. The original has this too, at 0x42e050, but keeps an unused stack slot
// there. Here it also makes the compiler write the class's table and its deleting destructor.
// src: GUESS (confidence: low)
void EndSocket_0042df90(Socket_0042df90* pkSocket)
{
    pkSocket->Socket_0042df90::~Socket_0042df90();
}
