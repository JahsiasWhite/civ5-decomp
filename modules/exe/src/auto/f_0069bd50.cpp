// c5d-cflags: +/GS-
// Help texts of the Lua functions of the control class ExposedType_00677f60.
// Each function pushes its Lua function's C++ signature as text, for example "void SetHide( bool )",
// and is registered next to that function at start-up.
#include <stdio.h>

// src: GUESS (confidence: low)
struct lua_State;
extern "C" void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB

// This module's copy of "CFunction: %s".
extern const char g_szPlainFormat_0097b1a8[];  // src: EXE [0x0097b1a8]

// Value types that appear in the signatures.
// src: SDK
struct FGXVector2;
// src: SDK
struct FGXVector4;
// src: GUESS (confidence: low)
struct LuaFunction;
// The exposed control classes.
// src: GUESS (confidence: low)
class ExposedType_00677f60;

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
struct TypeText_0069bd50
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

// Pointers to exposed classes use the name the class was registered with.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_0069bd50<T*>
{
    static const char* Name() { return FLua::Details::TypeNameHolder<T>::Get(); }  // src: GUESS (confidence: low)
    static const char* Mark() { return "*"; }  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
template <>
struct TypeText_0069bd50<const char*>
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return "*"; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_0069bd50<void>::s_szName[] = "void";  // src: EXE
template <> const char TypeText_0069bd50<bool>::s_szName[] = "bool";  // src: EXE
template <> const char TypeText_0069bd50<unsigned int>::s_szName[] = "uint";  // src: EXE
template <> const char TypeText_0069bd50<float>::s_szName[] = "float";  // src: EXE
const char TypeText_0069bd50<const char*>::s_szName[] = "const char";  // src: EXE
template <> const char TypeText_0069bd50<FGXVector2>::s_szName[] = "FGXVector2";  // src: EXE
template <> const char TypeText_0069bd50<FGXVector4>::s_szName[] = "FGXVector4";  // src: EXE
template <> const char TypeText_0069bd50<LuaFunction>::s_szName[] = "function";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_0069bd50;

// src: GUESS (confidence: low)
template <class R, class C>
struct HelpText_0069bd50<R (C::*)()>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( void )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_0069bd50<R>::Name(), TypeText_0069bd50<R>::Mark(), szName);
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C>
struct HelpText_0069bd50<R (C::*)() const>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( void ) const";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_0069bd50<R>::Name(), TypeText_0069bd50<R>::Mark(), szName);
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C, class A>
struct HelpText_0069bd50<R (C::*)(A)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_0069bd50<R>::Name(), TypeText_0069bd50<R>::Mark(), szName, TypeText_0069bd50<A>::Name(),
                  TypeText_0069bd50<A>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C, class A1, class A2>
struct HelpText_0069bd50<R (C::*)(A1, A2)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s, %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_0069bd50<R>::Name(), TypeText_0069bd50<R>::Mark(), szName,
                  TypeText_0069bd50<A1>::Name(), TypeText_0069bd50<A1>::Mark(), TypeText_0069bd50<A2>::Name(),
                  TypeText_0069bd50<A2>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// The help text of a function that reads its arguments from the Lua state itself.
// src: GUESS (confidence: low)
static __forceinline int PushPlainHelp_0069bd50(lua_State* L, const char* szName)
{
    char szText[256];
    sprintf_s(szText, sizeof(szText), g_szPlainFormat_0097b1a8, szName);
    lua_pushstring(L, szText);
    return 1;
}

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szSetOffset_00979964[];  // src: EXE [0x00979964]
extern const char g_szSetOffsetX_00979994[];  // src: EXE [0x00979994]
extern const char g_szSetOffsetY_009799c4[];  // src: EXE [0x009799c4]
extern const char g_szSetOffsetVal_009799f8[];  // src: EXE [0x009799f8]
extern const char g_szGetOffsetX_00979a30[];  // src: EXE [0x00979a30]
extern const char g_szGetOffsetY_00979a60[];  // src: EXE [0x00979a60]
extern const char g_szSetHide_00979afc[];  // src: EXE [0x00979afc]
extern const char g_szSetNoClip_00979b24[];  // src: EXE [0x00979b24]
extern const char g_szIsHidden_00979b54[];  // src: EXE [0x00979b54]
extern const char g_szGetNumChildren_00979b88[];  // src: EXE [0x00979b88]
extern const char g_szReprocessAnchoring_00979bc8[];  // src: EXE [0x00979bc8]
extern const char g_szGetSize_00979c08[];  // src: EXE [0x00979c08]
extern const char g_szGetSizeX_00979c30[];  // src: EXE [0x00979c30]
extern const char g_szGetSizeY_00979c60[];  // src: EXE [0x00979c60]
extern const char g_szSetSize_00979cc0[];  // src: EXE [0x00979cc0]
extern const char g_szSetSizeX_00979ce8[];  // src: EXE [0x00979ce8]
extern const char g_szSetSizeY_00979d18[];  // src: EXE [0x00979d18]
extern const char g_szSetSizeVal_00979d48[];  // src: EXE [0x00979d48]
extern const char g_szSetColor_00979d78[];  // src: EXE [0x00979d78]
extern const char g_szSetAlpha_00979da8[];  // src: EXE [0x00979da8]
extern const char g_szGetAlpha_00979dd8[];  // src: EXE [0x00979dd8]
extern const char g_szBranchResetAnimation_00979e50[];  // src: EXE [0x00979e50]
extern const char g_szGetID_00979e94[];  // src: EXE [0x00979e94]
extern const char g_szSetDisabled_00979ec0[];  // src: EXE [0x00979ec0]
extern const char g_szIsDisabled_00979ef0[];  // src: EXE [0x00979ef0]
extern const char g_szSetModal_00979f20[];  // src: EXE [0x00979f20]
extern const char g_szIsModal_00979f50[];  // src: EXE [0x00979f50]
extern const char g_szCalculateVisibilityBox_00979f84[];  // src: EXE [0x00979f84]
extern const char g_szSetToolTipCallback_00979fd4[];  // src: EXE [0x00979fd4]
extern const char g_szIsToolTipEnabled_0097a01c[];  // src: EXE [0x0097a01c]
extern const char g_szEnableToolTip_0097a060[];  // src: EXE [0x0097a060]
extern const char g_szSetToolTipType_0097a09c[];  // src: EXE [0x0097a09c]
extern const char g_szSetToolTipString_0097a0dc[];  // src: EXE [0x0097a0dc]
extern const char g_szLocalizeAndSetToolTip_0097a128[];  // src: EXE [0x0097a128]
extern const char g_szGetToolTipString_0097a178[];  // src: EXE [0x0097a178]
extern const char g_szHasMouseOver_0097a1f8[];  // src: EXE [0x0097a1f8]
extern const char g_szReleaseChild_0097a234[];  // src: EXE [0x0097a234]
extern const char g_szSetConsumeMouseOver_0097a278[];  // src: EXE [0x0097a278]
extern const char g_szSetConsumeMouseButton_0097a2c4[];  // src: EXE [0x0097a2c4]
extern const char g_szSetConsumeMouseWheel_0097a318[];  // src: EXE [0x0097a318]
extern const char g_szGetConsumeMouseOver_0097a36c[];  // src: EXE [0x0097a36c]
extern const char g_szGetConsumeMouseButton_0097a3b8[];  // src: EXE [0x0097a3b8]
extern const char g_szGetConsumeMouseWheel_0097a40c[];  // src: EXE [0x0097a40c]
extern const char g_szDestroyAllChildren_0097a45c[];  // src: EXE [0x0097a45c]
extern const char g_szGetOffsetVal_00979a94[];  // src: EXE [0x00979a94]
extern const char g_szSetAnchor_00979acc[];  // src: EXE [0x00979acc]
extern const char g_szGetSizeVal_00979c90[];  // src: EXE [0x00979c90]
extern const char g_szChangeParent_0097a1bc[];  // src: EXE [0x0097a1bc]
extern const char g_szSortChildren_00979e0c[];  // src: EXE [0x00979e0c]

// src: GUESS (confidence: medium) [0x0069bd50]
int __cdecl SetOffsetHelp_0069bd50(lua_State* L)
{
    return HelpText_0069bd50<void (ExposedType_00677f60::*)(FGXVector2)>::Push(L, g_szSetOffset_00979964);
}

// src: GUESS (confidence: medium) [0x0069bdd0]
int __cdecl SetOffsetXHelp_0069bdd0(lua_State* L)
{
    return HelpText_0069bd50<void (ExposedType_00677f60::*)(float)>::Push(L, g_szSetOffsetX_00979994);
}

// src: GUESS (confidence: medium) [0x0069be50]
int __cdecl SetOffsetYHelp_0069be50(lua_State* L)
{
    return HelpText_0069bd50<void (ExposedType_00677f60::*)(float)>::Push(L, g_szSetOffsetY_009799c4);
}

// src: GUESS (confidence: medium) [0x0069bed0]
int __cdecl SetOffsetValHelp_0069bed0(lua_State* L)
{
    return HelpText_0069bd50<void (ExposedType_00677f60::*)(float, float)>::Push(L, g_szSetOffsetVal_009799f8);
}

// src: GUESS (confidence: medium) [0x0069bf50]
int __cdecl GetOffsetXHelp_0069bf50(lua_State* L)
{
    return HelpText_0069bd50<float (ExposedType_00677f60::*)()>::Push(L, g_szGetOffsetX_00979a30);
}

// src: GUESS (confidence: medium) [0x0069bfc0]
int __cdecl GetOffsetYHelp_0069bfc0(lua_State* L)
{
    return HelpText_0069bd50<float (ExposedType_00677f60::*)()>::Push(L, g_szGetOffsetY_00979a60);
}

// src: GUESS (confidence: medium) [0x0069c030]
int __cdecl SetHideHelp_0069c030(lua_State* L)
{
    return HelpText_0069bd50<void (ExposedType_00677f60::*)(bool)>::Push(L, g_szSetHide_00979afc);
}

// src: GUESS (confidence: medium) [0x0069c0b0]
int __cdecl SetNoClipHelp_0069c0b0(lua_State* L)
{
    return HelpText_0069bd50<void (ExposedType_00677f60::*)(bool)>::Push(L, g_szSetNoClip_00979b24);
}

// src: GUESS (confidence: medium) [0x0069c180]
int __cdecl IsHiddenHelp_0069c180(lua_State* L)
{
    return HelpText_0069bd50<bool (ExposedType_00677f60::*)()>::Push(L, g_szIsHidden_00979b54);
}

// src: GUESS (confidence: medium) [0x0069c1d0]
int __cdecl GetNumChildrenHelp_0069c1d0(lua_State* L)
{
    return HelpText_0069bd50<unsigned int (ExposedType_00677f60::*)() const>::Push(L, g_szGetNumChildren_00979b88);
}

// src: GUESS (confidence: medium) [0x0069c280]
int __cdecl ReprocessAnchoringHelp_0069c280(lua_State* L)
{
    return HelpText_0069bd50<void (ExposedType_00677f60::*)()>::Push(L, g_szReprocessAnchoring_00979bc8);
}

// src: GUESS (confidence: medium) [0x0069c2d0]
int __cdecl GetSizeHelp_0069c2d0(lua_State* L)
{
    return HelpText_0069bd50<FGXVector2 (ExposedType_00677f60::*)()>::Push(L, g_szGetSize_00979c08);
}

// src: GUESS (confidence: medium) [0x0069c340]
int __cdecl GetSizeXHelp_0069c340(lua_State* L)
{
    return HelpText_0069bd50<float (ExposedType_00677f60::*)()>::Push(L, g_szGetSizeX_00979c30);
}

// src: GUESS (confidence: medium) [0x0069c3b0]
int __cdecl GetSizeYHelp_0069c3b0(lua_State* L)
{
    return HelpText_0069bd50<float (ExposedType_00677f60::*)()>::Push(L, g_szGetSizeY_00979c60);
}

// src: GUESS (confidence: medium) [0x0069c400]
int __cdecl SetSizeHelp_0069c400(lua_State* L)
{
    return HelpText_0069bd50<void (ExposedType_00677f60::*)(FGXVector2)>::Push(L, g_szSetSize_00979cc0);
}

// src: GUESS (confidence: medium) [0x0069c480]
int __cdecl SetSizeXHelp_0069c480(lua_State* L)
{
    return HelpText_0069bd50<void (ExposedType_00677f60::*)(float)>::Push(L, g_szSetSizeX_00979ce8);
}

// src: GUESS (confidence: medium) [0x0069c500]
int __cdecl SetSizeYHelp_0069c500(lua_State* L)
{
    return HelpText_0069bd50<void (ExposedType_00677f60::*)(float)>::Push(L, g_szSetSizeY_00979d18);
}

// src: GUESS (confidence: medium) [0x0069c580]
int __cdecl SetSizeValHelp_0069c580(lua_State* L)
{
    return HelpText_0069bd50<void (ExposedType_00677f60::*)(float, float)>::Push(L, g_szSetSizeVal_00979d48);
}

// src: GUESS (confidence: medium) [0x0069c5e0]
int __cdecl SetColorHelp_0069c5e0(lua_State* L)
{
    return HelpText_0069bd50<void (ExposedType_00677f60::*)(FGXVector4)>::Push(L, g_szSetColor_00979d78);
}

// src: GUESS (confidence: medium) [0x0069c660]
int __cdecl SetAlphaHelp_0069c660(lua_State* L)
{
    return HelpText_0069bd50<void (ExposedType_00677f60::*)(float)>::Push(L, g_szSetAlpha_00979da8);
}

// src: GUESS (confidence: medium) [0x0069c6e0]
int __cdecl GetAlphaHelp_0069c6e0(lua_State* L)
{
    return HelpText_0069bd50<float (ExposedType_00677f60::*)()>::Push(L, g_szGetAlpha_00979dd8);
}

// src: GUESS (confidence: medium) [0x0069c790]
int __cdecl BranchResetAnimationHelp_0069c790(lua_State* L)
{
    return HelpText_0069bd50<void (ExposedType_00677f60::*)()>::Push(L, g_szBranchResetAnimation_00979e50);
}

// src: GUESS (confidence: medium) [0x0069c7e0]
int __cdecl GetIDHelp_0069c7e0(lua_State* L)
{
    return HelpText_0069bd50<const char* (ExposedType_00677f60::*)() const>::Push(L, g_szGetID_00979e94);
}

// src: GUESS (confidence: medium) [0x0069c850]
int __cdecl SetDisabledHelp_0069c850(lua_State* L)
{
    return HelpText_0069bd50<void (ExposedType_00677f60::*)(bool)>::Push(L, g_szSetDisabled_00979ec0);
}

// src: GUESS (confidence: medium) [0x0069c8b0]
int __cdecl IsDisabledHelp_0069c8b0(lua_State* L)
{
    return HelpText_0069bd50<bool (ExposedType_00677f60::*)() const>::Push(L, g_szIsDisabled_00979ef0);
}

// src: GUESS (confidence: medium) [0x0069c920]
int __cdecl SetModalHelp_0069c920(lua_State* L)
{
    return HelpText_0069bd50<void (ExposedType_00677f60::*)(bool)>::Push(L, g_szSetModal_00979f20);
}

// src: GUESS (confidence: medium) [0x0069c980]
int __cdecl IsModalHelp_0069c980(lua_State* L)
{
    return HelpText_0069bd50<bool (ExposedType_00677f60::*)() const>::Push(L, g_szIsModal_00979f50);
}

// src: GUESS (confidence: medium) [0x0069ca30]
int __cdecl CalculateVisibilityBoxHelp_0069ca30(lua_State* L)
{
    return HelpText_0069bd50<void (ExposedType_00677f60::*)()>::Push(L, g_szCalculateVisibilityBox_00979f84);
}

// src: GUESS (confidence: medium) [0x0069caa0]
int __cdecl SetToolTipCallbackHelp_0069caa0(lua_State* L)
{
    return HelpText_0069bd50<void (ExposedType_00677f60::*)(LuaFunction)>::Push(L, g_szSetToolTipCallback_00979fd4);
}

// src: GUESS (confidence: medium) [0x0069cb00]
int __cdecl IsToolTipEnabledHelp_0069cb00(lua_State* L)
{
    return HelpText_0069bd50<bool (ExposedType_00677f60::*)() const>::Push(L, g_szIsToolTipEnabled_0097a01c);
}

// src: GUESS (confidence: medium) [0x0069cb70]
int __cdecl EnableToolTipHelp_0069cb70(lua_State* L)
{
    return HelpText_0069bd50<void (ExposedType_00677f60::*)(bool)>::Push(L, g_szEnableToolTip_0097a060);
}

// src: GUESS (confidence: medium) [0x0069cbe0]
int __cdecl SetToolTipTypeHelp_0069cbe0(lua_State* L)
{
    return PushPlainHelp_0069bd50(L, g_szSetToolTipType_0097a09c);
}

// src: GUESS (confidence: medium) [0x0069cc30]
int __cdecl SetToolTipStringHelp_0069cc30(lua_State* L)
{
    return PushPlainHelp_0069bd50(L, g_szSetToolTipString_0097a0dc);
}

// src: GUESS (confidence: medium) [0x0069cc80]
int __cdecl LocalizeAndSetToolTipHelp_0069cc80(lua_State* L)
{
    return PushPlainHelp_0069bd50(L, g_szLocalizeAndSetToolTip_0097a128);
}

// src: GUESS (confidence: medium) [0x0069cd40]
int __cdecl GetToolTipStringHelp_0069cd40(lua_State* L)
{
    return HelpText_0069bd50<const char* (ExposedType_00677f60::*)()>::Push(L, g_szGetToolTipString_0097a178);
}

// src: GUESS (confidence: medium) [0x0069ce00]
int __cdecl HasMouseOverHelp_0069ce00(lua_State* L)
{
    return HelpText_0069bd50<bool (ExposedType_00677f60::*)()>::Push(L, g_szHasMouseOver_0097a1f8);
}

// src: GUESS (confidence: medium) [0x0069ce70]
int __cdecl ReleaseChildHelp_0069ce70(lua_State* L)
{
    return HelpText_0069bd50<void (ExposedType_00677f60::*)(ExposedType_00677f60*)>::Push(L, g_szReleaseChild_0097a234);
}

// src: GUESS (confidence: medium) [0x0069cef0]
int __cdecl SetConsumeMouseOverHelp_0069cef0(lua_State* L)
{
    return HelpText_0069bd50<void (ExposedType_00677f60::*)(bool)>::Push(L, g_szSetConsumeMouseOver_0097a278);
}

// src: GUESS (confidence: medium) [0x0069cf70]
int __cdecl SetConsumeMouseButtonHelp_0069cf70(lua_State* L)
{
    return HelpText_0069bd50<void (ExposedType_00677f60::*)(bool)>::Push(L, g_szSetConsumeMouseButton_0097a2c4);
}

// src: GUESS (confidence: medium) [0x0069cff0]
int __cdecl SetConsumeMouseWheelHelp_0069cff0(lua_State* L)
{
    return HelpText_0069bd50<void (ExposedType_00677f60::*)(bool)>::Push(L, g_szSetConsumeMouseWheel_0097a318);
}

// src: GUESS (confidence: medium) [0x0069d0c0]
int __cdecl GetConsumeMouseOverHelp_0069d0c0(lua_State* L)
{
    return HelpText_0069bd50<bool (ExposedType_00677f60::*)()>::Push(L, g_szGetConsumeMouseOver_0097a36c);
}

// src: GUESS (confidence: medium) [0x0069d180]
int __cdecl GetConsumeMouseButtonHelp_0069d180(lua_State* L)
{
    return HelpText_0069bd50<bool (ExposedType_00677f60::*)()>::Push(L, g_szGetConsumeMouseButton_0097a3b8);
}

// src: GUESS (confidence: medium) [0x0069d240]
int __cdecl GetConsumeMouseWheelHelp_0069d240(lua_State* L)
{
    return HelpText_0069bd50<bool (ExposedType_00677f60::*)()>::Push(L, g_szGetConsumeMouseWheel_0097a40c);
}

// src: GUESS (confidence: medium) [0x0069d2f0]
int __cdecl DestroyAllChildrenHelp_0069d2f0(lua_State* L)
{
    return HelpText_0069bd50<void (ExposedType_00677f60::*)()>::Push(L, g_szDestroyAllChildren_0097a45c);
}

// src: GUESS (confidence: medium) [0x0069e0b0]
int __cdecl GetOffsetValHelp_0069e0b0(lua_State* L)
{
    return PushPlainHelp_0069bd50(L, g_szGetOffsetVal_00979a94);
}

// src: GUESS (confidence: medium) [0x0069e110]
int __cdecl SetAnchorHelp_0069e110(lua_State* L)
{
    return HelpText_0069bd50<void (ExposedType_00677f60::*)(const char*)>::Push(L, g_szSetAnchor_00979acc);
}

// src: GUESS (confidence: medium) [0x0069e210]
int __cdecl GetSizeValHelp_0069e210(lua_State* L)
{
    return PushPlainHelp_0069bd50(L, g_szGetSizeVal_00979c90);
}

// src: GUESS (confidence: medium) [0x0069e450]
int __cdecl ChangeParentHelp_0069e450(lua_State* L)
{
    return HelpText_0069bd50<void (ExposedType_00677f60::*)(ExposedType_00677f60*)>::Push(L, g_szChangeParent_0097a1bc);
}

// src: GUESS (confidence: medium) [0x006a0010]
int __cdecl SortChildrenHelp_006a0010(lua_State* L)
{
    return HelpText_0069bd50<void (ExposedType_00677f60::*)(LuaFunction)>::Push(L, g_szSortChildren_00979e0c);
}
