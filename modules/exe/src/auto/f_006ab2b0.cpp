// c5d-cflags: +/GS-
// Help text of the Lua function SetColorVal of the control class ExposedType_006abaf0: its C++ signature,
// "void SetColorVal( float, float, float, float )". Registered next to that function at start-up.
#include <stdio.h>

// src: GUESS (confidence: low)
struct lua_State;
extern "C" void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB

// The exposed control class.
// src: GUESS (confidence: low)
class ExposedType_006abaf0;

// The empty text.
// src: EXE [0x00a13f97]
extern const char g_szEmpty_00a13f97[];
// How a type is written in the help texts. The texts belong to f_006ab7b0.cpp, which has the other functions.
// src: GUESS (confidence: low)
template <class T>
// src: GUESS (confidence: low)
struct TypeText_006ab7b0
{
    static const char s_szName[];  // src: GUESS (confidence: low)
};

// src: EXE [0x0097e29c]
extern const char g_szSetColorVal_0097e29c[];

// src: GUESS (confidence: medium) [0x006ab2b0]
int __cdecl SetColorValHelp_006ab2b0(lua_State* L)
{
    static const char s_szFormat[] = "%s%s %s( %s%s, %s%s, %s%s, %s%s )";
    char szText[256];
    sprintf_s(szText, sizeof(szText), s_szFormat, TypeText_006ab7b0<void>::s_szName, g_szEmpty_00a13f97,
              g_szSetColorVal_0097e29c, TypeText_006ab7b0<float>::s_szName, g_szEmpty_00a13f97,
              TypeText_006ab7b0<float>::s_szName, g_szEmpty_00a13f97,
              TypeText_006ab7b0<float>::s_szName, g_szEmpty_00a13f97,
              TypeText_006ab7b0<float>::s_szName, g_szEmpty_00a13f97);
    lua_pushstring(L, szText);
    return 1;
}
