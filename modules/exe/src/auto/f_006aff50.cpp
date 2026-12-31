// c5d-cflags: +/GS-
// Help text of the Lua function BuildEntry of the pull-down control: its C++ signature as text.
#include <stdio.h>

struct lua_State;
extern "C" void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB

// src: EXE [0x00a13f97]
extern const char g_szEmpty_00a13f97[];
// src: EXE [0x0097f384]
extern const char g_szBuildEntry_0097f384[];
// src: GUESS (confidence: low)
class ExposedType_00677f60;
namespace FLua {
namespace Details {
// src: EXE
template <class T>
class TypeNameHolder
{
public:
    // src: EXE
    static __forceinline const char*& Get()
    {
        static const char* szName;
        return szName;
    }
};
}
}

// Texts that the program keeps apart from their twins elsewhere.
// src: EXE [0x0097fbf4]
extern const char g_szTable_0097fbf4[];

// src: GUESS (confidence: low) [0x006aff50]
int BuildEntryHelp_006aff50(lua_State* L)
{
    char szText[256];
    sprintf_s(szText, sizeof(szText), "%s%s %s( %s%s, %s%s )",
              FLua::Details::TypeNameHolder<ExposedType_00677f60>::Get(),
        "*", g_szBuildEntry_0097f384, "const char", "*", g_szTable_0097fbf4, g_szEmpty_00a13f97);
    lua_pushstring(L, szText);
    return 1;
}
