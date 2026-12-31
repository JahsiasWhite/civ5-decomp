// c5d-cflags: -/GL -/EHsc
// Lua binding of TextButtonControl's LocalizeAndSetText. The helpers that check and fetch the control are the ones of f_006b8d60.cpp.
// src: LIB
struct lua_State;
// src: LIB
enum { LUA_TBOOLEAN = 1, LUA_TLIGHTUSERDATA = 2, LUA_TNUMBER = 3, LUA_TSTRING = 4, LUA_TTABLE = 5 };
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
int __cdecl lua_toboolean(lua_State* L, int idx);  // src: LIB
double __cdecl lua_tonumber(lua_State* L, int idx);  // src: LIB
const char* __cdecl luaL_checklstring(lua_State* L, int arg, unsigned int* len);  // src: LIB
int __cdecl luaL_argerror(lua_State* L, int arg, const char* text);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

namespace Localization {
// src: EXE
class String {
public:
    __declspec(dllimport) virtual ~String();  // src: EXE
    __declspec(dllimport) const char* toUTF8();  // src: EXE
    __declspec(dllimport) bool PushArgument(const char* text);  // src: EXE
    __declspec(dllimport) bool PushArgument(int value);  // src: EXE
    __declspec(dllimport) bool PushArgument(double value);  // src: EXE
    int m_ai04[0x13];  // src: GUESS (confidence: low)
};
// src: EXE
__declspec(dllimport) String Lookup(const char* key);
}  // namespace Localization

// Argument must be [boolean, number, or string].
extern const char g_szWrongArgument_009823a8[];  // src: GUESS (confidence: medium) [0x009823a8]

// A label inside a control.
// src: GUESS (confidence: low)
class Label_006be5d0
{
public:
    void SetText(const char* szText);  // src: GUESS (confidence: low) [0x006be5d0]

    int m_ai00[12];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: EXE
class ControlBase
{
public:
    void ReprocessAnchoring();  // src: EXE [0x00699ac0]

    int m_ai00[12];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    int m_ai38[52];  // src: GUESS (confidence: low)
};
// src: EXE
class TextButtonControl : public ControlBase
{
public:
    // Sets the label's text and takes over its size.
    // src: EXE
    void SetText(const char* szText)
    {
        m_kLabel.SetText(szText);
        m_iWidth = m_kLabel.m_iWidth;
        m_iHeight = m_kLabel.m_iHeight;
        ReprocessAnchoring();
    }

    Label_006be5d0 m_kLabel;  // src: GUESS (confidence: low)
};

class ExposedType_006b9730;  // src: GUESS (confidence: low)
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
extern const char kDataKey_00982470[];  // src: GUESS (confidence: medium) [0x00982470]
extern const char kCannotCast_00982478[];  // src: GUESS (confidence: medium) [0x00982478]
extern const char kWrongPointerType_009824a8[];  // src: GUESS (confidence: medium) [0x009824a8]
extern const char kBaseTypeKey_009825b8[];  // src: GUESS (confidence: medium) [0x009825b8]
extern const char kTypeNameKey_009825c4[];  // src: GUESS (confidence: medium) [0x009825c4]
extern const char kUnknownType_009825d0[];  // src: GUESS (confidence: medium) [0x009825d0]
extern const char kTypeNameKey_009825dc[];  // src: GUESS (confidence: medium) [0x009825dc]
extern const char kUnknownType_009825e8[];  // src: GUESS (confidence: medium) [0x009825e8]

// src: GUESS (confidence: medium) [0x006b8a90]
static bool IsTextButtonControl_006b8a90(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006b9730>::pfn) {
        MetaTableFnHolder<ExposedType_006b9730>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_009825b8);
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

// src: GUESS (confidence: medium) [0x006b8b30]
static const char* TextButtonControlTypeName_006b8b30(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006b9730>::pfn) {
        MetaTableFnHolder<ExposedType_006b9730>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_009825c4);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_009825d0;
    return name;
}

// src: GUESS (confidence: medium) [0x006b8b70]
static const char* TypeNameAt_006b8b70(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_009825dc);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_009825e8;
    return name;
}

// src: GUESS (confidence: medium) [0x006b8cb0]
static TextButtonControl* ToTextButtonControl_006b8cb0(lua_State* L, int idx) {
    TextButtonControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsTextButtonControl_006b8a90(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_00982470);
            object = (TextButtonControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_00982478, TypeNameAt_006b8b70(L, idx), TextButtonControlTypeName_006b8b30(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (TextButtonControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_009824a8);
    }
    return object;
}

// Looks up the text whose key is argument 2 and fills in the arguments that follow it.
// src: GUESS (confidence: medium) [0x006b92a0]
int __cdecl LuaLocalizeAndSetText_006b92a0(lua_State* L) {
    TextButtonControl* self = ToTextButtonControl_006b8cb0(L, 1);
    if (lua_gettop(L) == 1) {
        self->SetText(0);
        return 0;
    }
    const char* key = luaL_checklstring(L, 2, 0);
    Localization::String text = Localization::Lookup(key);
    if (lua_gettop(L) > 2) {
        int count = lua_gettop(L);
        for (int i = 3; i <= count; ++i) {
            switch (lua_type(L, i)) {
            case LUA_TBOOLEAN:
                text.PushArgument(lua_toboolean(L, i));
                break;
            case LUA_TNUMBER:
                text.PushArgument(lua_tonumber(L, i));
                break;
            case LUA_TSTRING: {
                const char* argument = lua_tolstring(L, i, 0);
                text.PushArgument(argument);
                break;
            }
            default:
                luaL_argerror(L, i, g_szWrongArgument_009823a8);
                break;
            }
        }
    }
    self->SetText(text.toUTF8());
    return 0;
}
