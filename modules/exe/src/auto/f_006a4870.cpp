// Lua binding of GridButtonControl's GetTextControl.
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
class GridButtonControl {
public:
    TextControl* GetTextControl();  // src: EXE [0x006a48d0]
};

// Each function has a copy of its own of these texts.
extern const char kCalledOnNull_0097c90c[];  // src: GUESS (confidence: medium) [0x0097c90c]
extern const char kWrongArgumentCount_0097c9a8[];  // src: GUESS (confidence: medium) [0x0097c9a8]
extern const char kDataKey_0097cad0[];  // src: GUESS (confidence: medium) [0x0097cad0]

class ExposedType_006a4d10;  // src: GUESS (confidence: low)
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
extern const char kDataKey_0097c5e0[];  // src: GUESS (confidence: medium) [0x0097c5e0]
extern const char kCannotCast_0097c5e8[];  // src: GUESS (confidence: medium) [0x0097c5e8]
extern const char kWrongPointerType_0097c618[];  // src: GUESS (confidence: medium) [0x0097c618]
extern const char kBaseTypeKey_0097ca44[];  // src: GUESS (confidence: medium) [0x0097ca44]
extern const char kTypeNameKey_0097cab8[];  // src: GUESS (confidence: medium) [0x0097cab8]
extern const char kUnknownType_0097cac4[];  // src: GUESS (confidence: medium) [0x0097cac4]
extern const char kTypeNameKey_0097cad8[];  // src: GUESS (confidence: medium) [0x0097cad8]
extern const char kUnknownType_0097cae4[];  // src: GUESS (confidence: medium) [0x0097cae4]

// src: GUESS (confidence: medium) [0x006a3710]
static bool IsGridButtonControl_006a3710(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006a4d10>::pfn) {
        MetaTableFnHolder<ExposedType_006a4d10>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_0097ca44);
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

// src: GUESS (confidence: medium) [0x006a37b0]
static const char* GridButtonControlTypeName_006a37b0(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006a4d10>::pfn) {
        MetaTableFnHolder<ExposedType_006a4d10>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_0097cab8);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097cac4;
    return name;
}

// src: GUESS (confidence: medium) [0x006a37f0]
static const char* TypeNameAt_006a37f0(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_0097cad8);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097cae4;
    return name;
}

// src: GUESS (confidence: medium) [0x006a39d0]
static GridButtonControl* ToGridButtonControl_006a39d0(lua_State* L, int idx) {
    GridButtonControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsGridButtonControl_006a3710(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_0097c5e0);
            object = (GridButtonControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_0097c5e8, TypeNameAt_006a37f0(L, idx), GridButtonControlTypeName_006a37b0(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (GridButtonControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_0097c618);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x006a3be0]
static void PushTextControl_006a3be0(lua_State* L, TextControl* object) {
    lua_createtable(L, 0, 0);
    lua_pushlightuserdata(L, object);
    lua_setfield(L, -2, kDataKey_0097cad0);
    if (MetaTableFnHolder<ExposedType_006bc570>::pfn) {
        MetaTableFnHolder<ExposedType_006bc570>::pfn(L);
        lua_setmetatable(L, -2);
    }
}

// src: GUESS (confidence: medium) [0x006a4870]
static int CallGridButtonControl_006a4870(lua_State* L, TextControl* (GridButtonControl::*method)(), const char* name) {
    if (lua_gettop(L) == 1) {
        GridButtonControl* self = ToGridButtonControl_006a39d0(L, 1);
        if (self) {
            PushTextControl_006a3be0(L, (self->*method)());
            return 1;
        }
        LogError(kCalledOnNull_0097c90c, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097c9a8, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006a49c0]
int __cdecl LuaGetTextControl_006a49c0(lua_State* L) {
    return CallGridButtonControl_006a4870(L, &GridButtonControl::GetTextControl, "GridButtonControl::GetTextControl");
}
