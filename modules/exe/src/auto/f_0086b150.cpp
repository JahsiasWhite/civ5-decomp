// Sets table[index] to nil in the referenced table (if it can be pushed).
#include "LuaApi.h"

// The class from f_0086b090.cpp; only what this needs is declared.
// src: GUESS (confidence: high) [0x009052f0]
struct LuaRef_009052f0
{
    // src: GUESS (confidence: high)
    lua_State* m_pkLuaState;
    // src: GUESS (confidence: high)
    int m_iRef;

    // src: GUESS (confidence: high) [0x0086b090]
    bool PushTable() const;
    // src: GUESS (confidence: low) [0x0086b150]
    void ClearIndex(int iIndex);
};

void LuaRef_009052f0::ClearIndex(int iIndex)
{
    if (PushTable())
    {
        lua_State* L = m_pkLuaState;
        lua_checkstack(L, 1);
        lua_pushnil(L);
        lua_rawseti(L, -2, iIndex);
        lua_settop(L, -2);
    }
}
