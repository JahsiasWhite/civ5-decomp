// Lua NormalizePath: a path with the separators of this system, or nothing when it is too long.
#include <string.h>
#include "LuaApi.h"

// src: SDK
class TempHeap
{
public:
    // src: SDK [0x00476ab0]
    unsigned char* Allocate(unsigned int uiBytes);
    // src: GUESS (confidence: medium) [0x00476b30]
    void Release(int iAddress);
};
// src: GUESS (confidence: low) [0x06027810]
extern TempHeap g_kTempHeap_00459e00;
// src: GUESS (confidence: low) [0x004d6670]
char GetBackslashChar_004d6670();
// src: GUESS (confidence: low) [0x004d66b0]
bool ReplacePathSeparators_004d66b0(char* szPath, unsigned int uiLength, char cSeparator);

// "NormalizePath"; src: EXE [0x007715d0]
int l_NormalizePath_0045eaa0(lua_State* L)
{
    unsigned int uiLength = 0;
    const char* szPath = luaL_checklstring(L, 1, &uiLength);
    char* szNew = (char*)g_kTempHeap_00459e00.Allocate(uiLength);
    memcpy_s(szNew, uiLength, szPath, uiLength);
    int iResults = 0;
    if (ReplacePathSeparators_004d66b0(szNew, uiLength, GetBackslashChar_004d6670()))
    {
        lua_pushlstring(L, szNew, uiLength);
        iResults = 1;
    }
    g_kTempHeap_00459e00.Release((int)szNew);
    return iResults;
}
