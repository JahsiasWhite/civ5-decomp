// Lua binding of UIManager that tells how many pointers there are, with copies of the functions that get the object from
// Lua (they are static in f_0067f650.cpp).
// c5d-cflags: -/GL

// src: LIB
struct lua_State;
// src: LIB
enum { LUA_TLIGHTUSERDATA = 2, LUA_TTABLE = 5 };
// src: GUESS (confidence: low)
extern "C" {
int __cdecl lua_gettop(lua_State* L);  // src: LIB
void __cdecl lua_settop(lua_State* L, int idx);  // src: LIB
void __cdecl lua_pushvalue(lua_State* L, int idx);  // src: LIB
void __cdecl lua_pushnumber(lua_State* L, double n);  // src: LIB
void __cdecl lua_remove(lua_State* L, int idx);  // src: LIB
int __cdecl lua_type(lua_State* L, int idx);  // src: LIB
int __cdecl lua_equal(lua_State* L, int idx1, int idx2);  // src: LIB
const char* __cdecl lua_tolstring(lua_State* L, int idx, unsigned int* len);  // src: LIB
void* __cdecl lua_touserdata(lua_State* L, int idx);  // src: LIB
int __cdecl lua_getmetatable(lua_State* L, int idx);  // src: LIB
void __cdecl lua_getfield(lua_State* L, int idx, const char* key);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: EXE
class UIManager {
public:
    char m_pad0[0x6cc];  // src: GUESS (confidence: low)
    unsigned int m_uiNumPointers;  // src: GUESS (confidence: medium)
};

class ExposedType_006825a0;  // src: GUESS (confidence: low)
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
extern const char kDataKey_00973660[];  // src: GUESS (confidence: medium) [0x00973660]
extern const char kCannotCast_00973668[];  // src: GUESS (confidence: medium) [0x00973668]
extern const char kWrongPointerType_00973698[];  // src: GUESS (confidence: medium) [0x00973698]
extern const char kBaseTypeKey_0097376c[];  // src: GUESS (confidence: medium) [0x0097376c]
extern const char kTypeNameKey_00973778[];  // src: GUESS (confidence: medium) [0x00973778]
extern const char kUnknownType_00973784[];  // src: GUESS (confidence: medium) [0x00973784]
extern const char kTypeNameKey_009737b4[];  // src: GUESS (confidence: medium) [0x009737b4]
extern const char kUnknownType_009737c0[];  // src: GUESS (confidence: medium) [0x009737c0]
extern const char kCalledOnNull_00972d10[];  // src: GUESS (confidence: medium) [0x00972d10]
extern const char kWrongArgumentCount_00972d78[];  // src: GUESS (confidence: medium) [0x00972d78]

// src: GUESS (confidence: medium) [0x0067d040]
static bool IsUIManager_0067d040(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006825a0>::pfn) {
        MetaTableFnHolder<ExposedType_006825a0>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_0097376c);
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

// src: GUESS (confidence: medium) [0x0067d0e0]
static const char* UIManagerTypeName_0067d0e0(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006825a0>::pfn) {
        MetaTableFnHolder<ExposedType_006825a0>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_00973778);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00973784;
    return name;
}

// src: GUESS (confidence: medium) [0x0067ceb0]
static const char* TypeNameAt_0067ceb0(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_009737b4);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_009737c0;
    return name;
}

// src: GUESS (confidence: medium) [0x0067da10]
static UIManager* ToUIManager_0067da10(lua_State* L, int idx) {
    UIManager* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsUIManager_0067d040(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_00973660);
            object = (UIManager*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_00973668, TypeNameAt_0067ceb0(L, idx), UIManagerTypeName_0067d0e0(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (UIManager*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_00973698);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x0067fe40]
int __cdecl LuaGetNumPointers_0067fe40(lua_State* L) {
    if (lua_gettop(L) == 1) {
        const UIManager* self = ToUIManager_0067da10(L, 1);
        if (self) {
            lua_pushnumber(L, self->m_uiNumPointers);
            return 1;
        }
        LogError(kCalledOnNull_00972d10, "UIManager::GetNumPointers");
        return 0;
    }
    LogError(kWrongArgumentCount_00972d78, "UIManager::GetNumPointers", lua_gettop(L));
    return 0;
}
