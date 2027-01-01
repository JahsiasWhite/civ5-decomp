// Lua binding of ControlBase that tells how many children a control has, with copies of the functions that get the object
// from Lua (they are static in f_0069a710.cpp).
// c5d-cflags: -/GL -/EHsc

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

// src: GUESS (confidence: low)
struct Children_0069e170 {
    int m_i0;  // src: GUESS (confidence: low)
    void* m_ppkChildren;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
class ControlBase {
public:
    // src: GUESS (confidence: medium)
    unsigned int GetNumChildren() const { return m_pkChildren ? m_pkChildren->m_uiCount : 0; }

    char m_pad0[0x78];  // src: GUESS (confidence: low)
    Children_0069e170* m_pkChildren;  // src: GUESS (confidence: medium)
};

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
extern const char kBaseTypeKey_0097b0a8[];  // src: GUESS (confidence: medium) [0x0097b0a8]
extern const char kBaseTypeKey_0097b140[];  // src: GUESS (confidence: medium) [0x0097b140]
extern const char kTypeNameKey_0097b14c[];  // src: GUESS (confidence: medium) [0x0097b14c]
extern const char kUnknownType_0097b158[];  // src: GUESS (confidence: medium) [0x0097b158]
extern const char kTypeNameKey_0097b164[];  // src: GUESS (confidence: medium) [0x0097b164]
extern const char kUnknownType_0097b170[];  // src: GUESS (confidence: medium) [0x0097b170]
extern const char kDataKey_0097b0cc[];  // src: GUESS (confidence: medium) [0x0097b0cc]
extern const char kCannotCast_0097b0d4[];  // src: GUESS (confidence: medium) [0x0097b0d4]
extern const char kWrongPointerType_0097b104[];  // src: GUESS (confidence: medium) [0x0097b104]
extern const char kCalledOnNull_0097a9fc[];  // src: GUESS (confidence: medium) [0x0097a9fc]
extern const char kWrongArgumentCount_0097aa98[];  // src: GUESS (confidence: medium) [0x0097aa98]

// src: GUESS (confidence: medium) [0x00699680]
static bool IsControlBase_00699680(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_00677f60>::pfn) {
        MetaTableFnHolder<ExposedType_00677f60>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_0097b0a8);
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

// A ControlBase also passes as a const ControlBase.
// src: GUESS (confidence: medium) [0x00699760]
static bool IsConstControlBase_00699760(lua_State* L, int idx) {
    if (IsControlBase_00699680(L, idx))
        return true;
    if (MetaTableFnHolder<const ExposedType_00677f60>::pfn) {
        MetaTableFnHolder<const ExposedType_00677f60>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_0097b140);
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

// src: GUESS (confidence: medium) [0x00699820]
static const char* ConstControlBaseTypeName_00699820(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<const ExposedType_00677f60>::pfn) {
        MetaTableFnHolder<const ExposedType_00677f60>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_0097b14c);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097b158;
    return name;
}

// src: GUESS (confidence: medium) [0x00699900]
static const char* TypeNameAt_00699900(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_0097b164);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097b170;
    return name;
}

// src: GUESS (confidence: medium) [0x0069a710]
static const ControlBase* ToConstControlBase_0069a710(lua_State* L, int idx) {
    const ControlBase* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsConstControlBase_00699760(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_0097b0cc);
            object = (const ControlBase*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_0097b0d4, TypeNameAt_00699900(L, idx), ConstControlBaseTypeName_00699820(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (const ControlBase*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_0097b104);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x0069e170]
int __cdecl LuaGetNumChildren_0069e170(lua_State* L) {
    if (lua_gettop(L) == 1) {
        const ControlBase* self = ToConstControlBase_0069a710(L, 1);
        if (self) {
            lua_pushnumber(L, self->GetNumChildren());
            return 1;
        }
        LogError(kCalledOnNull_0097a9fc, "ControlBase::GetNumChildren");
        return 0;
    }
    LogError(kWrongArgumentCount_0097aa98, "ControlBase::GetNumChildren", lua_gettop(L));
    return 0;
}
