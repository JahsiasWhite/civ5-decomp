// c5d-cflags: -/EHsc
// c5d-review: __forceinline on load_and_link: the original has the library's dynamic_link(name, ...) in line here, once.
// Threading Building Blocks 2.2: uses the scalable allocator's library if it is there, and else malloc and free.
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

// src: LIB
struct HINSTANCE__;
// src: LIB
typedef HINSTANCE__* HMODULE;
extern "C" {
// src: LIB [0x00939274]
__declspec(dllimport) HMODULE __stdcall GetModuleHandleA(const char* szName);
// src: LIB [0x00939270]
__declspec(dllimport) unsigned int __stdcall SetErrorMode(unsigned int uiMode);
// src: LIB [0x00939238]
__declspec(dllimport) HMODULE __stdcall LoadLibraryA(const char* szName);
// src: LIB [0x00939380]
__declspec(dllimport) int __stdcall FreeLibrary(HMODULE hModule);
}

namespace tbb {
namespace internal {

// src: LIB
typedef void (*pointer_to_handler)();

// A function to look up, and the variable that gets its address.
// src: LIB
struct dynamic_link_descriptor
{
    const char* name;             // src: LIB
    pointer_to_handler* handler;  // src: LIB
};

// src: LIB [0x004073f0]
bool dynamic_link(HMODULE module, const dynamic_link_descriptor descriptors[], size_t n, size_t required);
// The same as the dynamic_link at 0x00407470, which the compiler put in line here.
// src: LIB
__forceinline bool load_and_link(const char* libraryname, const dynamic_link_descriptor descriptors[], size_t n, size_t required = ~size_t(0), HMODULE* handle = 0)
{
    if (!handle && dynamic_link(GetModuleHandleA(0), descriptors, n, required))
        return true;
    unsigned int prev_mode = SetErrorMode(1);
    HMODULE module = LoadLibraryA(libraryname);
    SetErrorMode(prev_mode);
    if (module)
    {
        if (!dynamic_link(module, descriptors, n, required))
        {
            FreeLibrary(module);
            module = 0;
        }
    }
    if (handle)
        *handle = module;
    return module != 0;
}

// The scalable allocator's two functions.
// src: LIB [0x009fb670]
extern const dynamic_link_descriptor MallocLinkTable[2];
// src: LIB [0x060273d4]
extern bool PrintVersionFlag;

// src: LIB
inline void PrintExtraVersionInfo(const char* category, const char* description)
{
    if (PrintVersionFlag)
        fprintf(stderr, "%s: %s\t%s\n", "TBB", category, description);
}

}
}

// src: GUESS (confidence: low) [0x00b42420]
extern void* (*g_pfnAllocate_00401980)(unsigned int uiSize);
// src: GUESS (confidence: low) [0x00b42424]
extern void (*g_pfnFree_00401990)(void* p);

namespace tbb {
namespace internal {

// src: LIB [0x004018b0]
void initialize_cache_aligned_allocator()
{
    bool success = load_and_link("tbbmalloc.dll", MallocLinkTable, 2);
    if (!success)
    {
        g_pfnFree_00401990 = &free;
        g_pfnAllocate_00401980 = &malloc;
    }
    PrintExtraVersionInfo("ALLOCATOR", success ? "scalable_malloc" : "malloc");
}

}
}
