// Lua binding of PullDownControl's BuildEntry, which makes an entry of the list and returns it.
// c5d-cflags: -/GL

// src: LIB
struct lua_State;
// src: LIB
enum { LUA_TLIGHTUSERDATA = 2, LUA_TTABLE = 5 };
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
void __cdecl lua_setfield(lua_State* L, int idx, const char* key);  // src: LIB
int __cdecl lua_setmetatable(lua_State* L, int objindex);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: GUESS (confidence: medium)
class LuaRef {
public:
    LuaRef(lua_State* L, int idx);  // src: GUESS (confidence: medium) [0x00869fb0]
    LuaRef(const LuaRef& other);  // src: GUESS (confidence: medium) [0x0086acd0]

    lua_State* m_L;  // src: GUESS (confidence: medium)
    int m_idx;  // src: GUESS (confidence: medium)
};
// An object of a type that is exposed to Lua; which one is not known yet.
class LuaObject_00675700;  // src: GUESS (confidence: low)
// src: EXE
class PullDownControl {
public:
    LuaObject_00675700* BuildEntry(const char*, LuaRef);  // src: EXE [0x006afd30]
};

// Each function has a copy of its own of these texts.
extern const char kCalledOnNull_0097f594[];  // src: GUESS (confidence: medium) [0x0097f594]
extern const char kWrongArgumentCount_0097f668[];  // src: GUESS (confidence: medium) [0x0097f668]
extern const char kDataKey_0097fad0[];  // src: GUESS (confidence: medium) [0x0097fad0]

class ExposedType_006af6b0;  // src: GUESS (confidence: low)
class ExposedType_00677f60;  // src: GUESS (confidence: low)
namespace FLua {
namespace Details {
// src: EXE
template <class T>
class MetaTableFnHolder {
public:
    static void(__cdecl* pfn)(lua_State* L);  // src: GUESS (confidence: medium)
};
}  // namespace Details
}  // namespace FLua
using FLua::Details::MetaTableFnHolder;

// Each function has a copy of its own of these texts.
extern const char kWrongPointerType_0097f9ec[];  // src: GUESS (confidence: medium) [0x0097f9ec]
extern const char kDataKey_0097fa98[];  // src: GUESS (confidence: medium) [0x0097fa98]
extern const char kCannotCast_0097faa0[];  // src: GUESS (confidence: medium) [0x0097faa0]
extern const char kBaseTypeKey_0097fae8[];  // src: GUESS (confidence: medium) [0x0097fae8]
extern const char kTypeNameKey_0097faf4[];  // src: GUESS (confidence: medium) [0x0097faf4]
extern const char kUnknownType_0097fb00[];  // src: GUESS (confidence: medium) [0x0097fb00]
extern const char kTypeNameKey_0097fba4[];  // src: GUESS (confidence: medium) [0x0097fba4]
extern const char kUnknownType_0097fbb0[];  // src: GUESS (confidence: medium) [0x0097fbb0]

// src: GUESS (confidence: medium) [0x006ad8e0]
static bool IsPullDownControl_006ad8e0(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006af6b0>::pfn) {
        MetaTableFnHolder<ExposedType_006af6b0>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_0097fae8);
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

// src: GUESS (confidence: medium) [0x006ad980]
static const char* PullDownControlTypeName_006ad980(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006af6b0>::pfn) {
        MetaTableFnHolder<ExposedType_006af6b0>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_0097faf4);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097fb00;
    return name;
}

// src: GUESS (confidence: medium) [0x006adab0]
static const char* TypeNameAt_006adab0(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_0097fba4);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097fbb0;
    return name;
}

// src: GUESS (confidence: medium) [0x006adcd0]
static PullDownControl* ToPullDownControl_006adcd0(lua_State* L, int idx) {
    PullDownControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsPullDownControl_006ad8e0(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_0097fa98);
            object = (PullDownControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_0097faa0, TypeNameAt_006adab0(L, idx), PullDownControlTypeName_006ad980(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (PullDownControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_0097f9ec);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x006add80]
static void PushLuaObject_00675700_006add80(lua_State* L, LuaObject_00675700* object) {
    lua_createtable(L, 0, 0);
    lua_pushlightuserdata(L, object);
    lua_setfield(L, -2, kDataKey_0097fad0);
    if (MetaTableFnHolder<ExposedType_00677f60>::pfn) {
        MetaTableFnHolder<ExposedType_00677f60>::pfn(L);
        lua_setmetatable(L, -2);
    }
}

// src: GUESS (confidence: medium) [0x006aeab0]
static int CallPullDownControl_006aeab0(lua_State* L, LuaObject_00675700* (PullDownControl::*method)(const char*, LuaRef), const char* name) {
    if (lua_gettop(L) == 3) {
        PullDownControl* self = ToPullDownControl_006adcd0(L, 1);
        if (self) {
            const char* a = lua_tolstring(L, 2, 0);
            LuaRef b(L, 3);
            LuaObject_00675700* result = (self->*method)(a, b);
            PushLuaObject_00675700_006add80(L, result);
            return 1;
        }
        LogError(kCalledOnNull_0097f594, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097f668, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006aff30]
int __cdecl LuaBuildEntry_006aff30(lua_State* L) {
    return CallPullDownControl_006aeab0(L, &PullDownControl::BuildEntry, "PullDownControl::BuildEntry");
}
