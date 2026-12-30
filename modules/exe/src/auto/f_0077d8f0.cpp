// c5d-cflags: -/EHsc -/GL
// FLua::Function's call (FLuaTypes.h) with a Lua value, taken by value, as the only argument.

#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// While set, a value of another Lua state may be pushed too.
extern bool g_bAllowOtherState_05efc9ac;  // src: GUESS (confidence: low) [0x05efc9ac]

// A value kept in the Lua registry; the empty-handed part all the FLua types share.
// src: GUESS (confidence: medium)
class LuaObject
{
public:
    LuaObject();  // src: GUESS (confidence: medium) [0x0086ac60]
    LuaObject(const LuaObject& other);  // src: GUESS (confidence: medium) [0x0086ac70]
    ~LuaObject();  // src: GUESS (confidence: medium) [0x0086b230]
    void Set(lua_State* L, int iIndex);  // src: GUESS (confidence: medium) [0x0086b2e0]

    lua_State* m_L;  // src: GUESS (confidence: medium)
    int m_ref;  // src: GUESS (confidence: medium)
};

// An FLua value (as in f_0086aea0.cpp).
// src: GUESS (confidence: low)
class LuaRef_009050d0 : public LuaObject
{
public:
    bool Push();  // src: GUESS (confidence: low) [0x0086aea0]
};

// Pushes the value, or nil when there is none.
// src: GUESS (confidence: medium) [0x0077cd80]
static void ToStack_0077cd80(lua_State* L, const LuaRef_009050d0& val)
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
            LogError("Can't push lua value.  It belongs to a dfferent lua state.");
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

// src: GUESS (confidence: medium) [0x0086a060]
void Lock_0086a060();
// src: GUESS (confidence: medium) [0x0086a070]
void Unlock_0086a070();

namespace FLua {
namespace Details {
// src: SDK (FLuaDetailsUtility.h) [0x0086a2a0]
bool __cdecl CallWithErrorHandling(lua_State* L, unsigned int nArgs, unsigned int nResults);
}
}

// What a call gives back.
// src: GUESS (confidence: high) [0x00905220]
class LuaRef_00905220 : public LuaObject
{
public:
    // src: GUESS (confidence: low)
    __forceinline LuaRef_00905220() {}
    ~LuaRef_00905220();  // src: GUESS (confidence: low) [0x0086b230]
};

// The FLua function (as in f_00674a50.cpp).
// src: GUESS (confidence: high) [0x00905440]
struct LuaRef_00905440 : public LuaObject
{
    bool PushFunction() const;  // src: GUESS (confidence: high) [0x0086b1e0]
};
// src: GUESS (confidence: high) [0x009053f0]
struct LuaRef_009053f0 : public LuaRef_00905440
{
    LuaRef_00905220 Call(LuaRef_009050d0 kArgument) const;  // src: GUESS (confidence: low) [0x0077d8f0]
};

LuaRef_00905220 LuaRef_009053f0::Call(LuaRef_009050d0 kArgument) const
{
    LuaRef_00905220 kResult;
    Lock_0086a060();
    if (PushFunction())
    {
        LuaRef_009050d0 kCopy(kArgument);
        lua_State* L = m_L;
        lua_checkstack(L, 1);
        ToStack_0077cd80(L, kCopy);
        if (FLua::Details::CallWithErrorHandling(L, 1, 1))
        {
            kResult.Set(L, -1);
            lua_settop(L, -2);
        }
    }
    else
    {
        LogError("Attempt to call a FLua::Function with an invalid function");
    }
    Unlock_0086a070();
    return kResult;
}
