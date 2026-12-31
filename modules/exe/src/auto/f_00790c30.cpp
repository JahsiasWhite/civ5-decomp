// c5d-cflags: +/GS-
// Help texts of the Lua functions of this module.
// Each function pushes its Lua function's C++ signature as text, for example "void SetHide( bool )",
// and is registered next to that function at start-up.
#include <stdio.h>

// src: GUESS (confidence: low)
struct lua_State;
extern "C" void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB

// Value types that appear in the signatures.
// src: GUESS (confidence: low)
struct LuaTable;

// The empty text.
extern const char g_szEmpty_00a13f97[];  // src: EXE [0x00a13f97]

// How a type is written in the help texts: its name, and "*" for a pointer.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_00790c30
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
template <>
struct TypeText_00790c30<const char*>
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return "*"; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_00790c30<void>::s_szName[] = "void";  // src: EXE
template <> const char TypeText_00790c30<bool>::s_szName[] = "bool";  // src: EXE
template <> const char TypeText_00790c30<int>::s_szName[] = "int";  // src: EXE
template <> const char TypeText_00790c30<float>::s_szName[] = "float";  // src: EXE
const char TypeText_00790c30<const char*>::s_szName[] = "const char";  // src: EXE
template <> const char TypeText_00790c30<LuaTable>::s_szName[] = "table";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_00790c30;

// src: GUESS (confidence: low)
template <class R>
struct HelpText_00790c30<R (*)()>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( void )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_00790c30<R>::Name(), TypeText_00790c30<R>::Mark(), szName);
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class A>
struct HelpText_00790c30<R (*)(A)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_00790c30<R>::Name(), TypeText_00790c30<R>::Mark(), szName, TypeText_00790c30<A>::Name(),
                  TypeText_00790c30<A>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class A1, class A2>
struct HelpText_00790c30<R (*)(A1, A2)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s, %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_00790c30<R>::Name(), TypeText_00790c30<R>::Mark(), szName,
                  TypeText_00790c30<A1>::Name(), TypeText_00790c30<A1>::Mark(), TypeText_00790c30<A2>::Name(),
                  TypeText_00790c30<A2>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szSaveAudioOptions_009a5490[];  // src: EXE [0x009a5490]
extern const char g_szLoadAudioOptions_009a54cc[];  // src: EXE [0x009a54cc]
extern const char g_szGetVolumeKnobValue_009a5508[];  // src: EXE [0x009a5508]
extern const char g_szGetVolumeKnobIDFromName_009a5584[];  // src: EXE [0x009a5584]
extern const char g_szGetSoundRolloffFactor_009a578c[];  // src: EXE [0x009a578c]
extern const char g_szSetSoundRolloffFactor_009a57d4[];  // src: EXE [0x009a57d4]
extern const char g_szGetSpeakerFalloffFactor_009a581c[];  // src: EXE [0x009a581c]
extern const char g_szSetSpeakerFalloffFactor_009a5864[];  // src: EXE [0x009a5864]
extern const char g_szEndAudioLogging_009a58e0[];  // src: EXE [0x009a58e0]
extern const char g_szGetAudioLog_009a590c[];  // src: EXE [0x009a590c]
extern const char g_szSetVolumeKnobValue_009a5544[];  // src: EXE [0x009a5544]
extern const char g_szSaveAudioLog_009a5934[];  // src: EXE [0x009a5934]
extern const char g_szBeginAudioLogging_009a58a8[];  // src: EXE [0x009a58a8]

// src: GUESS (confidence: medium) [0x00790c30]
int __cdecl SaveAudioOptionsHelp_00790c30(lua_State* L)
{
    return HelpText_00790c30<void (*)()>::Push(L, g_szSaveAudioOptions_009a5490);
}

// src: GUESS (confidence: medium) [0x00790c80]
int __cdecl LoadAudioOptionsHelp_00790c80(lua_State* L)
{
    return HelpText_00790c30<void (*)()>::Push(L, g_szLoadAudioOptions_009a54cc);
}

// src: GUESS (confidence: medium) [0x00790d50]
int __cdecl GetVolumeKnobValueHelp_00790d50(lua_State* L)
{
    return HelpText_00790c30<float (*)(int)>::Push(L, g_szGetVolumeKnobValue_009a5508);
}

// src: GUESS (confidence: medium) [0x00790e30]
int __cdecl GetVolumeKnobIDFromNameHelp_00790e30(lua_State* L)
{
    return HelpText_00790c30<int (*)(const char*)>::Push(L, g_szGetVolumeKnobIDFromName_009a5584);
}

// src: GUESS (confidence: medium) [0x007910e0]
int __cdecl GetSoundRolloffFactorHelp_007910e0(lua_State* L)
{
    return HelpText_00790c30<float (*)()>::Push(L, g_szGetSoundRolloffFactor_009a578c);
}

// src: GUESS (confidence: medium) [0x00791190]
int __cdecl SetSoundRolloffFactorHelp_00791190(lua_State* L)
{
    return HelpText_00790c30<void (*)(float)>::Push(L, g_szSetSoundRolloffFactor_009a57d4);
}

// src: GUESS (confidence: medium) [0x00791260]
int __cdecl GetSpeakerFalloffFactorHelp_00791260(lua_State* L)
{
    return HelpText_00790c30<float (*)()>::Push(L, g_szGetSpeakerFalloffFactor_009a581c);
}

// src: GUESS (confidence: medium) [0x00791310]
int __cdecl SetSpeakerFalloffFactorHelp_00791310(lua_State* L)
{
    return HelpText_00790c30<void (*)(float)>::Push(L, g_szSetSpeakerFalloffFactor_009a5864);
}

// src: GUESS (confidence: medium) [0x00791370]
int __cdecl EndAudioLoggingHelp_00791370(lua_State* L)
{
    return HelpText_00790c30<void (*)()>::Push(L, g_szEndAudioLogging_009a58e0);
}

// src: GUESS (confidence: medium) [0x007913e0]
int __cdecl GetAudioLogHelp_007913e0(lua_State* L)
{
    return HelpText_00790c30<LuaTable (*)()>::Push(L, g_szGetAudioLog_009a590c);
}

// src: GUESS (confidence: medium) [0x00791580]
int __cdecl SetVolumeKnobValueHelp_00791580(lua_State* L)
{
    return HelpText_00790c30<void (*)(int, float)>::Push(L, g_szSetVolumeKnobValue_009a5544);
}

// src: GUESS (confidence: medium) [0x00792220]
int __cdecl SaveAudioLogHelp_00792220(lua_State* L)
{
    return HelpText_00790c30<bool (*)(const char*)>::Push(L, g_szSaveAudioLog_009a5934);
}

// src: GUESS (confidence: medium) [0x00792690]
int __cdecl BeginAudioLoggingHelp_00792690(lua_State* L)
{
    return HelpText_00790c30<void (*)()>::Push(L, g_szBeginAudioLogging_009a58a8);
}
