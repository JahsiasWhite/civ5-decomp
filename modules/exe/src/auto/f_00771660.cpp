#include <string.h>
#include "LuaApi.h"

// src: GUESS (confidence: low) [0x004d66f0]
const char* FindExtension_004d66f0(const char* szPath, unsigned int uiLen, unsigned int* puiExtLen);

// src: GUESS (confidence: low) [0x00771660]
int l_HasExtension_00771660(lua_State* L)
{
    bool bResult = false;
    unsigned int uiPathLen = 0;
    const char* szPath = luaL_checklstring(L, 1, &uiPathLen);
    unsigned int uiExtLen = 0;
    const char* szExt = luaL_checklstring(L, 2, &uiExtLen);
    unsigned int uiFoundLen = 0;
    const char* szFound = FindExtension_004d66f0(szPath, uiPathLen, &uiFoundLen);
    if (szFound && uiFoundLen == uiExtLen)
        bResult = _strnicmp(szFound, szExt, uiFoundLen) == 0;
    lua_pushboolean(L, bResult);
    return 1;
}
