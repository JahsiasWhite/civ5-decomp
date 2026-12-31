// c5d-cflags: +/GS-
// Help texts of the Lua functions of the control class ExposedType_006825a0.
// Each function pushes its Lua function's C++ signature as text, for example "void SetHide( bool )",
// and is registered next to that function at start-up.
#include <stdio.h>

// src: GUESS (confidence: low)
struct lua_State;
extern "C" void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB

// This module's copy of "CFunction: %s".
extern const char g_szPlainFormat_009737f4[];  // src: EXE [0x009737f4]

// Value types that appear in the signatures.
// src: GUESS (confidence: low)
struct FGXInt2;
// The exposed control classes.
// src: GUESS (confidence: low)
class ExposedType_00677f60;
// src: GUESS (confidence: low)
class ExposedType_006789e0;
// src: GUESS (confidence: low)
class ExposedType_006825a0;

namespace FLua
{
    namespace Details
    {
        // The Lua-side name of a C++ type, kept in a static inside Get().
        // src: SDK
        template <class T>
        struct TypeNameHolder
        {
            // src: GUESS (confidence: low)
            static const char*& Get()
            {
                static const char* szName = "Unknown_Type";
                return szName;
            }
        };
    }
}

// The empty text.
extern const char g_szEmpty_00a13f97[];  // src: EXE [0x00a13f97]

// How a type is written in the help texts: its name, and "*" for a pointer.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_0067d6b0
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

// Pointers to exposed classes use the name the class was registered with.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_0067d6b0<T*>
{
    static const char* Name() { return FLua::Details::TypeNameHolder<T>::Get(); }  // src: GUESS (confidence: low)
    static const char* Mark() { return "*"; }  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
template <>
struct TypeText_0067d6b0<const char*>
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return "*"; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_0067d6b0<void>::s_szName[] = "void";  // src: EXE
template <> const char TypeText_0067d6b0<bool>::s_szName[] = "bool";  // src: EXE
template <> const char TypeText_0067d6b0<int>::s_szName[] = "int";  // src: EXE
template <> const char TypeText_0067d6b0<unsigned int>::s_szName[] = "uint";  // src: EXE
const char TypeText_0067d6b0<const char*>::s_szName[] = "const char";  // src: EXE
template <> const char TypeText_0067d6b0<FGXInt2>::s_szName[] = "FGXInt2";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_0067d6b0;

// src: GUESS (confidence: low)
template <class R, class C>
struct HelpText_0067d6b0<R (C::*)()>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( void )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_0067d6b0<R>::Name(), TypeText_0067d6b0<R>::Mark(), szName);
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C, class A>
struct HelpText_0067d6b0<R (C::*)(A)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_0067d6b0<R>::Name(), TypeText_0067d6b0<R>::Mark(), szName, TypeText_0067d6b0<A>::Name(),
                  TypeText_0067d6b0<A>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// The help text of a function that reads its arguments from the Lua state itself.
// src: GUESS (confidence: low)
static __forceinline int PushPlainHelp_0067d6b0(lua_State* L, const char* szName)
{
    char szText[256];
    sprintf_s(szText, sizeof(szText), g_szPlainFormat_009737f4, szName);
    lua_pushstring(L, szText);
    return 1;
}

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szGetMousePos_00972428[];  // src: EXE [0x00972428]
extern const char g_szGetMouseDelta_0097245c[];  // src: EXE [0x0097245c]
extern const char g_szGetScreenSizeVal_00972498[];  // src: EXE [0x00972498]
extern const char g_szGetResInfo_00972aec[];  // src: EXE [0x00972aec]
extern const char g_szGetResCount_00972b1c[];  // src: EXE [0x00972b1c]
extern const char g_szLookUpControl_009723f0[];  // src: EXE [0x009723f0]
extern const char g_szGetControl_009724d8[];  // src: EXE [0x009724d8]
extern const char g_szGetAlt_00972504[];  // src: EXE [0x00972504]
extern const char g_szGetShift_00972528[];  // src: EXE [0x00972528]
extern const char g_szGetNumPointers_0097255c[];  // src: EXE [0x0097255c]
extern const char g_szGetGameGridTopLeft_009725cc[];  // src: EXE [0x009725cc]
extern const char g_szGetGameGridBottomRight_00972618[];  // src: EXE [0x00972618]
extern const char g_szPrintWindowInfo_009727e4[];  // src: EXE [0x009727e4]
extern const char g_szSetHideWorldAnchors_00972824[];  // src: EXE [0x00972824]
extern const char g_szSetDrawControlBounds_0097286c[];  // src: EXE [0x0097286c]
extern const char g_szIsExtendedFont_00972ab4[];  // src: EXE [0x00972ab4]
extern const char g_szFlushInputMessages_00972b54[];  // src: EXE [0x00972b54]
extern const char g_szGetNamedContextCount_00972bf0[];  // src: EXE [0x00972bf0]
extern const char g_szGetNamedContextByIndex_00972c44[];  // src: EXE [0x00972c44]
extern const char g_szIsModal_009726b8[];  // src: EXE [0x009726b8]
extern const char g_szIsTopModal_009726e0[];  // src: EXE [0x009726e0]
extern const char g_szRequestReloadUI_00972974[];  // src: EXE [0x00972974]
extern const char g_szRequestReprocessAnchoring_009729bc[];  // src: EXE [0x009729bc]
extern const char g_szGetVisibleNamedContext_00972ba0[];  // src: EXE [0x00972ba0]
extern const char g_szDequeuePopup_00972a3c[];  // src: EXE [0x00972a3c]
extern const char g_szApplyResolution_00972a78[];  // src: EXE [0x00972a78]
extern const char g_szPushModal_00972660[];  // src: EXE [0x00972660]
extern const char g_szPopModal_0097268c[];  // src: EXE [0x0097268c]
extern const char g_szPopAllInterrupts_00972714[];  // src: EXE [0x00972714]
extern const char g_szReleaseAndUnloadTextureByName_00972918[];  // src: EXE [0x00972918]
extern const char g_szSetUICursor_00972594[];  // src: EXE [0x00972594]
extern const char g_szReleaseTextureByName_009728bc[];  // src: EXE [0x009728bc]
extern const char g_szPrintAllocationInfo_0097275c[];  // src: EXE [0x0097275c]
extern const char g_szPrintTextureInfo_009727a0[];  // src: EXE [0x009727a0]

// src: GUESS (confidence: medium) [0x0067d6b0]
int __cdecl GetMousePosHelp_0067d6b0(lua_State* L)
{
    return PushPlainHelp_0067d6b0(L, g_szGetMousePos_00972428);
}

// src: GUESS (confidence: medium) [0x0067d730]
int __cdecl GetMouseDeltaHelp_0067d730(lua_State* L)
{
    return PushPlainHelp_0067d6b0(L, g_szGetMouseDelta_0097245c);
}

// src: GUESS (confidence: medium) [0x0067d7b0]
int __cdecl GetScreenSizeValHelp_0067d7b0(lua_State* L)
{
    return PushPlainHelp_0067d6b0(L, g_szGetScreenSizeVal_00972498);
}

// src: GUESS (confidence: medium) [0x0067d800]
int __cdecl GetResInfoHelp_0067d800(lua_State* L)
{
    return PushPlainHelp_0067d6b0(L, g_szGetResInfo_00972aec);
}

// src: GUESS (confidence: medium) [0x0067d860]
int __cdecl GetResCountHelp_0067d860(lua_State* L)
{
    return PushPlainHelp_0067d6b0(L, g_szGetResCount_00972b1c);
}

// src: GUESS (confidence: medium) [0x0067e700]
int __cdecl LookUpControlHelp_0067e700(lua_State* L)
{
    return PushPlainHelp_0067d6b0(L, g_szLookUpControl_009723f0);
}

// src: GUESS (confidence: medium) [0x0067e740]
int __cdecl GetControlHelp_0067e740(lua_State* L)
{
    return HelpText_0067d6b0<bool (ExposedType_006825a0::*)()>::Push(L, g_szGetControl_009724d8);
}

// src: GUESS (confidence: medium) [0x0067e790]
int __cdecl GetAltHelp_0067e790(lua_State* L)
{
    return HelpText_0067d6b0<bool (ExposedType_006825a0::*)()>::Push(L, g_szGetAlt_00972504);
}

// src: GUESS (confidence: medium) [0x0067e7e0]
int __cdecl GetShiftHelp_0067e7e0(lua_State* L)
{
    return HelpText_0067d6b0<bool (ExposedType_006825a0::*)()>::Push(L, g_szGetShift_00972528);
}

// src: GUESS (confidence: medium) [0x0067e830]
int __cdecl GetNumPointersHelp_0067e830(lua_State* L)
{
    return HelpText_0067d6b0<unsigned int (ExposedType_006825a0::*)()>::Push(L, g_szGetNumPointers_0097255c);
}

// src: GUESS (confidence: medium) [0x0067e880]
int __cdecl GetGameGridTopLeftHelp_0067e880(lua_State* L)
{
    return HelpText_0067d6b0<FGXInt2 (ExposedType_006825a0::*)(int)>::Push(L, g_szGetGameGridTopLeft_009725cc);
}

// src: GUESS (confidence: medium) [0x0067e8e0]
int __cdecl GetGameGridBottomRightHelp_0067e8e0(lua_State* L)
{
    return HelpText_0067d6b0<FGXInt2 (ExposedType_006825a0::*)(int)>::Push(L, g_szGetGameGridBottomRight_00972618);
}

// src: GUESS (confidence: medium) [0x0067e940]
int __cdecl PrintWindowInfoHelp_0067e940(lua_State* L)
{
    return HelpText_0067d6b0<void (ExposedType_006825a0::*)(const char*)>::Push(L, g_szPrintWindowInfo_009727e4);
}

// src: GUESS (confidence: medium) [0x0067e9a0]
int __cdecl SetHideWorldAnchorsHelp_0067e9a0(lua_State* L)
{
    return HelpText_0067d6b0<void (ExposedType_006825a0::*)(bool)>::Push(L, g_szSetHideWorldAnchors_00972824);
}

// src: GUESS (confidence: medium) [0x0067ea00]
int __cdecl SetDrawControlBoundsHelp_0067ea00(lua_State* L)
{
    return HelpText_0067d6b0<void (ExposedType_006825a0::*)(bool)>::Push(L, g_szSetDrawControlBounds_0097286c);
}

// src: GUESS (confidence: medium) [0x0067ea60]
int __cdecl IsExtendedFontHelp_0067ea60(lua_State* L)
{
    return HelpText_0067d6b0<bool (ExposedType_006825a0::*)()>::Push(L, g_szIsExtendedFont_00972ab4);
}

// src: GUESS (confidence: medium) [0x0067eab0]
int __cdecl FlushInputMessagesHelp_0067eab0(lua_State* L)
{
    return HelpText_0067d6b0<void (ExposedType_006825a0::*)()>::Push(L, g_szFlushInputMessages_00972b54);
}

// src: GUESS (confidence: medium) [0x0067eb00]
int __cdecl GetNamedContextCountHelp_0067eb00(lua_State* L)
{
    return HelpText_0067d6b0<unsigned int (ExposedType_006825a0::*)(const char*)>
        ::Push(L, g_szGetNamedContextCount_00972bf0);
}

// src: GUESS (confidence: medium) [0x0067ebb0]
int __cdecl GetNamedContextByIndexHelp_0067ebb0(lua_State* L)
{
    return PushPlainHelp_0067d6b0(L, g_szGetNamedContextByIndex_00972c44);
}

// src: GUESS (confidence: medium) [0x0067fed0]
int __cdecl IsModalHelp_0067fed0(lua_State* L)
{
    return HelpText_0067d6b0<bool (ExposedType_006825a0::*)(ExposedType_00677f60*)>::Push(L, g_szIsModal_009726b8);
}

// src: GUESS (confidence: medium) [0x0067ff30]
int __cdecl IsTopModalHelp_0067ff30(lua_State* L)
{
    return HelpText_0067d6b0<bool (ExposedType_006825a0::*)(ExposedType_00677f60*)>::Push(L, g_szIsTopModal_009726e0);
}

// src: GUESS (confidence: medium) [0x00680050]
int __cdecl RequestReloadUIHelp_00680050(lua_State* L)
{
    return HelpText_0067d6b0<void (ExposedType_006825a0::*)()>::Push(L, g_szRequestReloadUI_00972974);
}

// src: GUESS (confidence: medium) [0x00680120]
int __cdecl RequestReprocessAnchoringHelp_00680120(lua_State* L)
{
    return HelpText_0067d6b0<void (ExposedType_006825a0::*)()>::Push(L, g_szRequestReprocessAnchoring_009729bc);
}

// src: GUESS (confidence: medium) [0x00680280]
int __cdecl GetVisibleNamedContextHelp_00680280(lua_State* L)
{
    return PushPlainHelp_0067d6b0(L, g_szGetVisibleNamedContext_00972ba0);
}

// src: GUESS (confidence: medium) [0x006821e0]
int __cdecl DequeuePopupHelp_006821e0(lua_State* L)
{
    return HelpText_0067d6b0<void (ExposedType_006825a0::*)(ExposedType_006789e0*)>::Push(L, g_szDequeuePopup_00972a3c);
}

// src: GUESS (confidence: medium) [0x00682260]
int __cdecl ApplyResolutionHelp_00682260(lua_State* L)
{
    return HelpText_0067d6b0<void (ExposedType_006825a0::*)(bool)>::Push(L, g_szApplyResolution_00972a78);
}

// src: GUESS (confidence: medium) [0x00683f50]
int __cdecl PushModalHelp_00683f50(lua_State* L)
{
    return PushPlainHelp_0067d6b0(L, g_szPushModal_00972660);
}

// src: GUESS (confidence: medium) [0x00683fb0]
int __cdecl PopModalHelp_00683fb0(lua_State* L)
{
    return HelpText_0067d6b0<void (ExposedType_006825a0::*)(ExposedType_00677f60*)>::Push(L, g_szPopModal_0097268c);
}

// src: GUESS (confidence: medium) [0x00684070]
int __cdecl PopAllInterruptsHelp_00684070(lua_State* L)
{
    return HelpText_0067d6b0<void (ExposedType_006825a0::*)()>::Push(L, g_szPopAllInterrupts_00972714);
}

// src: GUESS (confidence: medium) [0x006840e0]
int __cdecl ReleaseAndUnloadTextureByNameHelp_006840e0(lua_State* L)
{
    return HelpText_0067d6b0<void (ExposedType_006825a0::*)(const char*)>
        ::Push(L, g_szReleaseAndUnloadTextureByName_00972918);
}

// src: GUESS (confidence: medium) [0x006862f0]
int __cdecl SetUICursorHelp_006862f0(lua_State* L)
{
    return HelpText_0067d6b0<unsigned int (ExposedType_006825a0::*)(unsigned int)>::Push(L, g_szSetUICursor_00972594);
}

// src: GUESS (confidence: medium) [0x00686370]
int __cdecl ReleaseTextureByNameHelp_00686370(lua_State* L)
{
    return HelpText_0067d6b0<void (ExposedType_006825a0::*)(const char*)>::Push(L, g_szReleaseTextureByName_009728bc);
}

// src: GUESS (confidence: medium) [0x006881b0]
int __cdecl PrintAllocationInfoHelp_006881b0(lua_State* L)
{
    return HelpText_0067d6b0<void (ExposedType_006825a0::*)()>::Push(L, g_szPrintAllocationInfo_0097275c);
}

// src: GUESS (confidence: medium) [0x006887d0]
int __cdecl PrintTextureInfoHelp_006887d0(lua_State* L)
{
    return HelpText_0067d6b0<void (ExposedType_006825a0::*)()>::Push(L, g_szPrintTextureInfo_009727a0);
}
