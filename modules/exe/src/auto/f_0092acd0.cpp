// c5d-cflags: -/EHsc
// Start-up registrations of the game's user interface types with Lua (FLua::TypeExposure<T>). Each type gives its
// Lua name, its base type and its member functions; every registration is the constructor of one global object.
// Class and member names follow the Civ V SDK's FLua headers; only what the registrations need is written out.
#include <stddef.h>

struct lua_State;

// The exposed types; the comment gives the Lua name.
// src: GUESS (confidence: low)
class ExposedType_00677f60;  // ControlBase
// src: GUESS (confidence: low)
class ExposedType_006789e0;  // LuaContext
// src: GUESS (confidence: low)
class ExposedType_0067bde0;  // ToolTipManager
// src: GUESS (confidence: low)
class ExposedType_006825a0;  // UIManager
// src: GUESS (confidence: low)
class ExposedType_0068f260;  // AnimControl
// src: GUESS (confidence: low)
class ExposedType_0068f770;  // AlphaAnim
// src: GUESS (confidence: low)
class ExposedType_0068f7f0;  // SlideAnim
// src: GUESS (confidence: low)
class ExposedType_0068f870;  // FlipAnim
// src: GUESS (confidence: low)
class ExposedType_0068f8f0;  // ScrollAnim
// src: GUESS (confidence: low)
class ExposedType_00691690;  // BarControl
// src: GUESS (confidence: low)
class ExposedType_00693450;  // ButtonControlBase
// src: GUESS (confidence: low)
class ExposedType_006937e0;  // ButtonControl
// src: GUESS (confidence: low)
class ExposedType_00696d40;  // CheckBoxControl
// src: GUESS (confidence: low)
class ExposedType_006978d0;  // ColorBoxButtonControl
// src: GUESS (confidence: low)
class ExposedType_00698c20;  // ColorBoxControl
// src: GUESS (confidence: low)
class ExposedType_006a33b0;  // EditBoxControl
// src: GUESS (confidence: low)
class ExposedType_006a4d10;  // GridButtonControl
// src: GUESS (confidence: low)
class ExposedType_006a88c0;  // GridControl
// src: GUESS (confidence: low)
class ExposedType_006aa4b0;  // ImageControl
// src: GUESS (confidence: low)
class ExposedType_006abaf0;  // LineControl
// src: GUESS (confidence: low)
class ExposedType_006ad510;  // MeterControl
// src: GUESS (confidence: low)
class ExposedType_006af6b0;  // PullDownControl
// src: GUESS (confidence: low)
class ExposedType_006b0900;  // RadioButtonControl
// src: GUESS (confidence: low)
class ExposedType_006b1c60;  // ReplayMapControl
// src: GUESS (confidence: low)
class ExposedType_006b47f0;  // ScrollPanelControl
// src: GUESS (confidence: low)
class ExposedType_006b5e10;  // SliderControl
// src: GUESS (confidence: low)
class ExposedType_006b87d0;  // StackControl
// src: GUESS (confidence: low)
class ExposedType_006b9730;  // TextButtonControl
// src: GUESS (confidence: low)
class ExposedType_006bc570;  // TextControl
// src: GUESS (confidence: low)
class ExposedType_006c33a0;  // TextureBarControl
// src: GUESS (confidence: low)
class ExposedType_006c66f0;  // WorldAnchorControl

namespace FLua
{
    namespace Details
    {
        typedef void (*PushMetaTableFn)(lua_State* L);
        typedef int (__cdecl *MemberFn)(lua_State* L);
    }

    // src: SDK
    template <class T>
    class TypeExposure
    {
    public:
        enum { sm_uiMaxFunctions = 64 };

        // src: SDK
        static void PushMetaTable(lua_State* L);
        // src: SDK
        static void PushConstMetaTable(lua_State* L);

        // Gives the type its Lua name.
        // src: SDK
        struct NameRegistrar
        {
            NameRegistrar(const char* szName);
        };

        // Makes the exposed type TBase the parent of this one.
        // src: GUESS (confidence: medium)
        template <class TBase>
        struct ParentRegistrar
        {
            __forceinline ParentRegistrar()
            {
                TypeExposure& kType = Ref();
                kType.m_pfnPushParentMetatable = &TypeExposure<TBase>::PushMetaTable;
                kType.m_pfnPushConstParentMetatable = &TypeExposure<TBase>::PushConstMetaTable;
            }
        };

        // Adds one member function; pfnHelp pushes its description.
        // src: GUESS (confidence: medium)
        struct FunctionRegistrar
        {
            __forceinline FunctionRegistrar(const char* szName, Details::MemberFn pfnThunk, Details::MemberFn pfnHelp,
                                            bool bConstFunc)
            {
                TypeExposure& kType = Ref();
                FuncEntry& kEntry = kType.m_aFuncEntries[kType.m_uiFuncEntryCount++];
                kEntry.m_szName = szName;
                kEntry.m_pfnThunk = pfnThunk;
                kEntry.m_pfnToString = pfnHelp;
                kEntry.m_bConstFunc = bConstFunc;
                kEntry.m_uiCategoryFlags = 0xffffffff;
            }
        };

    private:
        // One exposed member function.
        // src: SDK
        struct FuncEntry
        {
            // src: SDK
            const char* m_szName;
            // src: SDK
            unsigned int m_uiCategoryFlags;
            // src: SDK
            Details::MemberFn m_pfnThunk;
            // src: SDK
            Details::MemberFn m_pfnToString;
            // src: SDK
            bool m_bConstFunc;
        };

        // src: SDK
        TypeExposure();

        // The one instance, made on first use.
        // src: SDK
        static TypeExposure& Ref()
        {
            static TypeExposure kInst;
            return kInst;
        }

        // src: SDK
        const char* m_szName;
        // src: SDK
        char m_szConstName[64];
        // src: SDK
        FuncEntry m_aFuncEntries[sm_uiMaxFunctions];
        // src: SDK
        size_t m_uiFuncEntryCount;
        // src: SDK
        Details::PushMetaTableFn m_pfnPushParentMetatable;
        // src: SDK
        Details::PushMetaTableFn m_pfnPushConstParentMetatable;
    };
}

// Each macro line below declares what one registration needs and defines the global that makes it. The numbers are
// the addresses of the start-up function, the name text, the Lua function and its description function.
#define LUA_TYPE(Type, LuaName, AtInit, AtText, AtObject) \
    extern const char g_sz##LuaName##_##AtText[]; \
    FLua::TypeExposure<Type>::NameRegistrar g_k##LuaName##_##AtObject(g_sz##LuaName##_##AtText)

#define LUA_PARENT(Type, BaseType, AtInit) \
    FLua::TypeExposure<Type>::ParentRegistrar<BaseType> g_kParent_##AtInit

#define LUA_FUNCTION_NAMED(Type, LuaName, AtInit, AtText, Function, AtHelp, IsConst) \
    extern const char g_sz##LuaName##_##AtText[]; \
    int __cdecl Function(lua_State* L); \
    int __cdecl LuaName##Help_##AtHelp(lua_State* L); \
    FLua::TypeExposure<Type>::FunctionRegistrar g_k##LuaName##_##AtInit( \
        g_sz##LuaName##_##AtText, &Function, &LuaName##Help_##AtHelp, IsConst)

#define LUA_FUNCTION(Type, LuaName, AtInit, AtText, AtFunction, AtHelp) \
    LUA_FUNCTION_NAMED(Type, LuaName, AtInit, AtText, Lua##LuaName##_##AtFunction, AtHelp, false)

#define LUA_CONST_FUNCTION(Type, LuaName, AtInit, AtText, AtFunction, AtHelp) \
    LUA_FUNCTION_NAMED(Type, LuaName, AtInit, AtText, Lua##LuaName##_##AtFunction, AtHelp, true)

// LuaContext; src: EXE
LUA_TYPE(ExposedType_006789e0, LuaContext, 0092acd0, 0096fc80, 02c58ea1);
LUA_PARENT(ExposedType_006789e0, ExposedType_00677f60, 0092ace0);  // ControlBase
LUA_FUNCTION(ExposedType_006789e0, SetShutdown, 0092ad20, 0096fcb0, 00676410, 00676430);
LUA_FUNCTION(ExposedType_006789e0, SetUpdate, 0092ad80, 0096fce0, 00676490, 006764b0);
LUA_FUNCTION(ExposedType_006789e0, ClearUpdate, 0092ade0, 0096fd10, 00676510, 00676580);
LUA_FUNCTION(ExposedType_006789e0, SetPostInit, 0092ae40, 0096fd40, 006765d0, 006765f0);
LUA_FUNCTION(ExposedType_006789e0, SetInputHandler, 0092aea0, 0096fd78, 00676650, 00676670);
LUA_FUNCTION(ExposedType_006789e0, SetShowHideHandler, 0092af00, 0096fdbc, 006766d0, 006766f0);
LUA_FUNCTION(ExposedType_006789e0, LoadNewContext, 0092af60, 0096fdfc, 0067ad20, 0067ad40);
LUA_FUNCTION(ExposedType_006789e0, BuildInstance, 0092afc0, 0096fe38, 0067a0b0, 0067a0d0);
LUA_FUNCTION(ExposedType_006789e0, BuildInstanceForControl, 0092b020, 0096fe84, 0067a130, 0067a150);
LUA_FUNCTION(ExposedType_006789e0, BuildInstanceForControlAtIndex, 0092b080, 0096fee8, 0067a1c0, 0067a1e0);
LUA_FUNCTION(ExposedType_006789e0, IsHotLoad, 0092b0e0, 0096ff2c, 00676750, 006767c0);
LUA_FUNCTION(ExposedType_006789e0, CallShowHideHandler, 0092b140, 0096ff6c, 00676810, 00676830);
LUA_FUNCTION(ExposedType_006789e0, CallParentShowHideHandler, 0092b1a0, 0096ffc4, 00676890, 006768b0);
LUA_FUNCTION(ExposedType_006789e0, DoDeferredLoad, 0092b200, 0097000c, 00676910, 00676990);
LUA_FUNCTION(ExposedType_006789e0, Reload, 0092b260, 00970038, 00677630, 00677690);

// ToolTipManager; src: EXE
LUA_TYPE(ExposedType_0067bde0, ToolTipManager, 0092b2c0, 00971164, 02c59414);
LUA_FUNCTION(ExposedType_0067bde0, SetToolTipString, 0092b2d0, 009711ac, 0067c6f0, 0067c710);
LUA_FUNCTION(ExposedType_0067bde0, RegisterBasicControls, 0092b330, 00971200, 0067c310, 0067c330);
LUA_FUNCTION(ExposedType_0067bde0, SetToolTipType, 0092b390, 00971248, 0067c770, 0067c790);
LUA_FUNCTION(ExposedType_0067bde0, GetTypeControlTable, 0092b3f0, 00971290, 0067c3b0, 0067c3d0);

// UIManager; src: EXE
LUA_TYPE(ExposedType_006825a0, UIManager, 0092b570, 0097230c, 02c59438);
LUA_FUNCTION(ExposedType_006825a0, GetMousePos, 0092b5e0, 00972434, 0067d670, 0067d6b0);
LUA_FUNCTION(ExposedType_006825a0, GetMouseDelta, 0092b640, 0097246c, 0067d6f0, 0067d730);
LUA_FUNCTION(ExposedType_006825a0, GetScreenSizeVal, 0092b6a0, 009724ac, 0067d770, 0067d7b0);
LUA_FUNCTION(ExposedType_006825a0, GetControl, 0092b700, 009724e4, 0067fcf0, 0067e740);
LUA_FUNCTION(ExposedType_006825a0, GetAlt, 0092b760, 0097250c, 0067fd60, 0067e790);
LUA_FUNCTION(ExposedType_006825a0, GetShift, 0092b7c0, 00972534, 0067fdd0, 0067e7e0);
LUA_FUNCTION(ExposedType_006825a0, GetNumPointers, 0092b820, 0097256c, 0067fe40, 0067e830);
LUA_FUNCTION(ExposedType_006825a0, SetUICursor, 0092b880, 009725a0, 006862d0, 006862f0);
LUA_FUNCTION(ExposedType_006825a0, GetGameGridTopLeft, 0092b8e0, 009725e0, 00682140, 0067e880);
LUA_FUNCTION(ExposedType_006825a0, GetGameGridBottomRight, 0092b940, 00972630, 00682160, 0067e8e0);
LUA_FUNCTION(ExposedType_006825a0, PushModal, 0092b9a0, 0097266c, 00683f40, 00683f50);
LUA_FUNCTION(ExposedType_006825a0, PopModal, 0092ba00, 00972698, 00683f90, 00683fb0);
LUA_FUNCTION(ExposedType_006825a0, IsModal, 0092ba60, 009726c0, 00682180, 0067fed0);
LUA_FUNCTION(ExposedType_006825a0, IsTopModal, 0092bac0, 009726ec, 006821a0, 0067ff30);
LUA_FUNCTION(ExposedType_006825a0, PopAllInterrupts, 0092bb20, 00972728, 00684010, 00684070);
LUA_FUNCTION(ExposedType_006825a0, PrintAllocationInfo, 0092bb80, 00972770, 00688150, 006881b0);
LUA_FUNCTION(ExposedType_006825a0, PrintTextureInfo, 0092bbe0, 009727b4, 00688770, 006887d0);
LUA_FUNCTION(ExposedType_006825a0, PrintWindowInfo, 0092bc40, 009727f4, 0067ff90, 0067e940);
LUA_FUNCTION(ExposedType_006825a0, SetHideWorldAnchors, 0092bca0, 00972838, 0067ffb0, 0067e9a0);
LUA_FUNCTION(ExposedType_006825a0, SetDrawControlBounds, 0092bd00, 00972884, 0067ffd0, 0067ea00);
LUA_FUNCTION(ExposedType_006825a0, ReleaseTextureByName, 0092bd60, 009728d4, 00686350, 00686370);
LUA_FUNCTION(ExposedType_006825a0, ReleaseAndUnloadTextureByName, 0092bdc0, 00972938, 006840c0, 006840e0);
LUA_FUNCTION(ExposedType_006825a0, RequestReloadUI, 0092be20, 00972984, 0067fff0, 00680050);
LUA_FUNCTION(ExposedType_006825a0, RequestReprocessAnchoring, 0092be80, 009729d8, 006800a0, 00680120);
LUA_FUNCTION(ExposedType_006825a0, QueuePopup, 0092bee0, 00972a18, 00684140, 00684160);
LUA_FUNCTION(ExposedType_006825a0, DequeuePopup, 0092bf40, 00972a4c, 006821c0, 006821e0);
LUA_FUNCTION(ExposedType_006825a0, ApplyResolution, 0092bfa0, 00972a88, 00682240, 00682260);
LUA_FUNCTION(ExposedType_006825a0, IsExtendedFont, 0092c000, 00972ac4, 00680170, 0067ea60);
LUA_FUNCTION(ExposedType_006825a0, GetResInfo, 0092c060, 00972af8, 0067d7f0, 0067d800);
LUA_FUNCTION(ExposedType_006825a0, GetResCount, 0092c0c0, 00972b28, 0067d840, 0067d860);
LUA_FUNCTION(ExposedType_006825a0, FlushInputMessages, 0092c120, 00972b68, 006801e0, 0067eab0);
LUA_FUNCTION_NAMED(ExposedType_006825a0, GetVisibleNamedContext, 0092c180, 00972bb8, Lua_Find_00680240, 00680280,
                   false);
LUA_FUNCTION(ExposedType_006825a0, GetNamedContextCount, 0092c1e0, 00972c08, 006802c0, 0067eb00);
LUA_FUNCTION_NAMED(ExposedType_006825a0, GetNamedContextByIndex, 0092c240, 00972c5c, Lua_Find_0067eb60, 0067ebb0,
                   false);

// AnimControl; src: EXE
LUA_TYPE(ExposedType_0068f260, AnimControl, 0092c2e0, 00974434, 02c5b49c);
LUA_PARENT(ExposedType_0068f260, ExposedType_00677f60, 0092c2f0);  // ControlBase

// AlphaAnim; src: EXE
LUA_TYPE(ExposedType_0068f770, AlphaAnim, 0092c330, 00974440, 02c5b49e);

// SlideAnim; src: EXE
LUA_TYPE(ExposedType_0068f7f0, SlideAnim, 0092c340, 0097444c, 02c5b49f);

// FlipAnim; src: EXE
LUA_TYPE(ExposedType_0068f870, FlipAnim, 0092c350, 00974458, 02c5b4a0);

// ScrollAnim; src: EXE
LUA_TYPE(ExposedType_0068f8f0, ScrollAnim, 0092c360, 00974464, 02c5b4a1);

// AlphaAnim; src: EXE
LUA_PARENT(ExposedType_0068f770, ExposedType_0068f260, 0092c370);  // AnimControl

// SlideAnim; src: EXE
LUA_PARENT(ExposedType_0068f7f0, ExposedType_0068f260, 0092c3b0);  // AnimControl

// FlipAnim; src: EXE
LUA_PARENT(ExposedType_0068f870, ExposedType_0068f260, 0092c3f0);  // AnimControl

// ScrollAnim; src: EXE
LUA_PARENT(ExposedType_0068f8f0, ExposedType_0068f260, 0092c430);  // AnimControl

// SlideAnim; src: EXE
LUA_FUNCTION(ExposedType_0068f7f0, SetBeginVal, 0092c470, 00974494, 0068ebe0, 0068d4f0);
LUA_FUNCTION(ExposedType_0068f7f0, SetEndVal, 0092c4d0, 009744c4, 0068ec00, 0068d550);

// AnimControl; src: EXE
LUA_FUNCTION(ExposedType_0068f260, RegisterAnimCallback, 0092c530, 0097450c, 0068ec20, 0068d5b0);
LUA_FUNCTION(ExposedType_0068f260, IncrementPause, 0092c590, 00974550, 0068ec40, 0068d610);
LUA_FUNCTION(ExposedType_0068f260, SetPauseTime, 0092c5f0, 0097458c, 0068ec60, 0068d670);
LUA_FUNCTION(ExposedType_0068f260, Play, 0092c650, 009745b8, 0068ec80, 0068d6d0);
LUA_FUNCTION(ExposedType_0068f260, Stop, 0092c6b0, 009745dc, 0068ece0, 0068d720);
LUA_FUNCTION(ExposedType_0068f260, IsStopped, 0092c710, 00974608, 0068ed40, 0068d770);
LUA_FUNCTION(ExposedType_0068f260, Reverse, 0092c770, 00974634, 0068edb0, 0068d7c0);
LUA_FUNCTION(ExposedType_0068f260, IsReversing, 0092c7d0, 00974664, 0068ee40, 0068d810);
LUA_FUNCTION(ExposedType_0068f260, SetToBeginning, 0092c830, 0097469c, 0068eeb0, 0068d860);
LUA_FUNCTION(ExposedType_0068f260, SetToEnd, 0092c890, 009746d0, 0068ef40, 0068d8b0);
LUA_FUNCTION(ExposedType_0068f260, GetProgress, 0092c8f0, 00974704, 0068efb0, 0068d900);
LUA_FUNCTION(ExposedType_0068f260, SetProgress, 0092c950, 00974738, 0068f020, 0068d950);

// FlipAnim; src: EXE
LUA_FUNCTION(ExposedType_0068f870, SetFrame, 0092c9b0, 00974764, 0068f040, 0068d9b0);

// AlphaAnim; src: EXE
LUA_FUNCTION(ExposedType_0068f770, SetTexture, 0092ca10, 00974794, 0068f060, 0068da10);
LUA_FUNCTION(ExposedType_0068f770, SetTextureOffset, 0092ca70, 009747d0, 0068fd50, 0068da70);
LUA_FUNCTION(ExposedType_0068f770, SetTextureOffsetVal, 0092cad0, 00974818, 0068f080, 0068dad0);
LUA_FUNCTION(ExposedType_0068f770, SetSize, 0092cb30, 00974848, 0068fd70, 0068db30);
LUA_FUNCTION(ExposedType_0068f770, SetSizeVal, 0092cb90, 00974874, 0068f0a0, 0068db90);

// ScrollAnim; src: EXE
LUA_FUNCTION(ExposedType_0068f8f0, SetTexture, 0092cbf0, 009748a4, 0068f0c0, 0068dbf0);
LUA_FUNCTION(ExposedType_0068f8f0, SetMask, 0092cc50, 009748cc, 0068f0e0, 0068dc50);
LUA_FUNCTION(ExposedType_0068f8f0, SetTextureAndMask, 0092ccb0, 00974908, 0068f100, 0068dcb0);
LUA_FUNCTION(ExposedType_0068f8f0, SetTextureOffset, 0092cd10, 00974950, 0068fd90, 0068dd10);
LUA_FUNCTION(ExposedType_0068f8f0, SetTextureOffsetVal, 0092cd70, 00974998, 0068f120, 0068dd70);

// BarControl; src: EXE
LUA_TYPE(ExposedType_00691690, BarControl, 0092cde0, 00975efc, 02c5ba1c);
LUA_PARENT(ExposedType_00691690, ExposedType_00677f60, 0092cdf0);  // ControlBase
LUA_FUNCTION(ExposedType_00691690, SetFGColor, 0092ce30, 00975f2c, 00691880, 00690f70);
LUA_FUNCTION(ExposedType_00691690, SetBGColor, 0092ce90, 00975f5c, 006918a0, 00690fd0);
LUA_FUNCTION(ExposedType_00691690, SetPercent, 0092cef0, 00975f8c, 00691340, 00691030);

// ButtonControl; src: EXE
LUA_TYPE(ExposedType_006937e0, ButtonControl, 0092cf60, 00976648, 02c5c4e4);
LUA_PARENT(ExposedType_006937e0, ExposedType_00693450, 0092cf70);  // ButtonControlBase
LUA_FUNCTION(ExposedType_006937e0, SetTexture, 0092cfb0, 00976680, 00692b90, 00692bb0);
LUA_FUNCTION(ExposedType_006937e0, SetTextureOffset, 0092d010, 009766c0, 00693a70, 00692c10);
LUA_FUNCTION(ExposedType_006937e0, SetTextureOffsetVal, 0092d070, 0097670c, 00692c70, 00692c90);
LUA_FUNCTION(ExposedType_006937e0, SetText, 0092d0d0, 00976740, 00692cf0, 00692d10);
LUA_FUNCTION(ExposedType_006937e0, LocalizeAndSetText, 0092d130, 00976780, 00692d70, 00692d80);
LUA_FUNCTION(ExposedType_006937e0, GetText, 0092d190, 009767b4, 00692dc0, 00692de0);
LUA_FUNCTION(ExposedType_006937e0, GetTextControl, 0092d1f0, 009767ec, 00693200, 00693220);
LUA_FUNCTION(ExposedType_006937e0, SetTextureHandle, 0092d250, 00976830, 00692e30, 00692e50);
LUA_FUNCTION(ExposedType_006937e0, SetSize, 0092d2b0, 00976864, 00693a90, 00692eb0);
LUA_FUNCTION(ExposedType_006937e0, SetSizeVal, 0092d310, 00976894, 00692f10, 00692f30);

// ButtonControlBase; src: EXE
LUA_TYPE(ExposedType_00693450, ButtonControlBase, 0092d370, 00977270, 02c5c4f0);
LUA_PARENT(ExposedType_00693450, ExposedType_00677f60, 0092d380);  // ControlBase
LUA_FUNCTION(ExposedType_00693450, RegisterCallback, 0092d3c0, 009772bc, 006949a0, 00694150);
LUA_FUNCTION(ExposedType_00693450, ClearCallback, 0092d420, 00977304, 006949c0, 006941b0);
LUA_FUNCTION(ExposedType_00693450, GetVoid1, 0092d480, 0097733c, 006949e0, 00694210);
LUA_FUNCTION(ExposedType_00693450, GetVoid2, 0092d4e0, 00977370, 00694a50, 00694260);
LUA_FUNCTION(ExposedType_00693450, SetVoid1, 0092d540, 009773a4, 00694ac0, 006942b0);
LUA_FUNCTION(ExposedType_00693450, SetVoid2, 0092d5a0, 009773d8, 00694ae0, 00694310);
LUA_FUNCTION(ExposedType_00693450, SetVoids, 0092d600, 0097740c, 00694b00, 00694370);
LUA_FUNCTION(ExposedType_00693450, IsTrackingLeftMouseButton, 0092d660, 00977464, 00694b20, 006943d0);
LUA_FUNCTION(ExposedType_00693450, IsTrackingRightMouseButton, 0092d6c0, 009774cc, 00694b90, 00694420);
LUA_FUNCTION(ExposedType_00693450, IsTrackingMiddleMouseButton, 0092d720, 00977534, 00694c00, 00694470);

// CheckBoxControl; src: EXE
LUA_TYPE(ExposedType_00696d40, CheckBoxControl, 0092d790, 00977eb4, 02c5ca5c);
LUA_PARENT(ExposedType_00696d40, ExposedType_00693450, 0092d7a0);  // ButtonControlBase
LUA_FUNCTION(ExposedType_00696d40, SetCheck, 0092d7e0, 00977eec, 00696940, 00696480);
LUA_FUNCTION(ExposedType_00696d40, SetAndCall, 0092d840, 00977f20, 00696960, 00696980);
LUA_FUNCTION(ExposedType_00696d40, IsChecked, 0092d8a0, 00977f54, 006969e0, 006964e0);
LUA_FUNCTION(ExposedType_00696d40, RegisterCheckHandler, 0092d900, 00977fa0, 00696a50, 00696530);
LUA_FUNCTION(ExposedType_00696d40, GetButton, 0092d960, 00977fe0, 00696a70, 00696ae0);
LUA_FUNCTION(ExposedType_00696d40, GetTextButton, 0092d9c0, 0097801c, 00696b30, 00696ba0);

// ColorBoxButtonControl; src: EXE
LUA_TYPE(ExposedType_006978d0, ColorBoxButtonControl, 0092da30, 00978654, 02c5cfc4);
LUA_PARENT(ExposedType_006978d0, ExposedType_00693450, 0092da40);  // ButtonControlBase
LUA_FUNCTION(ExposedType_006978d0, SetColor, 0092da80, 00978698, 00697ab0, 00697460);

// ColorBoxControl; src: EXE
LUA_TYPE(ExposedType_00698c20, ColorBoxControl, 0092daf0, 00978b98, 02c5d524);
LUA_PARENT(ExposedType_00698c20, ExposedType_00677f60, 0092db00);  // ControlBase
LUA_FUNCTION(ExposedType_00698c20, SetColor, 0092db40, 00978bd0, 00698da0, 00698550);
LUA_FUNCTION(ExposedType_00698c20, SetColorVal, 0092dba0, 00978c08, 00698910, 006985b0);
LUA_FUNCTION(ExposedType_00698c20, SetColorChannel, 0092dc00, 00978c48, 00698930, 00698630);

// ControlBase; src: EXE
LUA_TYPE(ExposedType_00677f60, ControlBase, 0092dc80, 00979940, 02c5d534);
LUA_FUNCTION(ExposedType_00677f60, SetOffset, 0092dc90, 00979970, 0069f400, 0069bd50);
LUA_FUNCTION(ExposedType_00677f60, SetOffsetX, 0092dcf0, 009799a0, 0069bdb0, 0069bdd0);
LUA_FUNCTION(ExposedType_00677f60, SetOffsetY, 0092dd50, 009799d0, 0069be30, 0069be50);
LUA_FUNCTION(ExposedType_00677f60, SetOffsetVal, 0092ddb0, 00979a08, 0069beb0, 0069bed0);
LUA_FUNCTION(ExposedType_00677f60, GetOffsetX, 0092de10, 00979a3c, 0069bf30, 0069bf50);
LUA_FUNCTION(ExposedType_00677f60, GetOffsetY, 0092de70, 00979a6c, 0069bfa0, 0069bfc0);
LUA_FUNCTION(ExposedType_00677f60, GetOffsetVal, 0092ded0, 00979aa4, 0069e0a0, 0069e0b0);
LUA_FUNCTION(ExposedType_00677f60, SetAnchor, 0092df30, 00979ad8, 0069e0f0, 0069e110);
LUA_FUNCTION(ExposedType_00677f60, SetHide, 0092df90, 00979b04, 0069c010, 0069c030);
LUA_FUNCTION(ExposedType_00677f60, SetNoClip, 0092dff0, 00979b30, 0069c090, 0069c0b0);
LUA_FUNCTION(ExposedType_00677f60, IsHidden, 0092e050, 00979b60, 0069c110, 0069c180);
LUA_CONST_FUNCTION(ExposedType_00677f60, GetNumChildren, 0092e0b0, 00979b98, 0069e170, 0069c1d0);
LUA_FUNCTION(ExposedType_00677f60, ReprocessAnchoring, 0092e110, 00979bdc, 0069c220, 0069c280);
LUA_FUNCTION(ExposedType_00677f60, GetSize, 0092e170, 00979c10, 0069f420, 0069c2d0);
LUA_FUNCTION(ExposedType_00677f60, GetSizeX, 0092e1d0, 00979c3c, 0069c320, 0069c340);
LUA_FUNCTION(ExposedType_00677f60, GetSizeY, 0092e230, 00979c6c, 0069c390, 0069c3b0);
LUA_FUNCTION(ExposedType_00677f60, GetSizeVal, 0092e290, 00979c9c, 0069e200, 0069e210);
LUA_FUNCTION(ExposedType_00677f60, SetSize, 0092e2f0, 00979cc8, 0069f440, 0069c400);
LUA_FUNCTION(ExposedType_00677f60, SetSizeX, 0092e350, 00979cf4, 0069c460, 0069c480);
LUA_FUNCTION(ExposedType_00677f60, SetSizeY, 0092e3b0, 00979d24, 0069c4e0, 0069c500);
LUA_FUNCTION(ExposedType_00677f60, SetSizeVal, 0092e410, 00979d54, 0069c560, 0069c580);
LUA_FUNCTION(ExposedType_00677f60, SetColor, 0092e470, 00979d84, 0069f460, 0069c5e0);
LUA_FUNCTION(ExposedType_00677f60, SetAlpha, 0092e4d0, 00979db4, 0069c640, 0069c660);
LUA_FUNCTION(ExposedType_00677f60, GetAlpha, 0092e530, 00979de4, 0069c6c0, 0069c6e0);
LUA_FUNCTION(ExposedType_00677f60, SortChildren, 0092e590, 00979e1c, 0069fff0, 006a0010);
LUA_FUNCTION(ExposedType_00677f60, BranchResetAnimation, 0092e5f0, 00979e68, 0069c730, 0069c790);
LUA_CONST_FUNCTION(ExposedType_00677f60, GetID, 0092e650, 00979e9c, 0069e250, 0069c7e0);
LUA_FUNCTION(ExposedType_00677f60, SetDisabled, 0092e6b0, 00979ecc, 0069c830, 0069c850);
LUA_CONST_FUNCTION(ExposedType_00677f60, IsDisabled, 0092e710, 00979efc, 0069e2e0, 0069c8b0);
LUA_FUNCTION(ExposedType_00677f60, SetModal, 0092e770, 00979f2c, 0069c900, 0069c920);
LUA_CONST_FUNCTION(ExposedType_00677f60, IsModal, 0092e7d0, 00979f58, 0069e350, 0069c980);
LUA_FUNCTION(ExposedType_00677f60, CalculateVisibilityBox, 0092e830, 00979f9c, 0069c9d0, 0069ca30);
LUA_FUNCTION(ExposedType_00677f60, SetToolTipCallback, 0092e890, 00979fe8, 0069ca80, 0069caa0);
LUA_CONST_FUNCTION(ExposedType_00677f60, IsToolTipEnabled, 0092e8f0, 0097a030, 0069e3c0, 0069cb00);
LUA_FUNCTION(ExposedType_00677f60, EnableToolTip, 0092e950, 0097a070, 0069cb50, 0069cb70);
LUA_FUNCTION(ExposedType_00677f60, SetToolTipType, 0092e9b0, 0097a0ac, 0069cbd0, 0069cbe0);
LUA_FUNCTION(ExposedType_00677f60, SetToolTipString, 0092ea10, 0097a0f0, 0069cc20, 0069cc30);
LUA_FUNCTION(ExposedType_00677f60, LocalizeAndSetToolTip, 0092ea70, 0097a140, 0069cc70, 0069cc80);
LUA_FUNCTION(ExposedType_00677f60, GetToolTipString, 0092ead0, 0097a18c, 0069ccc0, 0069cd40);
LUA_FUNCTION(ExposedType_00677f60, ChangeParent, 0092eb30, 0097a1cc, 0069e430, 0069e450);
LUA_FUNCTION(ExposedType_00677f60, HasMouseOver, 0092eb90, 0097a208, 0069cd90, 0069ce00);
LUA_FUNCTION(ExposedType_00677f60, ReleaseChild, 0092ebf0, 0097a244, 0069ce50, 0069ce70);
LUA_FUNCTION(ExposedType_00677f60, SetConsumeMouseOver, 0092ec50, 0097a28c, 0069ced0, 0069cef0);
LUA_FUNCTION(ExposedType_00677f60, SetConsumeMouseButton, 0092ecb0, 0097a2dc, 0069cf50, 0069cf70);
LUA_FUNCTION(ExposedType_00677f60, SetConsumeMouseWheel, 0092ed10, 0097a330, 0069cfd0, 0069cff0);
LUA_FUNCTION(ExposedType_00677f60, GetConsumeMouseOver, 0092ed70, 0097a380, 0069d050, 0069d0c0);
LUA_FUNCTION(ExposedType_00677f60, GetConsumeMouseButton, 0092edd0, 0097a3d0, 0069d110, 0069d180);
LUA_FUNCTION(ExposedType_00677f60, GetConsumeMouseWheel, 0092ee30, 0097a424, 0069d1d0, 0069d240);
LUA_FUNCTION(ExposedType_00677f60, DestroyAllChildren, 0092ee90, 0097a470, 0069d290, 0069d2f0);

// EditBoxControl; src: EXE
LUA_TYPE(ExposedType_006a33b0, EditBoxControl, 0092ef00, 0097b674, 02c5dac4);
LUA_PARENT(ExposedType_006a33b0, ExposedType_00693450, 0092ef10);  // ButtonControlBase
LUA_FUNCTION(ExposedType_006a33b0, SetText, 0092ef50, 0097b6a4, 006a1f10, 006a1f30);
LUA_FUNCTION(ExposedType_006a33b0, LocalizeAndSetText, 0092efb0, 0097b6e4, 006a1f90, 006a1fa0);
LUA_FUNCTION(ExposedType_006a33b0, RegisterCallback, 0092f010, 0097b730, 006a1fe0, 006a2000);
LUA_FUNCTION(ExposedType_006a33b0, TakeFocus, 0092f070, 0097b76c, 006a2060, 006a20c0);
LUA_CONST_FUNCTION(ExposedType_006a33b0, HasFocus, 0092f0d0, 0097b7a0, 006a3220, 006a2110);
LUA_FUNCTION(ExposedType_006a33b0, ClearString, 0092f130, 0097b7d4, 006a2160, 006a21c0);
LUA_FUNCTION(ExposedType_006a33b0, GetText, 0092f190, 0097b800, 006a3240, 006a3260);
LUA_FUNCTION(ExposedType_006a33b0, GetVoid1, 0092f1f0, 0097b830, 006a2210, 006a2280);
LUA_FUNCTION(ExposedType_006a33b0, GetVoid2, 0092f250, 0097b864, 006a22d0, 006a2340);
LUA_FUNCTION(ExposedType_006a33b0, SetVoid1, 0092f2b0, 0097b898, 006a2390, 006a23b0);
LUA_FUNCTION(ExposedType_006a33b0, SetVoid2, 0092f310, 0097b8cc, 006a2410, 006a2430);
LUA_FUNCTION(ExposedType_006a33b0, SetVoids, 0092f370, 0097b900, 006a2490, 006a24b0);

// GridButtonControl; src: EXE
LUA_TYPE(ExposedType_006a4d10, GridButtonControl, 0092f3e0, 0097c404, 02c5e034);
LUA_PARENT(ExposedType_006a4d10, ExposedType_00693450, 0092f3f0);  // ButtonControlBase
LUA_FUNCTION(ExposedType_006a4d10, SetTextureOffset, 0092f430, 0097c450, 006a4f00, 006a4480);
LUA_FUNCTION(ExposedType_006a4d10, SetTextureOffsetVal, 0092f490, 0097c4a0, 006a44e0, 006a4500);
LUA_FUNCTION(ExposedType_006a4d10, SetText, 0092f4f0, 0097c4d8, 006a4560, 006a4580);
LUA_FUNCTION(ExposedType_006a4d10, LocalizeAndSetText, 0092f550, 0097c51c, 006a45e0, 006a45f0);
LUA_FUNCTION(ExposedType_006a4d10, GetText, 0092f5b0, 0097c554, 006a4630, 006a4650);
LUA_FUNCTION(ExposedType_006a4d10, GetTextControl, 0092f610, 0097c590, 006a49c0, 006a49e0);
LUA_FUNCTION(ExposedType_006a4d10, DoAutoSize, 0092f670, 0097c5cc, 006a46a0, 006a4700);

// GridControl; src: EXE
LUA_TYPE(ExposedType_006a88c0, GridControl, 0092f6e0, 0097cf34, 02c5e04c);
LUA_PARENT(ExposedType_006a88c0, ExposedType_00677f60, 0092f6f0);  // ControlBase
LUA_FUNCTION(ExposedType_006a88c0, SetSizeVal, 0092f730, 0097cf64, 006a84d0, 006a74a0);
LUA_FUNCTION(ExposedType_006a88c0, DoAutoSize, 0092f790, 0097cf94, 006a84f0, 006a8560);
LUA_FUNCTION(ExposedType_006a88c0, SetTextureOffset, 0092f7f0, 0097cfd4, 006a8a90, 006a85b0);
LUA_FUNCTION(ExposedType_006a88c0, SetTextureOffsetVal, 0092f850, 0097d020, 006a8610, 006a8630);

// ImageControl; src: EXE
LUA_TYPE(ExposedType_006aa4b0, ImageControl, 0092f8c0, 0097d754, 02c5eb0c);
LUA_PARENT(ExposedType_006aa4b0, ExposedType_00677f60, 0092f8d0);  // ControlBase
LUA_FUNCTION(ExposedType_006aa4b0, SetSizeVal, 0092f910, 0097d78c, 006a9f60, 006a98a0);
LUA_FUNCTION(ExposedType_006aa4b0, SetTextureSizeVal, 0092f970, 0097d7cc, 006a9f80, 006a9900);
LUA_FUNCTION(ExposedType_006aa4b0, SetTextureOffset, 0092f9d0, 0097d814, 006aa620, 006a9960);
LUA_FUNCTION(ExposedType_006aa4b0, SetTextureOffsetVal, 0092fa30, 0097d860, 006a9fa0, 006a99c0);
LUA_FUNCTION(ExposedType_006aa4b0, SetTexture, 0092fa90, 0097d89c, 006a9fc0, 006a9a20);
LUA_FUNCTION(ExposedType_006aa4b0, SetTextureAndResize, 0092faf0, 0097d8e0, 006a9fe0, 006a9a80);
LUA_FUNCTION(ExposedType_006aa4b0, SetTextureHandle, 0092fb50, 0097d928, 006aa000, 006a9ae0);
LUA_FUNCTION(ExposedType_006aa4b0, UnloadTexture, 0092fbb0, 0097d968, 006aa020, 006a9b40);
LUA_FUNCTION(ExposedType_006aa4b0, NormalizeTexture, 0092fc10, 0097d9ac, 006aa080, 006a9b90);
LUA_FUNCTION(ExposedType_006aa4b0, Resize, 0092fc70, 0097d9e0, 006aa0e0, 006a9be0);

// LineControl; src: EXE
LUA_TYPE(ExposedType_006abaf0, LineControl, 0092fce0, 0097e210, 02c5f074);
LUA_PARENT(ExposedType_006abaf0, ExposedType_00677f60, 0092fcf0);  // ControlBase
LUA_FUNCTION(ExposedType_006abaf0, SetStartVal, 0092fd30, 0097e244, 006ab790, 006ab7b0);
LUA_FUNCTION(ExposedType_006abaf0, SetEndVal, 0092fd90, 0097e274, 006ab810, 006ab830);
LUA_FUNCTION(ExposedType_006abaf0, SetColorVal, 0092fdf0, 0097e2a8, 006ab890, 006ab2b0);
LUA_FUNCTION(ExposedType_006abaf0, SetWidth, 0092fe50, 0097e2d8, 006ab8b0, 006ab8d0);

// MeterControl; src: EXE
LUA_TYPE(ExposedType_006ad510, MeterControl, 0092fec0, 0097e9c0, 02c5f5dc);
LUA_PARENT(ExposedType_006ad510, ExposedType_00677f60, 0092fed0);  // ControlBase
LUA_FUNCTION(ExposedType_006ad510, SetPercent, 0092ff10, 0097e9f8, 006ad1d0, 006ace10);
LUA_FUNCTION(ExposedType_006ad510, SetShadowPercent, 0092ff70, 0097ea38, 006ad1f0, 006ace70);
LUA_FUNCTION(ExposedType_006ad510, SetPercents, 0092ffe0, 0097ea74, 006ad210, 006aced0);
LUA_FUNCTION(ExposedType_006ad510, SetShadowColor, 00930040, 0097eab0, 006ad690, 006acf30);

// PullDownControl; src: EXE
LUA_TYPE(ExposedType_006af6b0, PullDownControl, 009300b0, 0097f318, 02c5fb4c);
LUA_PARENT(ExposedType_006af6b0, ExposedType_00693450, 009300c0);  // ButtonControlBase
LUA_FUNCTION(ExposedType_006af6b0, ClearEntries, 00930100, 0097f358, 006aef70, 006ae8e0);
LUA_FUNCTION(ExposedType_006af6b0, BuildEntry, 00930160, 0097f390, 006aff30, 006aff50);
LUA_FUNCTION(ExposedType_006af6b0, CalculateInternals, 009301c0, 0097f3d4, 006aefe0, 006ae930);
LUA_FUNCTION(ExposedType_006af6b0, RegisterSelectionCallback, 00930220, 0097f430, 006af040, 006ae980);
LUA_FUNCTION(ExposedType_006af6b0, SetDisabled, 00930280, 0097f478, 006af060, 006ae9e0);
LUA_FUNCTION(ExposedType_006af6b0, GetGrid, 009302e0, 0097f4a8, 006af080, 006af0f0);
LUA_FUNCTION(ExposedType_006af6b0, GetScrollPanel, 00930340, 0097f4e0, 006af140, 006af1b0);
LUA_FUNCTION(ExposedType_006af6b0, GetStack, 009303a0, 0097f518, 006af200, 006af270);
LUA_FUNCTION(ExposedType_006af6b0, GetButton, 00930400, 0097f54c, 006af660, 006af670);

// RadioButtonControl; src: EXE
LUA_TYPE(ExposedType_006b0900, RadioButtonControl, 00930470, 0097ff3c, 02c600b4);
LUA_PARENT(ExposedType_006b0900, ExposedType_00696d40, 00930480);  // CheckBoxControl
LUA_FUNCTION(ExposedType_006b0900, SetCheck, 009304c0, 0097ff7c, 006b07f0, 006b0580);

// ReplayMapControl; src: EXE
LUA_TYPE(ExposedType_006b1c60, ReplayMapControl, 00930530, 00980460, 02c60614);
LUA_PARENT(ExposedType_006b1c60, ExposedType_00677f60, 00930540);  // ControlBase
LUA_FUNCTION(ExposedType_006b1c60, SetMapSize, 00930580, 009804a0, 006b1990, 006b19a0);
LUA_FUNCTION(ExposedType_006b1c60, SetPlot, 009305e0, 009804d0, 006b19e0, 006b19f0);

// ScrollPanelControl; src: EXE
LUA_TYPE(ExposedType_006b47f0, ScrollPanelControl, 00930650, 00980940, 02c60b74);
LUA_PARENT(ExposedType_006b47f0, ExposedType_00677f60, 00930660);  // ControlBase
LUA_FUNCTION(ExposedType_006b47f0, CalculateInternalSize, 009306a0, 00980998, 006b4740, 006b47a0);
LUA_FUNCTION(ExposedType_006b47f0, HideScrollBar, 00930700, 009809e4, 006b3e90, 006b3440);
LUA_FUNCTION(ExposedType_006b47f0, SetScrollValue, 00930760, 00980a28, 006b3eb0, 006b3ed0);
LUA_FUNCTION(ExposedType_006b47f0, GetScrollValue, 009307c0, 00980a6c, 006b3f30, 006b34a0);
LUA_FUNCTION(ExposedType_006b47f0, GetScrollBar, 00930820, 00980ab0, 006b3fa0, 006b4010);
LUA_FUNCTION(ExposedType_006b47f0, GetUpButton, 00930880, 00980aec, 006b4060, 006b40d0);
LUA_FUNCTION(ExposedType_006b47f0, GetDownButton, 009308e0, 00980b2c, 006b4120, 006b4190);
LUA_FUNCTION(ExposedType_006b47f0, GetRatio, 00930940, 00980b68, 006b41e0, 006b34f0);
LUA_FUNCTION(ExposedType_006b47f0, RegisterUpEndCallback, 009309a0, 00980bb8, 006b4250, 006b3540);
LUA_FUNCTION(ExposedType_006b47f0, RegisterDownEndCallback, 00930a00, 00980c14, 006b4270, 006b35a0);

// SliderControl; src: EXE
LUA_TYPE(ExposedType_006b5e10, SliderControl, 00930a70, 00981568, 02c610dc);
LUA_PARENT(ExposedType_006b5e10, ExposedType_00693450, 00930a80);  // ButtonControlBase
LUA_FUNCTION(ExposedType_006b5e10, RegisterSliderCallback, 00930ac0, 009815b8, 006b5bf0, 006b57d0);
LUA_FUNCTION(ExposedType_006b5e10, GetValue, 00930b20, 009815f4, 006b5c10, 006b5830);
LUA_FUNCTION(ExposedType_006b5e10, SetValue, 00930b80, 00981624, 006b5c80, 006b5880);
LUA_FUNCTION(ExposedType_006b5e10, SetAndCall, 00930be0, 00981658, 006b5ca0, 006b5cc0);

// StackControl; src: EXE
LUA_TYPE(ExposedType_006b87d0, StackControl, 00930c50, 00981d38, 02c61654);
LUA_PARENT(ExposedType_006b87d0, ExposedType_00677f60, 00930c60);  // ControlBase
LUA_FUNCTION(ExposedType_006b87d0, SetWrapWidth, 00930ca0, 00981d74, 006b84d0, 006b73b0);
LUA_FUNCTION(ExposedType_006b87d0, CalculateSize, 00930d00, 00981db0, 006b84f0, 006b8550);

// TextButtonControl; src: EXE
LUA_TYPE(ExposedType_006b9730, TextButtonControl, 00930d70, 009823d8, 02c61bb4);
LUA_PARENT(ExposedType_006b9730, ExposedType_00693450, 00930d80);  // ButtonControlBase
LUA_FUNCTION(ExposedType_006b9730, SetText, 00930dc0, 00982410, 006b9400, 006b9420);
LUA_FUNCTION(ExposedType_006b9730, LocalizeAndSetText, 00930e20, 00982454, 006b9480, 006b9490);

// TextControl; src: EXE
LUA_TYPE(ExposedType_006bc570, TextControl, 00930f30, 00982b18, 02c6224c);
LUA_PARENT(ExposedType_006bc570, ExposedType_00677f60, 00930f40);  // ControlBase
LUA_FUNCTION_NAMED(ExposedType_006bc570, SetString, 00930f80, 00982b48, LuaSetText_006bec30, 006bebf0, false);
LUA_FUNCTION(ExposedType_006bc570, SetText, 00930fe0, 00982b74, 006bec30, 006bec80);
LUA_FUNCTION(ExposedType_006bc570, LocalizeAndSetText, 00931040, 00982bb0, 006becc0, 006becd0);
LUA_FUNCTION(ExposedType_006bc570, SetColor, 009310a0, 00982be8, 006bed10, 006bed30);
LUA_FUNCTION(ExposedType_006bc570, SetColorByName, 00931100, 00982c20, 006bed90, 006bedb0);
LUA_CONST_FUNCTION(ExposedType_006bc570, GetText, 00931160, 00982c50, 006bb180, 006bab30);
LUA_FUNCTION(ExposedType_006bc570, SetWrapWidth, 009311c0, 00982c84, 006bee10, 006bee30);
LUA_FUNCTION(ExposedType_006bc570, SetTruncateWidth, 00931220, 00982cc8, 006bee90, 006beeb0);
LUA_FUNCTION(ExposedType_006bc570, SetForceIME, 00931280, 00982d04, 006bab80, 006baba0);
LUA_FUNCTION(ExposedType_006bc570, SetForceNonIME, 009312e0, 00982d3c, 006bac00, 006bac20);
LUA_FUNCTION(ExposedType_006bc570, SetFontByName, 00931340, 00982d78, 006bef10, 006bef30);

// TextureBarControl; src: EXE
LUA_TYPE(ExposedType_006c33a0, TextureBarControl, 009313b0, 0098369c, 02c627bc);
LUA_PARENT(ExposedType_006c33a0, ExposedType_00677f60, 009313c0);  // ControlBase
LUA_FUNCTION(ExposedType_006c33a0, SetShadowColor, 00931400, 009836e4, 006c3520, 006c2bb0);
LUA_FUNCTION(ExposedType_006c33a0, SetPercent, 00931460, 00983720, 006c3050, 006c2c10);
LUA_FUNCTION(ExposedType_006c33a0, SetShadowPercent, 009314c0, 00983764, 006c3070, 006c2c70);
LUA_FUNCTION(ExposedType_006c33a0, SetPercents, 00931520, 009837a4, 006c3090, 006c2cd0);
LUA_FUNCTION(ExposedType_006c33a0, SetTexture, 00931580, 009837dc, 006c30b0, 006c2d30);

// WorldAnchorControl; src: EXE
LUA_TYPE(ExposedType_006c66f0, WorldAnchorControl, 00931600, 009841c4, 02c62820);
LUA_PARENT(ExposedType_006c66f0, ExposedType_00677f60, 00931610);  // ControlBase
LUA_FUNCTION(ExposedType_006c66f0, SetWorldPosition, 00931650, 00984214, 006c6610, 006c5e60);
LUA_FUNCTION(ExposedType_006c66f0, SetWorldPositionVal, 009316b0, 00984264, 006c6200, 006c5ec0);
LUA_FUNCTION(ExposedType_006c66f0, SetHexPosition, 00931710, 009842ac, 006c6220, 006c5f30);
