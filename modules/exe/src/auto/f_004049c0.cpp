// c5d-cflags: +/GS-
// c5d-review: the exported caller only stands in for the real one (0x00402aa0). The original's stack
// is laid out for 8-byte alignment, which the linker only does when it sees a caller with an aligned frame.
// Threading Building Blocks' rml::factory::make_server, for the arena: gets the threads from the shared library, or from
// TBB's own private server when the library refuses.
#include <stdio.h>
// src: LIB [0x0093971c]
extern "C" __declspec(dllimport) void __cdecl _wassert(const wchar_t* szExpression, const wchar_t* szFile,
                                                       unsigned int uiLine);

// The arena's header. It sits right in front of the arena.
// src: EXE [0x00a140d8]
struct ArenaPrefix
{
    void* m_pVtable;                // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiLimit;         // +0x04
    // src: GUESS (confidence: medium)
    int m_iNumMasters;              // +0x08
    // src: GUESS (confidence: medium)
    unsigned int m_uiNumSlots;      // +0x0c
    // src: GUESS (confidence: medium)
    unsigned int m_uiNumWorkers;    // +0x10
    // src: GUESS (confidence: medium)
    void* m_pServer;                // +0x14
    // src: GUESS (confidence: low)
    char m_acUnknown[0x68];
};

// src: LIB
typedef void (*pointer_to_handler_004049c0)();
// src: GUESS (confidence: medium)
typedef int (__cdecl* MakeServer_004049c0)(void* pFactory, void** ppServer, ArenaPrefix* pClient);
// src: LIB [0x05f01ced]
extern bool g_bPrivateServer_00402c50;
// src: GUESS (confidence: low) [0x05f01cb8]
extern char g_helperContext_05f01cb8[4];
// src: GUESS (confidence: medium) [0x05f01cc4]
extern MakeServer_004049c0 my_make_server_routine;
namespace tbb {
namespace internal {
namespace rml {
// src: LIB
class tbb_client;
// src: LIB
class tbb_server;
}
}
}
// Makes TBB's own server.
// src: GUESS (confidence: medium) [0x00407d50]
tbb::internal::rml::tbb_server* MakePrivateServer_00407d50(tbb::internal::rml::tbb_client& client);

// src: GUESS (confidence: medium) [0x004049c0]
void OpenArenaServer_004049c0(ArenaPrefix& kPrefix)
{
    if (!g_bPrivateServer_00402c50)
    {
        if (!my_make_server_routine)
            _wassert(L"my_make_server_routine",
                     L"d:\\projects\\branches\\civ5expansion\\sdks\\intelbb_2_2\\src\\rml\\client\\rml_factory.h", 0x54);
        int iStatus = my_make_server_routine(g_helperContext_05f01cb8, &kPrefix.m_pServer, &kPrefix);
        if (iStatus == 0)
            return;
        g_bPrivateServer_00402c50 = true;
        fprintf(stderr, "warning from TBB: make_server failed with status %x, falling back on private rml", iStatus);
    }
    kPrefix.m_pServer = MakePrivateServer_00407d50((tbb::internal::rml::tbb_client&)kPrefix);
}

// src: GUESS (confidence: low)
__declspec(dllexport) void* CallOpenServer_004049c0(unsigned int uiWorkers)
{
    __declspec(align(8)) unsigned int auiPrefix[sizeof(ArenaPrefix) / 4];
    auiPrefix[4] = uiWorkers;
    OpenArenaServer_004049c0(*(ArenaPrefix*)auiPrefix);
    return (void*)auiPrefix[5];
}
