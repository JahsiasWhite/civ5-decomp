// c5d-cflags: -/EHsc -/GL
// The Lua function GetAudioLog, and the step that all such functions without arguments go through: it asks for a table and
// leaves it on the stack.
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
// The FLua table (as in f_0086b090.cpp).
// src: SDK
struct LuaRef_009052f0 : public LuaObject
{
    bool PushTable() const;  // src: SDK [0x0086b090]
};

// Pushes the table, or nil when there is none.
// src: SDK [0x00790850]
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
            LogError("Can't push table.  It belongs to a dfferent lua state");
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

// src: GUESS (confidence: low) [0x00790b80]
LuaRef_009052f0 GetRef_00790b80();


// "%s could not be called: takes no arguments but received %i.", this file's copy of the text.
// src: EXE [0x009a5bd8]
extern const char g_szTakesNoArgs_009a5bd8[];

// src: GUESS (confidence: low) [0x00790ba0]
static int CallForTable_00790ba0(lua_State* L, LuaRef_009052f0 (*pfGet)(), const char* szName)
{
    if (lua_gettop(L) == 0)
    {
        const LuaRef_009052f0 kTable((const LuaRef_009052f0&)pfGet());
        const LuaRef_009052f0 kCopy(kTable);
        ToStack_00790850(L, kCopy);
        return 1;
    }
    LogError(g_szTakesNoArgs_009a5bd8, szName, lua_gettop(L));
    return 0;
}

// src: EXE [0x007913c0]
int lGetAudioLog(lua_State* L)
{
    return CallForTable_00790ba0(L, GetRef_00790b80, "GetAudioLog");
}
