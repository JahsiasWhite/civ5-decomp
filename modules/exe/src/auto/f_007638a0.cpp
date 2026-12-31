// c5d-cflags: -/EHsc -/GL
// "IsUTF8" of the scripts: says whether a text could be one in UTF-8. It only looks at the first character.
#include <string.h>
#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00999a10]
extern const unsigned char g_aucUtf8TrailingBytes_00999a10[256];
// src: GUESS (confidence: low)
__forceinline bool IsAscii_007638a0(char c)
{
    return ~((unsigned int)c >> 7) & 1;
}
// src: GUESS (confidence: low) [0x007638a0]
int l_IsUTF8_004d8e90(lua_State* L)
{
    const char* szText = lua_tolstring(L, 1, 0);
    const unsigned int uiLength = strlen(szText);
    while (uiLength > 0)
    {
        const char c = *szText;
        if (!IsAscii_007638a0(c))
        {
            const unsigned int uiTrailing = g_aucUtf8TrailingBytes_00999a10[(unsigned char)c];
            if (uiTrailing > 3)
            {
                lua_pushboolean(L, 0);
                return 1;
            }
            if (uiTrailing < 1)
            {
                lua_pushboolean(L, 0);
                return 1;
            }
            if (uiTrailing >= uiLength)
            {
                lua_pushboolean(L, 0);
                return 1;
            }
        }
        else if (c > 0x80)
        {
            lua_pushboolean(L, 0);
            return 1;
        }
    }
    lua_pushboolean(L, 1);
    return 1;
}
