// c5d-cflags: -/EHsc
// c5d-review: the exported caller at the end stands in for the undecompiled ones, so that LTCG allocates the registers as they need.
// The number of a folder of the file system, by its name. -1 when there is none with that name.
#include <string.h>

// src: GUESS (confidence: low) [0x0602750c]
extern unsigned int g_uiFolders_0602750c;
// src: GUESS (confidence: low) [0x06013120]
extern const wchar_t* g_aszFolders_06013120[];

// src: GUESS (confidence: low)
class FileSystem_0047fad0
{
public:
    // src: GUESS (confidence: low) [0x0047fad0]
    static int __stdcall FindFolder(const wchar_t* wszFolder);
};

int __stdcall FileSystem_0047fad0::FindFolder(const wchar_t* wszFolder)
{
    for (unsigned int ui = 0; ui < g_uiFolders_0602750c; ++ui)
    {
        if (g_aszFolders_06013120[ui] && wcscmp(g_aszFolders_06013120[ui], wszFolder) == 0)
            return ui;
    }
    return -1;
}

// Stands in for the callers.
__declspec(dllexport) int CallFindFolder_0047fad0(const wchar_t* wszFolder)
{
    return FileSystem_0047fad0::FindFolder(wszFolder);
}
