// c5d-cflags: -/EHsc -/GL
// Puts an FLua table on the Lua stack.
// c5d-review: CallToStack_00790850 is a stand-in for the real caller, 0x00790ba0, which takes its arguments in registers.

#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// "Can't push table.  It belongs to a dfferent lua state."; the exe holds several copies.
extern const char g_szForeign_009a5ce0[];  // src: EXE [0x009a5ce0]

// While set, a value of another Lua state may be pushed too.
extern bool g_bAllowOtherState_05efc9ac;  // src: GUESS (confidence: low) [0x05efc9ac]

// A value kept in the Lua registry; the empty-handed part all the FLua types share.
// src: GUESS (confidence: medium)
class LuaObject
{
public:
    LuaObject(const LuaObject& other);  // src: GUESS (confidence: medium) [0x0086ac70]
    ~LuaObject();  // src: GUESS (confidence: medium) [0x0086b230]

    lua_State* m_L;  // src: GUESS (confidence: medium)
    int m_ref;  // src: GUESS (confidence: medium)
};

// The FLua table (as in f_0086b090.cpp).
// src: GUESS (confidence: high) [0x009052f0]
struct LuaRef_009052f0 : public LuaObject
{
    bool PushTable() const;  // src: GUESS (confidence: high) [0x0086b090]
};

// Pushes the value, or nil when there is none.
// src: GUESS (confidence: medium) [0x00790850]
static void ToStack_00790850(lua_State* L, const LuaRef_009052f0& val)
{
    if (!val.m_L)
    {
        lua_checkstack(L, 1);
        lua_pushnil(L);
    }
    else if (val.m_L != L)
    {
        if (g_bAllowOtherState_05efc9ac)
        {
            lua_checkstack(L, 1);
            int iRef = val.m_ref;
            if (iRef == -2)  // LUA_NOREF
                lua_pushnil(L);
            else
                lua_rawgeti(L, -10000, iRef);  // LUA_REGISTRYINDEX
        }
        else
        {
            LogError(g_szForeign_009a5ce0);
            lua_checkstack(L, 1);
            lua_pushnil(L);
        }
    }
    else if (!val.PushTable())
    {
        lua_checkstack(L, 1);
        lua_pushnil(L);
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) void CallToStack_00790850(lua_State* L, LuaRef_009052f0 kValue)
{
    ToStack_00790850(L, kValue);
}
