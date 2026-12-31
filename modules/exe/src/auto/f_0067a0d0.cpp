// c5d-cflags: +/GS-
// Help texts of some Lua functions of the user interface. Each function pushes its Lua function's C++ signature as text,
// for example "void SetHide( bool )", and is registered next to that function at start-up.
#include <stdio.h>

// src: GUESS (confidence: low)
struct lua_State;
extern "C" void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB

// The exposed control classes.
// src: GUESS (confidence: low)
class ExposedType_00677f60;
// src: GUESS (confidence: low)
class ExposedType_006789e0;
// src: GUESS (confidence: low)
class ExposedType_006a88c0;
// src: GUESS (confidence: low)
class ExposedType_006bc570;

namespace FLua
{
    namespace Details
    {
        // The Lua-side name of a C++ type, kept in a static inside Get().
        // src: SDK
        template <class T>
        struct TypeNameHolder
        {
            // src: SDK
            static const char*& Get()
            {
                static const char* szName = "Unknown_Type";
                return szName;
            }
        };
    }
}
// src: GUESS (confidence: low)
template <class T>
__forceinline const char* NameOf_0067a0d0()
{
    return FLua::Details::TypeNameHolder<T>::Get();
}

// The names of the other types, each module with its own copies.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_00675e30
{
    static const char s_szName[];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T>
struct TypeText_0067c3d0
{
    static const char s_szName[];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T>
struct TypeText_0067d6b0
{
    static const char s_szName[];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T>
struct TypeText_00698550
{
    static const char s_szName[];  // src: GUESS (confidence: low)
};
// The empty text.
extern const char g_szEmpty_00a13f97[];  // src: EXE [0x00a13f97]
// Texts that the program holds more than once.
// src: EXE [0x0096fdec]
extern const char g_szLoadNewContext_0096fdec[];
// src: EXE [0x0096fe28]
extern const char g_szBuildInstance_0096fe28[];
// src: EXE [0x0096fe6c]
extern const char g_szBuildInstanceForControl_0096fe6c[];
// src: EXE [0x0096fec8]
extern const char g_szBuildInstanceForControlA_0096fec8[];
// src: EXE [0x009705a0]
extern const char g_szSSSSS_009705a0[];
// src: EXE [0x00970640]
extern const char g_szSSSSSSS_00970640[];
// src: EXE [0x009706c4]
extern const char g_szSSSSSSSSS_009706c4[];
// src: EXE [0x009707a4]
extern const char g_szSSSSSSSSSSS_009707a4[];
// src: EXE [0x00970adc]
extern const char g_szConstChar_00970adc[];
// src: EXE [0x00970b40]
extern const char g_szTable_00970b40[];
// src: EXE [0x00970b48]
extern const char g_szFString_00970b48[];
// src: EXE [0x00970bc0]
extern const char g_szText_00970bc0[];
// src: EXE [0x009711e8]
extern const char g_szRegisterBasicControls_009711e8[];
// src: EXE [0x00971440]
extern const char g_szSSSSSSSSSSS_00971440[];
// src: EXE [0x00972a0c]
extern const char g_szQueuePopup_00972a0c[];
// src: EXE [0x00973438]
extern const char g_szSSSSSSS_00973438[];
// src: EXE [0x00978bfc]
extern const char g_szSetColorVal_00978bfc[];
// src: EXE [0x00978df8]
extern const char g_szSSSSSSSSSSS_00978df8[];
// src: EXE [0x00a15fc4]
extern const char g_szText_00a15fc4[];

// src: GUESS (confidence: medium) [0x0067a0d0]
int __cdecl BuildInstanceHelp_0067a0d0(lua_State* L)
{
    char szText[256];
    sprintf_s(szText, sizeof(szText), g_szSSSSSSS_00970640, NameOf_0067a0d0<ExposedType_00677f60>(), g_szText_00a15fc4,
              g_szBuildInstance_0096fe28, g_szConstChar_00970adc, g_szText_00a15fc4, g_szTable_00970b40,
                  g_szEmpty_00a13f97);
    lua_pushstring(L, szText);
    return 1;
}
// src: GUESS (confidence: medium) [0x0067a150]
int __cdecl BuildInstanceForControlHelp_0067a150(lua_State* L)
{
    char szText[256];
    sprintf_s(szText, sizeof(szText), g_szSSSSSSSSS_009706c4, NameOf_0067a0d0<ExposedType_00677f60>(),
              g_szText_00a15fc4,
              g_szBuildInstanceForControl_0096fe6c, g_szConstChar_00970adc, g_szText_00a15fc4, g_szTable_00970b40,
                  g_szEmpty_00a13f97,
              NameOf_0067a0d0<ExposedType_00677f60>(), g_szText_00a15fc4);
    lua_pushstring(L, szText);
    return 1;
}
// src: GUESS (confidence: medium) [0x0067a1e0]
int __cdecl BuildInstanceForControlAtIndexHelp_0067a1e0(lua_State* L)
{
    char szText[256];
    sprintf_s(szText, sizeof(szText), g_szSSSSSSSSSSS_009707a4, NameOf_0067a0d0<ExposedType_00677f60>(),
              g_szText_00a15fc4,
              g_szBuildInstanceForControlA_0096fec8, g_szConstChar_00970adc, g_szText_00a15fc4, g_szTable_00970b40,
                  g_szEmpty_00a13f97,
              NameOf_0067a0d0<ExposedType_00677f60>(), g_szText_00a15fc4, TypeText_00675e30<int>::s_szName,
                  g_szEmpty_00a13f97);
    lua_pushstring(L, szText);
    return 1;
}
// src: GUESS (confidence: medium) [0x0067ad40]
int __cdecl LoadNewContextHelp_0067ad40(lua_State* L)
{
    char szText[256];
    sprintf_s(szText, sizeof(szText), g_szSSSSS_009705a0, NameOf_0067a0d0<ExposedType_006789e0>(), g_szText_00a15fc4,
              g_szLoadNewContext_0096fdec,
              g_szFString_00970b48, g_szText_00970bc0);
    lua_pushstring(L, szText);
    return 1;
}
// src: GUESS (confidence: medium) [0x0067c330]
int __cdecl RegisterBasicControlsHelp_0067c330(lua_State* L)
{
    char szText[256];
    sprintf_s(szText, sizeof(szText), g_szSSSSSSSSSSS_00971440, TypeText_0067c3d0<void>::s_szName,
              g_szEmpty_00a13f97, g_szRegisterBasicControls_009711e8, NameOf_0067a0d0<ExposedType_00677f60>(),
                  g_szText_00a15fc4,
              NameOf_0067a0d0<ExposedType_00677f60>(), g_szText_00a15fc4, NameOf_0067a0d0<ExposedType_006bc570>(),
                  g_szText_00a15fc4,
              NameOf_0067a0d0<ExposedType_006a88c0>(), g_szText_00a15fc4);
    lua_pushstring(L, szText);
    return 1;
}
// src: GUESS (confidence: medium) [0x00684160]
int __cdecl QueuePopupHelp_00684160(lua_State* L)
{
    char szText[256];
    sprintf_s(szText, sizeof(szText), g_szSSSSSSS_00973438, TypeText_0067d6b0<void>::s_szName, g_szEmpty_00a13f97,
              g_szQueuePopup_00972a0c, NameOf_0067a0d0<ExposedType_006789e0>(), g_szText_00a15fc4,
                  TypeText_0067d6b0<unsigned int>::s_szName,
              g_szEmpty_00a13f97);
    lua_pushstring(L, szText);
    return 1;
}
// src: GUESS (confidence: medium) [0x006985b0]
int __cdecl SetColorValHelp_006985b0(lua_State* L)
{
    char szText[256];
    sprintf_s(szText, sizeof(szText), g_szSSSSSSSSSSS_00978df8, TypeText_00698550<void>::s_szName,
              g_szEmpty_00a13f97, g_szSetColorVal_00978bfc, TypeText_00698550<float>::s_szName, g_szEmpty_00a13f97,
              TypeText_00698550<float>::s_szName, g_szEmpty_00a13f97, TypeText_00698550<float>::s_szName,
              g_szEmpty_00a13f97, TypeText_00698550<float>::s_szName, g_szEmpty_00a13f97);
    lua_pushstring(L, szText);
    return 1;
}
