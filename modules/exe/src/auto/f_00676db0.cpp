// Lua bindings of LuaContext that make an instance of a control and return it.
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
int __cdecl lua_tointeger(lua_State* L, int idx);  // src: LIB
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

private:
    lua_State* m_L;  // src: GUESS (confidence: medium)
    int m_idx;  // src: GUESS (confidence: medium)
};
class LuaObject_00675700;  // src: GUESS (confidence: low)

// src: EXE
class LuaContext {
public:
    LuaObject_00675700* BuildInstance(const char*, LuaRef);  // src: EXE [0x00679e80]
    LuaObject_00675700* BuildInstanceForControl(const char*, LuaRef, LuaObject_00675700*);  // src: EXE [0x00679f30]
    LuaObject_00675700* BuildInstanceForControlAtIndex(const char*, LuaRef, LuaObject_00675700*, int);  // src: EXE [0x00679ff0]
};
// An object of a type that is exposed to Lua; which one is not known yet.
// src: GUESS (confidence: low)
class LuaObject_00675700 {
public:
};

class ExposedType_00677f60;  // src: GUESS (confidence: low)
class ExposedType_006789e0;  // src: GUESS (confidence: low)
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
extern const char kDataKey_00970048[];  // src: GUESS (confidence: medium) [0x00970048]
extern const char kCannotCast_00970050[];  // src: GUESS (confidence: medium) [0x00970050]
extern const char kWrongPointerType_00970080[];  // src: GUESS (confidence: medium) [0x00970080]
extern const char kBaseTypeKey_009709b0[];  // src: GUESS (confidence: medium) [0x009709b0]
extern const char kTypeNameKey_009709bc[];  // src: GUESS (confidence: medium) [0x009709bc]
extern const char kUnknownType_009709c8[];  // src: GUESS (confidence: medium) [0x009709c8]
extern const char kDataKey_009709dc[];  // src: GUESS (confidence: medium) [0x009709dc]
extern const char kCannotCast_009709e4[];  // src: GUESS (confidence: medium) [0x009709e4]
extern const char kWrongPointerType_00970a14[];  // src: GUESS (confidence: medium) [0x00970a14]
extern const char kBaseTypeKey_00970a60[];  // src: GUESS (confidence: medium) [0x00970a60]
extern const char kTypeNameKey_00970a6c[];  // src: GUESS (confidence: medium) [0x00970a6c]
extern const char kUnknownType_00970a78[];  // src: GUESS (confidence: medium) [0x00970a78]
extern const char kTypeNameKey_00970ab0[];  // src: GUESS (confidence: medium) [0x00970ab0]
extern const char kUnknownType_00970abc[];  // src: GUESS (confidence: medium) [0x00970abc]

extern const char kDataKey_009709d4[];  // src: GUESS (confidence: medium) [0x009709d4]
extern const char kCalledOnNull_00970514[];  // src: GUESS (confidence: medium) [0x00970514]
extern const char kWrongArgumentCount_009705e8[];  // src: GUESS (confidence: medium) [0x009705e8]
extern const char kCalledOnNull_00970690[];  // src: GUESS (confidence: medium) [0x00970690]
extern const char kWrongArgumentCount_009706e0[];  // src: GUESS (confidence: medium) [0x009706e0]
extern const char kCalledOnNull_00970770[];  // src: GUESS (confidence: medium) [0x00970770]
extern const char kWrongArgumentCount_009707c8[];  // src: GUESS (confidence: medium) [0x009707c8]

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

// src: GUESS (confidence: medium) [0x00674920]
static bool IsLuaObject_00675700_00674920(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_00677f60>::pfn) {
        MetaTableFnHolder<ExposedType_00677f60>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_00970a60);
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

// src: GUESS (confidence: medium) [0x006749c0]
static const char* LuaObject_00675700TypeName_006749c0(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_00677f60>::pfn) {
        MetaTableFnHolder<ExposedType_00677f60>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_00970a6c);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00970a78;
    return name;
}

// src: GUESS (confidence: medium) [0x00675700]
static LuaObject_00675700* ToLuaObject_00675700_00675700(lua_State* L, int idx) {
    LuaObject_00675700* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsLuaObject_00675700_00674920(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_009709dc);
            object = (LuaObject_00675700*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_009709e4, TypeNameAt_00674a00(L, idx), LuaObject_00675700TypeName_006749c0(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (LuaObject_00675700*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_00970a14);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x006756c0]
static void PushLuaObject_00675700_006756c0(lua_State* L, LuaObject_00675700* object) {
    lua_createtable(L, 0, 0);
    lua_pushlightuserdata(L, object);
    lua_setfield(L, -2, kDataKey_009709d4);
    if (MetaTableFnHolder<ExposedType_00677f60>::pfn) {
        MetaTableFnHolder<ExposedType_00677f60>::pfn(L);
        lua_setmetatable(L, -2);
    }
}

// src: GUESS (confidence: medium) [0x00676db0]
static int CallLuaContext_00676db0(lua_State* L, LuaObject_00675700* (LuaContext::*method)(const char*, LuaRef), const char* name) {
    if (lua_gettop(L) == 3) {
        LuaContext* self = ToLuaContext_00675270(L, 1);
        if (self) {
            const char* a = lua_tolstring(L, 2, 0);
            LuaRef b(L, 3);
            LuaObject_00675700* result = (self->*method)(a, b);
            PushLuaObject_00675700_006756c0(L, result);
            return 1;
        }
        LogError(kCalledOnNull_00970514, name);
        return 0;
    }
    LogError(kWrongArgumentCount_009705e8, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0067a0b0]
int __cdecl LuaBuildInstance_0067a0b0(lua_State* L) {
    return CallLuaContext_00676db0(L, &LuaContext::BuildInstance, "LuaContext::BuildInstance");
}

// src: GUESS (confidence: medium) [0x00676e60]
static int CallLuaContext_00676e60(lua_State* L, LuaObject_00675700* (LuaContext::*method)(const char*, LuaRef, LuaObject_00675700*), const char* name) {
    if (lua_gettop(L) == 4) {
        LuaContext* self = ToLuaContext_00675270(L, 1);
        if (self) {
            const char* a = lua_tolstring(L, 2, 0);
            LuaRef b(L, 3);
            LuaObject_00675700* c = ToLuaObject_00675700_00675700(L, 4);
            PushLuaObject_00675700_006756c0(L, (self->*method)(a, b, c));
            return 1;
        }
        LogError(kCalledOnNull_00970690, name);
        return 0;
    }
    LogError(kWrongArgumentCount_009706e0, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0067a130]
int __cdecl LuaBuildInstanceForControl_0067a130(lua_State* L) {
    return CallLuaContext_00676e60(L, &LuaContext::BuildInstanceForControl, "LuaContext::BuildInstanceForControl");
}

// src: GUESS (confidence: medium) [0x00676f20]
static int CallLuaContext_00676f20(lua_State* L, LuaObject_00675700* (LuaContext::*method)(const char*, LuaRef, LuaObject_00675700*, int), const char* name) {
    if (lua_gettop(L) == 5) {
        LuaContext* self = ToLuaContext_00675270(L, 1);
        if (self) {
            const char* a = lua_tolstring(L, 2, 0);
            LuaRef b(L, 3);
            LuaObject_00675700* c = ToLuaObject_00675700_00675700(L, 4);
            int d = lua_tointeger(L, 5);
            PushLuaObject_00675700_006756c0(L, (self->*method)(a, b, c, d));
            return 1;
        }
        LogError(kCalledOnNull_00970770, name);
        return 0;
    }
    LogError(kWrongArgumentCount_009707c8, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0067a1c0]
int __cdecl LuaBuildInstanceForControlAtIndex_0067a1c0(lua_State* L) {
    return CallLuaContext_00676f20(L, &LuaContext::BuildInstanceForControlAtIndex, "LuaContext::BuildInstanceForControlAtIndex");
}
