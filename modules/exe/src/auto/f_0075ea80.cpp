// c5d-cflags: -/EHsc
// Lua: gives a version's name.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Names_0075ea80
{
    // src: GUESS (confidence: low) [0x00408d00]
    Names_0075ea80(const Names_0075ea80& kOther);
    // src: GUESS (confidence: low) [0x0040a5f0]
    ~Names_0075ea80();
    int m_aiData[3];  // src: GUESS (confidence: low)
    const char* m_szName;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Global_0075ea80
{
    char m_ac00[96];  // src: GUESS (confidence: low)
    Names_0075ea80 m_kNames;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_0075ea80* g_pkGlobal_0075ea80;

// src: GUESS (confidence: low) [0x0075ea80]
int LuaGet_0075ea80(lua_State* L)
{
    Names_0075ea80 kNames(g_pkGlobal_0075ea80->m_kNames);
    lua_pushstring(L, kNames.m_szName);
    return 1;
}
