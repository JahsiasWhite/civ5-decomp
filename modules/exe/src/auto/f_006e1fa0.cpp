// Lua: the names of the wonders that have art, as ArtInfo.Wonders, each with its number.
#include "LuaApi.h"

// src: GUESS (confidence: low)
class StringPool_004c61e0
{
public:
    // src: GUESS (confidence: low) [0x004c61e0]
    int Find(const char* szText);
};
// src: GUESS (confidence: low)
class Activities_004fed30;
// src: GUESS (confidence: low) [0x00a344a8]
extern Activities_004fed30 g_kNames_00a344a8;
// src: GUESS (confidence: low)
struct WonderArt_006e1fa0
{
    // src: GUESS (confidence: low)
    char m_ac000[0x17a];
    // src: GUESS (confidence: low)
    char m_szType[0xb96];
};
// src: GUESS (confidence: low) [0x00b75d44]
extern WonderArt_006e1fa0* g_pWonders_00b75d44;
// src: GUESS (confidence: low) [0x00b75d48]
extern unsigned int g_uiWonders_00b75d48;

// Texts that the program keeps apart from their twins elsewhere.
// src: EXE [0x0098650c]
extern const char g_szArtInfo_0098650c[];
// src: EXE [0x00986514]
extern const char g_szType_00986514[];
// src: EXE [0x0098651c]
extern const char g_szWonders_0098651c[];

// src: GUESS (confidence: medium) [0x006e1fa0]
int lAddWonders_006e1fa0(lua_State* L)
{
    WonderArt_006e1fa0* pWonders = g_pWonders_00b75d44;
    unsigned int uiWonders = g_uiWonders_00b75d48;
    lua_getfield(L, LUA_GLOBALSINDEX, g_szArtInfo_0098650c);
    lua_createtable(L, 0, 0);
    for (unsigned int i = 0; i < uiWonders; ++i)
    {
        lua_createtable(L, 0, 0);
        lua_pushstring(L, pWonders[i].m_szType);
        lua_setfield(L, -2, g_szType_00986514);
        lua_rawseti(L, -2, ((StringPool_004c61e0&)g_kNames_00a344a8).Find(pWonders[i].m_szType));
    }
    lua_setfield(L, -2, g_szWonders_0098651c);
    return 0;
}
