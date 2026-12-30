// c5d-review: noalias on CheckRef: the original orders its stores as if the call touched nothing else.
// Lua binding of ButtonControlBase::RegisterCallback.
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
double __cdecl lua_tonumber(lua_State* L, int idx);  // src: LIB
int __cdecl lua_tointeger(lua_State* L, int idx);  // src: LIB
void __cdecl lua_pushboolean(lua_State* L, int b);  // src: LIB
void __cdecl lua_pushinteger(lua_State* L, int n);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: LIB
class LuaRef {
public:
    LuaRef(lua_State* L, int idx);  // src: GUESS (confidence: medium) [0x00869fb0]
    LuaRef(const LuaRef& other);  // src: GUESS (confidence: medium) [0x0086acd0]

private:
    lua_State* m_L;  // src: GUESS (confidence: medium)
    int m_idx;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium) [0x00674b40]
__declspec(noalias) void __cdecl CheckRef_00674b40(LuaRef* ref, bool* valid);

// src: EXE
class ButtonControlBase {
public:
    void RegisterCallback(unsigned int uiEvent, LuaRef kCallback);  // src: EXE [0x00693e90]
};

class ExposedType_00693450;  // src: GUESS (confidence: low)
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
extern const char kInvalidArgument_00977550[];  // src: GUESS (confidence: medium) [0x00977550]
extern const char kCalledOnNull_00977588[];  // src: GUESS (confidence: medium) [0x00977588]
extern const char kWrongArgumentCount_009775f0[];  // src: GUESS (confidence: medium) [0x009775f0]
extern const char kNegativeNumber_0094e798[];  // src: GUESS (confidence: medium) [0x0094e798]
extern const char kDataKey_009779e8[];  // src: GUESS (confidence: medium) [0x009779e8]
extern const char kCannotCast_009779f0[];  // src: GUESS (confidence: medium) [0x009779f0]
extern const char kWrongPointerType_00977a20[];  // src: GUESS (confidence: medium) [0x00977a20]
extern const char kBaseTypeKey_00977a5c[];  // src: GUESS (confidence: medium) [0x00977a5c]
extern const char kTypeNameKey_00977a68[];  // src: GUESS (confidence: medium) [0x00977a68]
extern const char kUnknownType_00977a74[];  // src: GUESS (confidence: medium) [0x00977a74]
extern const char kTypeNameKey_00977a80[];  // src: GUESS (confidence: medium) [0x00977a80]
extern const char kUnknownType_00977a8c[];  // src: GUESS (confidence: medium) [0x00977a8c]

// src: GUESS (confidence: medium) [0x00693d60]
static bool IsButtonControlBase_00693d60(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_00693450>::pfn) {
        MetaTableFnHolder<ExposedType_00693450>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_00977a5c);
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

// src: GUESS (confidence: medium) [0x00693e00]
static const char* ButtonControlBaseTypeName_00693e00(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_00693450>::pfn) {
        MetaTableFnHolder<ExposedType_00693450>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_00977a68);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00977a74;
    return name;
}

// src: GUESS (confidence: medium) [0x00693e40]
static const char* TypeNameAt_00693e40(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_00977a80);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00977a8c;
    return name;
}

// src: GUESS (confidence: medium) [0x00693f60]
static ButtonControlBase* ToButtonControlBase_00693f60(lua_State* L, int idx) {
    ButtonControlBase* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsButtonControlBase_00693d60(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_009779e8);
            object = (ButtonControlBase*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_009779f0, TypeNameAt_00693e40(L, idx), ButtonControlBaseTypeName_00693e00(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (ButtonControlBase*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_00977a20);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x006944f0]
static int CallButtonControlBase_006944f0(lua_State* L, void (ButtonControlBase::*method)(unsigned int, LuaRef),
                                          const char* name) {
    if (lua_gettop(L) == 3) {
        ButtonControlBase* self = ToButtonControlBase_00693f60(L, 1);
        if (self) {
            bool valid = true;
            double a = lua_tonumber(L, 2);
            if (a < 0.0) {
                LogError(kNegativeNumber_0094e798);
                valid = false;
            }
            LuaRef b(L, 3);
            CheckRef_00674b40(&b, &valid);
            if (valid) {
                (self->*method)((unsigned int)a, b);
                return 0;
            }
            LogError(kInvalidArgument_00977550, name);
            return 0;
        }
        LogError(kCalledOnNull_00977588, name);
        return 0;
    }
    LogError(kWrongArgumentCount_009775f0, name, lua_gettop(L));
    return 0;
}

// src: EXE [0x006949a0]
int __cdecl LuaRegisterCallback_006949a0(lua_State* L) {
    return CallButtonControlBase_006944f0(L, &ButtonControlBase::RegisterCallback,
                                          "ButtonControlBase::RegisterCallback");
}
