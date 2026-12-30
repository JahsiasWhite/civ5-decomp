// c5d-cflags: -/EHsc -/GL
// FLua::Table::SetField (FLuaTypes.h) with a text as the key and a Lua value, taken by value, as the value: sets
// table[key] = value.
#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0086a120]
void __cdecl LogError(const char* format, ...);
// While set, a value of another Lua state may be pushed too.
extern bool g_bAllowOtherState_05efc9ac;  // src: GUESS (confidence: low) [0x05efc9ac]

// A value kept in the Lua registry; the empty-handed part all the FLua types share.
// src: SDK
class LuaObject
{
public:
    LuaObject(const LuaObject& other);  // src: SDK [0x0086ac70]
    ~LuaObject();  // src: SDK [0x0086b230]
    lua_State* m_L;  // src: SDK
    int m_ref;  // src: SDK
};
// An FLua value (as in f_0086aea0.cpp).
// src: SDK
class LuaRef_009050d0 : public LuaObject
{
public:
    bool Push();  // src: SDK [0x0086aea0]
};
// The FLua table (as in f_0086b090.cpp).
// src: SDK
struct LuaRef_009052f0 : public LuaObject
{
    bool PushTable() const;  // src: SDK [0x0086b090]
    // src: SDK [0x00675650]
    template <class T>
    void SetField(const char* szKey, T val);
};

// Pushes the value, or nil when there is none.
// src: SDK [0x00674ac0]
static void ToStack_00674ac0(lua_State* L, const LuaRef_009050d0& val)
{
    if (!val.m_L)
    {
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
            LogError("Can't push lua value.  It belongs to a dfferent lua state");
            lua_checkstack(L, 1);
            lua_pushnil(L);
        }
    }
    else if (!const_cast<LuaRef_009050d0&>(val).Push())
    {
        lua_checkstack(L, 1);
        lua_pushnil(L);
    }
}

template <class T>
void LuaRef_009052f0::SetField(const char* szKey, T val)
{
    if (PushTable())
    {
        lua_State* L = m_L;
        T kCopy(val);
        lua_checkstack(L, 1);
        ToStack_00674ac0(L, kCopy);
        lua_setfield(L, -2, szKey);
        lua_settop(L, -2);
    }
}
template void LuaRef_009052f0::SetField<LuaRef_009050d0>(const char*, LuaRef_009050d0);
