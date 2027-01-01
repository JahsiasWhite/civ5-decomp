// c5d-cflags: -/EHsc -/GL
// Lua binding of LuaContext::LoadNewContext: turns the text argument into the engine's string and hands the new context back.
// The conversions of the context are this file's own copies of the ones in f_00675450.cpp and f_00675590.cpp (they're file
// statics there).
#include <string.h>
#include "FStringA.h"

// src: LIB
struct lua_State;
// src: LIB
enum { LUA_TLIGHTUSERDATA = 2, LUA_TTABLE = 5 };
// src: GUESS (confidence: low)
extern "C" {
int __cdecl lua_gettop(lua_State* L);  // src: LIB
void __cdecl lua_settop(lua_State* L, int idx);  // src: LIB
void __cdecl lua_pushvalue(lua_State* L, int idx);  // src: LIB
void __cdecl lua_remove(lua_State* L, int idx);  // src: LIB
int __cdecl lua_type(lua_State* L, int idx);  // src: LIB
int __cdecl lua_equal(lua_State* L, int idx1, int idx2);  // src: LIB
const char* __cdecl lua_tolstring(lua_State* L, int idx, unsigned int* len);  // src: LIB
void* __cdecl lua_touserdata(lua_State* L, int idx);  // src: LIB
int __cdecl lua_getmetatable(lua_State* L, int idx);  // src: LIB
void __cdecl lua_getfield(lua_State* L, int idx, const char* key);  // src: LIB
void __cdecl lua_createtable(lua_State* L, int narr, int nrec);  // src: LIB
void __cdecl lua_pushlightuserdata(lua_State* L, void* p);  // src: LIB
void __cdecl lua_setfield(lua_State* L, int idx, const char* k);  // src: LIB
int __cdecl lua_setmetatable(lua_State* L, int objindex);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// The engine's string, made from what Lua gives.
// src: GUESS (confidence: low)
class String_006771c0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_006771c0(const char* szText)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(szText ? (int)strlen(szText) : 0, szText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~String_006771c0() { Release(); }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};
// src: EXE
class LuaContext
{
public:
    // src: EXE [0x0067ac70]
    LuaContext* LoadNewContext(const String_006771c0& strName);
};
class ExposedType_006789e0;  // src: GUESS (confidence: low)
namespace FLua
{
namespace Details
{
// src: EXE
template <class T> class MetaTableFnHolder
{
public:
    static void(__cdecl* pfn)(lua_State* L);  // src: GUESS (confidence: medium)
};
}  // namespace Details
}  // namespace FLua
using FLua::Details::MetaTableFnHolder;

// Each function has a copy of its own of these texts.
extern const char kDataKey_00970048[];  // src: GUESS (confidence: medium) [0x00970048]
extern const char kCannotCast_00970050[];  // src: GUESS (confidence: medium) [0x00970050]
extern const char kWrongPointerType_00970080[];  // src: GUESS (confidence: medium) [0x00970080]
extern const char kBaseTypeKey_009709b0[];  // src: GUESS (confidence: medium) [0x009709b0]
extern const char kTypeNameKey_009709bc[];  // src: GUESS (confidence: medium) [0x009709bc]
extern const char kUnknownType_009709c8[];  // src: GUESS (confidence: medium) [0x009709c8]
extern const char kTypeNameKey_00970ab0[];  // src: GUESS (confidence: medium) [0x00970ab0]
extern const char kUnknownType_00970abc[];  // src: GUESS (confidence: medium) [0x00970abc]
extern const char g_szCData_00970040[];  // src: GUESS (confidence: medium) [0x00970040]
extern const char kCalledOnNull_009704e0[];  // src: GUESS (confidence: medium) [0x009704e0]
extern const char kWrongArgumentCount_00970548[];  // src: GUESS (confidence: medium) [0x00970548]

// src: GUESS (confidence: medium) [0x00674840]
static bool IsLuaContext_00674840(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006789e0>::pfn) {
        MetaTableFnHolder<ExposedType_006789e0>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_009709b0);
                if (lua_type(L, -1) != LUA_TTABLE) {
                    lua_settop(L, -4);
                    return false;
                }
                lua_remove(L, -2);
            }
            lua_settop(L, -3);
            return true;
        }
        lua_settop(L, -2);
        return false;
    }
    if (lua_getmetatable(L, idx)) {
        lua_settop(L, -2);
        return false;
    }
    return true;
}

// src: GUESS (confidence: medium) [0x006748e0]
static const char* LuaContextTypeName_006748e0(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006789e0>::pfn) {
        MetaTableFnHolder<ExposedType_006789e0>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_009709bc);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_009709c8;
    return name;
}

// src: GUESS (confidence: medium) [0x00674a00]
static const char* TypeNameAt_00674a00(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_00970ab0);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00970abc;
    return name;
}

// src: GUESS (confidence: medium) [0x00675270]
static LuaContext* ToLuaContext_00675270(lua_State* L, int idx) {
    LuaContext* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsLuaContext_00674840(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_00970048);
            object = (LuaContext*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_00970050, TypeNameAt_00674a00(L, idx), LuaContextTypeName_006748e0(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (LuaContext*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_00970080);
    }
    return object;
}

// Pushes a table that stands for the object: its address as "CData", and the metatable of its type.
// src: GUESS (confidence: medium) [0x006751a0]
static void PushLuaContext_006751a0(lua_State* L, LuaContext* object) {
    lua_createtable(L, 0, 0);
    lua_pushlightuserdata(L, object);
    lua_setfield(L, -2, g_szCData_00970040);
    if (MetaTableFnHolder<ExposedType_006789e0>::pfn) {
        MetaTableFnHolder<ExposedType_006789e0>::pfn(L);
        lua_setmetatable(L, -2);
    }
}

// src: GUESS (confidence: low) [0x006771c0]
static String_006771c0 ToString_006771c0(lua_State* L, int idx)
{
    return String_006771c0(lua_tolstring(L, idx, 0));
}

// src: GUESS (confidence: low) [0x00678020]
static int CallLuaContext_00678020(lua_State* L, LuaContext* (LuaContext::*method)(const String_006771c0&),
                                   const char* name)
{
    if (lua_gettop(L) == 2)
    {
        LuaContext* self = ToLuaContext_00675270(L, 1);
        if (self)
        {
            String_006771c0 strName = ToString_006771c0(L, 2);
            PushLuaContext_006751a0(L, (self->*method)(strName));
            return 1;
        }
        LogError(kCalledOnNull_009704e0, name);
    }
    else
        LogError(kWrongArgumentCount_00970548, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0067ad20]
int __cdecl LuaLoadNewContext_0067ad20(lua_State* L)
{
    return CallLuaContext_00678020(L, &LuaContext::LoadNewContext, "LuaContext::LoadNewContext");
}
