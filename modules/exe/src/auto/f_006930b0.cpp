// Lua binding of ButtonControl's GetTextControl.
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

class TextControl;  // src: GUESS (confidence: low)
// src: EXE
class ButtonControl {
public:
    TextControl* GetTextControl();  // src: EXE [0x00693110]
};

// Each function has a copy of its own of these texts.
extern const char kCalledOnNull_00976d10[];  // src: GUESS (confidence: medium) [0x00976d10]
extern const char kWrongArgumentCount_00976d78[];  // src: GUESS (confidence: medium) [0x00976d78]
extern const char kDataKey_00976ea4[];  // src: GUESS (confidence: medium) [0x00976ea4]

class ExposedType_006937e0;  // src: GUESS (confidence: low)
class ExposedType_006bc570;  // src: GUESS (confidence: low)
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
extern const char kDataKey_009768a8[];  // src: GUESS (confidence: medium) [0x009768a8]
extern const char kCannotCast_009768b0[];  // src: GUESS (confidence: medium) [0x009768b0]
extern const char kWrongPointerType_009768e0[];  // src: GUESS (confidence: medium) [0x009768e0]
extern const char kBaseTypeKey_00976e80[];  // src: GUESS (confidence: medium) [0x00976e80]
extern const char kTypeNameKey_00976e8c[];  // src: GUESS (confidence: medium) [0x00976e8c]
extern const char kUnknownType_00976e98[];  // src: GUESS (confidence: medium) [0x00976e98]
extern const char kTypeNameKey_00976eac[];  // src: GUESS (confidence: medium) [0x00976eac]
extern const char kUnknownType_00976eb8[];  // src: GUESS (confidence: medium) [0x00976eb8]

// src: GUESS (confidence: medium) [0x00691c70]
static bool IsButtonControl_00691c70(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006937e0>::pfn) {
        MetaTableFnHolder<ExposedType_006937e0>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_00976e80);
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

// src: GUESS (confidence: medium) [0x00691d10]
static const char* ButtonControlTypeName_00691d10(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006937e0>::pfn) {
        MetaTableFnHolder<ExposedType_006937e0>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_00976e8c);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00976e98;
    return name;
}

// src: GUESS (confidence: medium) [0x00691d50]
static const char* TypeNameAt_00691d50(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_00976eac);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00976eb8;
    return name;
}

// src: GUESS (confidence: medium) [0x00691ed0]
static ButtonControl* ToButtonControl_00691ed0(lua_State* L, int idx) {
    ButtonControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsButtonControl_00691c70(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_009768a8);
            object = (ButtonControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_009768b0, TypeNameAt_00691d50(L, idx), ButtonControlTypeName_00691d10(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (ButtonControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_009768e0);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x00692230]
static void PushTextControl_00692230(lua_State* L, TextControl* object) {
    lua_createtable(L, 0, 0);
    lua_pushlightuserdata(L, object);
    lua_setfield(L, -2, kDataKey_00976ea4);
    if (MetaTableFnHolder<ExposedType_006bc570>::pfn) {
        MetaTableFnHolder<ExposedType_006bc570>::pfn(L);
        lua_setmetatable(L, -2);
    }
}

// src: GUESS (confidence: medium) [0x006930b0]
static int CallButtonControl_006930b0(lua_State* L, TextControl* (ButtonControl::*method)(), const char* name) {
    if (lua_gettop(L) == 1) {
        ButtonControl* self = ToButtonControl_00691ed0(L, 1);
        if (self) {
            PushTextControl_00692230(L, (self->*method)());
            return 1;
        }
        LogError(kCalledOnNull_00976d10, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00976d78, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00693200]
int __cdecl LuaGetTextControl_00693200(lua_State* L) {
    return CallButtonControl_006930b0(L, &ButtonControl::GetTextControl, "ButtonControl::GetTextControl");
}
