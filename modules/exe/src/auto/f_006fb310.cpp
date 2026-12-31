// The Lua side of the other events, UnitHexHighlight to Leaderboard_ScoresDownloaded.
// Every event has the same four functions: Add and the handle's __gc connect it to the game's
// message lists and take it out again, Handle keeps the message and runs Dispatch in protected mode,
// and Dispatch calls the Lua function _Event.Dispatch with the message's values.
#include "LuaApi.h"

// The registered part of an event: the message it is working on and whether it is connected.
// src: GUESS (confidence: low)
struct EventHandle_006fb310
{
    // src: GUESS (confidence: low)
    lua_State* m_pThread;
    // src: GUESS (confidence: low)
    const void* m_pMessage;
    // src: GUESS (confidence: low)
    bool m_bRegistered;

    // src: GUESS (confidence: low)
    __forceinline void Run(const void* pMessage, lua_CFunction pfnDispatch);
};

// A method of an event as the message lists store it.
// src: GUESS (confidence: low)
struct EventDelegate_006fb310
{
    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    EventHandle_006fb310* m_pEvent;
    // src: GUESS (confidence: low)
    void (EventHandle_006fb310::*m_pfnHandle)(const void* pMessage);
};

// src: GUESS (confidence: low) [0x0086ac00]
int CallProtected_006da600(lua_State* L, lua_CFunction pfn, void* pUser);

// The argument pushers: each one puts the values of its record on the Lua stack.
struct FourNameBlock;  // src: GUESS (confidence: low)
struct Flags_00683b40;  // src: GUESS (confidence: low)
struct FloatInt_006db4b0;  // src: GUESS (confidence: low)
struct UnkPair_005c8ee0;  // src: GUESS (confidence: low)
struct Record_00750270;  // src: GUESS (confidence: low)
struct LuaRecord_006dbb60;  // src: GUESS (confidence: low)
struct Vec2_0044dad0;  // src: GUESS (confidence: low)
struct FloatRecord_006dbc60;  // src: GUESS (confidence: low)
struct Entry_007068c0;  // src: GUESS (confidence: low)
struct Record_00720740;  // src: GUESS (confidence: low)
struct IntFloat_006dc1a0;  // src: GUESS (confidence: low)
struct Record_0040fa90;  // src: GUESS (confidence: low)
struct LuaRecord_006dc690;  // src: GUESS (confidence: low)
struct LuaRecord_006dc790;  // src: GUESS (confidence: low)
struct Record_006dc840;  // src: GUESS (confidence: low)
struct LuaRecord_006dc900;  // src: GUESS (confidence: low)
struct LuaRecord_006dc9c0;  // src: GUESS (confidence: low)
struct Triple_006dca50;  // src: GUESS (confidence: low)
struct Unk_00406fc0;  // src: GUESS (confidence: low)
struct Unk_00514100;  // src: GUESS (confidence: low)
struct Record_0043f310;  // src: GUESS (confidence: low)
struct ParticleStats_006de030;  // src: GUESS (confidence: low)
struct Record_00707090;  // src: GUESS (confidence: low)
struct Message_00707740;  // src: GUESS (confidence: low)
struct Values_006e0760;  // src: GUESS (confidence: low)
// src: GUESS (confidence: low) [0x006dac70]
void PushFourNameStringsToLua(lua_State* L, const FourNameBlock* pArgs);
// src: GUESS (confidence: low) [0x006db450]
void PushFlags_00683b40(lua_State* L, const Flags_00683b40* pArgs);
// src: GUESS (confidence: low) [0x006db4b0]
void PushFloatInt_006db4b0(lua_State* L, const FloatInt_006db4b0* pArgs);
// src: GUESS (confidence: low) [0x006db4e0]
void PushText_006db4e0(lua_State* L, const char* pArgs);
// src: GUESS (confidence: low) [0x006db800]
void PushIntToLua(lua_State* L, const int* pArgs);
// src: GUESS (confidence: low) [0x006db860]
int LuaErr_006db860(lua_State* L, int iArgs);
// src: GUESS (confidence: low) [0x006db920]
void PushBoolToLua(lua_State* L, const bool* pArgs);
// src: GUESS (confidence: low) [0x006db9d0]
void PushData_005c8ee0(lua_State* L, const UnkPair_005c8ee0* pArgs);
// src: GUESS (confidence: low) [0x006dba30]
void PushRecord_00750270(lua_State* L, const Record_00750270* pArgs);
// src: GUESS (confidence: low) [0x006dbb60]
void PushLuaRecord_006dbb60(lua_State* L, const LuaRecord_006dbb60* pArgs);
// src: GUESS (confidence: low) [0x006dbc00]
void PushVec2_0044dad0(lua_State* L, const Vec2_0044dad0* pArgs);
// src: GUESS (confidence: low) [0x006dbc60]
void PushFloatRecord_006dbc60(lua_State* L, const FloatRecord_006dbc60* pArgs);
// src: GUESS (confidence: low) [0x006dbe70]
void PushEntry_007068c0(lua_State* L, const Entry_007068c0* pArgs);
// src: GUESS (confidence: low) [0x006dbee0]
void PushRecord_00720740(lua_State* L, const Record_00720740* pArgs);
// src: GUESS (confidence: low) [0x006dc1a0]
void PushIntFloat_006dc1a0(lua_State* L, const IntFloat_006dc1a0* pArgs);
// src: GUESS (confidence: low) [0x006dc660]
void PushRecord_0040fa90(lua_State* L, const Record_0040fa90* pArgs);
// src: GUESS (confidence: low) [0x006dc6f0]
void PushLuaRecord_006dc6f0(lua_State* L, const LuaRecord_006dc690* pArgs);
// src: GUESS (confidence: low) [0x006dc790]
void PushLuaRecord_006dc790(lua_State* L, const LuaRecord_006dc790* pArgs);
// src: GUESS (confidence: low) [0x006dc840]
void PushRecord_006dc840(lua_State* L, const Record_006dc840* pArgs);
// src: GUESS (confidence: low) [0x006dc900]
void PushLuaRecord_006dc900(lua_State* L, const LuaRecord_006dc900* pArgs);
// src: GUESS (confidence: low) [0x006dc9c0]
void PushLuaRecord_006dc9c0(lua_State* L, const LuaRecord_006dc9c0* pArgs);
// src: GUESS (confidence: low) [0x006dca50]
void PushTriple_006dca50(lua_State* L, const Triple_006dca50* pArgs);
// src: GUESS (confidence: low) [0x006dca90]
void PushData_00406fc0(lua_State* L, const Unk_00406fc0* pArgs);
// src: GUESS (confidence: low) [0x006dcb80]
void PushData_00514100(lua_State* L, const Unk_00514100* pArgs);
// src: GUESS (confidence: low) [0x006dce00]
void PushRecord_0043f310(lua_State* L, const Record_0043f310* pArgs);
// src: GUESS (confidence: low) [0x006de030]
void PushParticleStats_006de030(lua_State* L, const ParticleStats_006de030& kArgs);
// src: GUESS (confidence: low) [0x006dfa20]
void PushRecord_006dfa20(lua_State* L, const Record_00707090* pArgs);
// src: GUESS (confidence: low) [0x006e0710]
void PushMessage_006e0710(lua_State* L, const Message_00707740* pArgs);
// src: GUESS (confidence: low) [0x006e0760]
void PushValues_006e0760(lua_State* L, const Values_006e0760* pArgs);
// src: GUESS (confidence: low) [0x0085b020]
void LuaNoOp_0085b020(void* pState, char* pArgs);

// A message is an optional header, a tag and the values. The number is the offset of the values.
// src: GUESS (confidence: low)
struct IdHeader_006fb310
{
    int m_iId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EmptyHeader_006fb310
{
};
// src: GUESS (confidence: low)
struct Tag_006fb310
{
};
// src: GUESS (confidence: low)
struct Values_006fb310
{
};
// src: GUESS (confidence: low)
template <int OFFSET> struct Message_006fb310;
// src: GUESS (confidence: low)
template <> struct Message_006fb310<0> : public Values_006fb310 {};
// src: GUESS (confidence: low)
template <> struct Message_006fb310<1> : public EmptyHeader_006fb310, public Values_006fb310 {};
// src: GUESS (confidence: low)
template <> struct Message_006fb310<4> : public IdHeader_006fb310, public Values_006fb310 {};
// src: GUESS (confidence: low)
template <> struct Message_006fb310<5> : public IdHeader_006fb310, public Tag_006fb310, public Values_006fb310 {};

// Gives the values of a message to a function that takes them by pointer, by reference or as a number.
// src: GUESS (confidence: low)
template <class T> struct Convert_006fb310;
// src: GUESS (confidence: low)
template <class T> struct Convert_006fb310<T*>
{
    // src: GUESS (confidence: low)
    static __forceinline T* From(const Values_006fb310* pValues) { return (T*)pValues; }
};
// src: GUESS (confidence: low)
template <class T> struct Convert_006fb310<T&>
{
    // src: GUESS (confidence: low)
    static __forceinline T& From(const Values_006fb310* pValues) { return *(T*)pValues; }
};
// src: GUESS (confidence: low)
template <> struct Convert_006fb310<int>
{
    // src: GUESS (confidence: low)
    static __forceinline int From(const Values_006fb310* pValues) { return (int)pValues; }
};

// src: GUESS (confidence: low)
__forceinline void EventHandle_006fb310::Run(const void* pMessage, lua_CFunction pfnDispatch)
{
    m_pMessage = pMessage;
    CallProtected_006da600(m_pThread, pfnDispatch, this);
    m_pMessage = 0;
}

// Fetches _Event.Dispatch and returns the stack size with it on top.
// src: GUESS (confidence: low)
__forceinline int PushDispatch_006fb310(lua_State* L, const char* szEvent, const char* szDispatch)
{
    lua_getfield(L, LUA_GLOBALSINDEX, szEvent);
    lua_getfield(L, -1, szDispatch);
    lua_type(L, -1);
    return lua_gettop(L);
}

// Defines the four functions of an event. NAME is the event's name in Lua, the numbers belong to the names of
// its functions, OFFSET and ARGS say where the message keeps its values and how PUSH takes them.
#define LUA_EVENT(NAME, ADD, GC, HANDLE, DISPATCH, REMOVE, REGISTER, OFFSET, ARGS, PUSH)                        \
    extern const char g_szEvent_##DISPATCH[];                                                                   \
    extern const char g_szDispatch_##DISPATCH[];                                                                \
    extern const char g_szHandle_##ADD[];                                                                       \
    struct Delegate_##REMOVE : public EventDelegate_006fb310                                                    \
    {                                                                                                           \
    };                                                                                                          \
    void PostNetSession_##REGISTER(int iDelegate);                                                              \
    void Unregister_##REMOVE(const Delegate_##REMOVE& kDelegate);                                               \
    int Dispatch##NAME##_##DISPATCH(lua_State* L)                                                               \
    {                                                                                                           \
        EventHandle_006fb310* pEvent = (EventHandle_006fb310*)lua_touserdata(L, 1);                             \
        const Message_006fb310<OFFSET>* pMessage = (const Message_006fb310<OFFSET>*)pEvent->m_pMessage;         \
        int iTop = PushDispatch_006fb310(L, g_szEvent_##DISPATCH, g_szDispatch_##DISPATCH);                     \
        PUSH(L, Convert_006fb310<ARGS>::From(pMessage));                                                        \
        int iArgs = lua_gettop(L) - iTop;                                                                       \
        lua_call(L, iArgs, 0);                                                                                  \
        return 0;                                                                                               \
    }                                                                                                           \
    struct NAME##_##HANDLE : public EventHandle_006fb310                                                        \
    {                                                                                                           \
        void Handle(const void* pMessage);                                                                      \
    };                                                                                                          \
    void NAME##_##HANDLE::Handle(const void* pMessage)                                                          \
    {                                                                                                           \
        Run(pMessage, Dispatch##NAME##_##DISPATCH);                                                             \
    }                                                                                                           \
    int l_Add_##ADD(lua_State* L)                                                                               \
    {                                                                                                           \
        lua_getfield(L, lua_upvalueindex(1), g_szHandle_##ADD);                                                 \
        EventHandle_006fb310* pEvent = (EventHandle_006fb310*)lua_touserdata(L, -1);                            \
        if (!pEvent->m_bRegistered)                                                                             \
        {                                                                                                       \
            Delegate_##REMOVE kDelegate;                                                                        \
            kDelegate.m_pfnHandle = (void (EventHandle_006fb310::*)(const void*))&NAME##_##HANDLE::Handle;      \
            kDelegate.m_pEvent = pEvent;                                                                        \
            PostNetSession_##REGISTER((int)&kDelegate);                                                         \
            pEvent->m_bRegistered = true;                                                                       \
        }                                                                                                       \
        lua_settop(L, -2);                                                                                      \
        lua_pushvalue(L, -1);                                                                                   \
        lua_rawseti(L, lua_upvalueindex(1), lua_objlen(L, lua_upvalueindex(1)) + 1);                            \
        return 1;                                                                                               \
    }                                                                                                           \
    int l_GC_##GC(lua_State* L)                                                                                 \
    {                                                                                                           \
        EventHandle_006fb310* pEvent = (EventHandle_006fb310*)lua_touserdata(L, 1);                             \
        if (pEvent->m_bRegistered)                                                                              \
        {                                                                                                       \
            Delegate_##REMOVE kDelegate;                                                                        \
            kDelegate.m_pfnHandle = (void (EventHandle_006fb310::*)(const void*))&NAME##_##HANDLE::Handle;      \
            kDelegate.m_pEvent = pEvent;                                                                        \
            Unregister_##REMOVE(kDelegate);                                                                     \
            pEvent->m_bRegistered = false;                                                                      \
        }                                                                                                       \
        return 0;                                                                                               \
    }

// src: EXE [0x006fb310]
LUA_EVENT(UnitHexHighlight, 0072bb10, 0072bb90, 00700770, 006fb310, 00716410, 004fb800, 0, const LuaRecord_006dc690*,
          PushLuaRecord_006dc6f0)
// src: EXE [0x006fe3f0]
LUA_EVENT(LocalMachineUnitPositionChanged, 00731210, 00731290, 00701d30, 006fe3f0, 0071d0d0, 0066d7f0, 0,
          const Record_00707090*, PushRecord_006dfa20)
// src: EXE [0x006fe450]
LUA_EVENT(LocalMachineAppUpdate, 007312d0, 00731350, 00701d60, 006fe450, 0071d1c0, 005d17c0, 0,
          const IntFloat_006dc1a0*, PushIntFloat_006dc1a0)
// src: EXE [0x006fe4b0]
LUA_EVENT(UnitStateChangeDetected, 00731390, 00731410, 00701d90, 006fe4b0, 0071d2b0, 00721f20, 0,
          const Record_0040fa90*, PushRecord_0040fa90)
// src: EXE [0x006fe510]
LUA_EVENT(AudioDebugChangeMusic, 00731450, 007314d0, 00701dc0, 006fe510, 0071d3a0, 00721f80, 0, const Flags_00683b40*,
          PushFlags_00683b40)
// src: EXE [0x006fe570]
LUA_EVENT(AudioVolumeChanged, 00731510, 00731590, 00701df0, 006fe570, 0071d490, 00721ff0, 0, const FloatInt_006db4b0*,
          PushFloatInt_006db4b0)
// src: EXE [0x006fe5d0]
LUA_EVENT(ParticleEffectReloadRequested, 007315d0, 00731650, 00701e20, 006fe5d0, 0071d580, 0059d6c0, 1, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fe640]
LUA_EVENT(ParticleEffectStatsRequested, 00731690, 006753e0, 00701e50, 006fe640, 0071d670, 0059d720, 1, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fe6b0]
LUA_EVENT(ParticleEffectStatsResponse, 00731750, 007317d0, 00701e80, 006fe6b0, 0071d760, 004be970, 0,
          const ParticleStats_006de030&, PushParticleStats_006de030)
// src: EXE [0x006fe710]
LUA_EVENT(KeyUpEvent, 00731810, 00731890, 00701eb0, 006fe710, 0071d850, 00722050, 0, const int*, PushIntToLua)
// src: EXE [0x006fe770]
LUA_EVENT(ToolTipEvent, 007318d0, 00731950, 00701ee0, 006fe770, 0071d940, 007220b0, 0, const char*, PushText_006db4e0)
// src: EXE [0x006fe7d0]
LUA_EVENT(VisibilityUpdated, 00731990, 00731a10, 00701f10, 006fe7d0, 0071da30, 0068b180, 0, const UnkPair_005c8ee0*,
          PushData_005c8ee0)
// src: EXE [0x006fe830]
LUA_EVENT(UnitMemberOverlayAdd, 00731a50, 00731ad0, 00701f40, 006fe830, 0071db20, 00722110, 0,
          const Message_00707740*, PushMessage_006e0710)
// src: EXE [0x006fe890]
LUA_EVENT(UnitMemberOverlayRemove, 00731b10, 00731b90, 00701f70, 006fe890, 0071dc10, 00722170, 0,
          const Triple_006dca50*, PushTriple_006dca50)
// src: EXE [0x006fe8f0]
LUA_EVENT(UnitMemberOverlayShowHide, 00731bd0, 00731c50, 00701fa0, 006fe8f0, 0071dd00, 007221d0, 0,
          const LuaRecord_006dc790*, PushLuaRecord_006dc790)
// src: EXE [0x006fe950]
LUA_EVENT(UnitMemberOverlayMessage, 00731c90, 00731d10, 00701fd0, 006fe950, 0071ddf0, 00722230, 0,
          const Record_006dc840*, PushRecord_006dc840)
// src: EXE [0x006fe9b0]
LUA_EVENT(UnitMemberOverlayTargetColor, 00731d50, 00731dd0, 00702000, 006fe9b0, 0071dee0, 00722290, 0,
          const Triple_006dca50*, PushTriple_006dca50)
// src: EXE [0x006fea10]
LUA_EVENT(UnitMemberPositionChanged, 00731e10, 00731e90, 00702030, 006fea10, 0071dfd0, 007222f0, 0,
          const Message_00707740*, PushMessage_006e0710)
// src: EXE [0x006fea70]
LUA_EVENT(UnitMemberCombatTargetChanged, 00731ed0, 00731f50, 00702060, 006fea70, 0071e0c0, 00722350, 0,
          const LuaRecord_006dc900*, PushLuaRecord_006dc900)
// src: EXE [0x006fead0]
LUA_EVENT(UnitMemberCombatStateChanged, 00731f90, 00732010, 00702090, 006fead0, 0071e1b0, 007223b0, 0,
          const LuaRecord_006dc9c0*, PushLuaRecord_006dc9c0)
// src: EXE [0x006feb30]
LUA_EVENT(ClearUnitMoveHexRange, 00732050, 007320d0, 007020c0, 006feb30, 0071e2a0, 00722410, 1, char*, LuaNoOp_0085b020)
// src: EXE [0x006feba0]
LUA_EVENT(StartUnitMoveHexRange, 00732110, 00732190, 007020f0, 006feba0, 0071e390, 00722470, 1, char*, LuaNoOp_0085b020)
// src: EXE [0x006fec10]
LUA_EVENT(AddUnitMoveHexRangeHex, 007321d0, 00732250, 00702120, 006fec10, 0071e480, 007224d0, 0,
          const LuaRecord_006dc690*, PushLuaRecord_006dc6f0)
// src: EXE [0x006fec70]
LUA_EVENT(EndUnitMoveHexRange, 00732290, 00732310, 00702150, 006fec70, 0071e570, 00722530, 1, char*, LuaNoOp_0085b020)
// src: EXE [0x006fece0]
LUA_EVENT(AudioPlay2DSound, 00732350, 007323d0, 00702180, 006fece0, 0071e660, 00722590, 0, int, LuaErr_006db860)
// src: EXE [0x006fed40]
LUA_EVENT(AudioAdvanceCurrentPlaylistTrack, 00732410, 00732490, 007021b0, 006fed40, 0071e750, 007225f0, 1, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fedb0]
LUA_EVENT(AudioRewindCurrentPlaylistTrack, 007324d0, 00732550, 007021e0, 006fedb0, 0071e840, 00722650, 1, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fee20]
LUA_EVENT(RequestYieldDisplay, 00732590, 00732610, 00702210, 006fee20, 0071e930, 0068b120, 0, const Values_006e0760*,
          PushValues_006e0760)
// src: EXE [0x006fee80]
LUA_EVENT(ShowHexYield, 00732650, 007326d0, 00702240, 006fee80, 0071ea20, 007226b0, 0, const Record_00750270*,
          PushRecord_00750270)
// src: EXE [0x006feee0]
LUA_EVENT(LanguageChanging, 00732710, 00732790, 00702270, 006feee0, 0071eb10, 0049acc0, 0, const FourNameBlock*,
          PushFourNameStringsToLua)
// src: EXE [0x006fef40]
LUA_EVENT(BeforeModsActivate, 007327d0, 00732850, 007022a0, 006fef40, 0071ec00, 00722710, 1, char*, LuaNoOp_0085b020)
// src: EXE [0x006fefb0]
LUA_EVENT(AfterModsActivate, 00732890, 00732910, 007022d0, 006fefb0, 0071ecf0, 00722770, 1, char*, LuaNoOp_0085b020)
// src: EXE [0x006ff020]
LUA_EVENT(BeforeModsDeactivate, 00732950, 007329d0, 00702300, 006ff020, 0071ede0, 004d46c0, 1, char*, LuaNoOp_0085b020)
// src: EXE [0x006ff090]
LUA_EVENT(AfterModsDeactivate, 00732a10, 00732a90, 00702330, 006ff090, 0071eed0, 007227d0, 1, char*, LuaNoOp_0085b020)
// src: EXE [0x006ff100]
LUA_EVENT(MinimapClickedEvent, 00424e00, 00734d50, 00702360, 006ff100, 0071efc0, 005e1ef0, 0, const Vec2_0044dad0*,
          PushVec2_0044dad0)
// src: EXE [0x006ff160]
LUA_EVENT(MinimapTextureBroadcastEvent, 00732b90, 00732c10, 00702390, 006ff160, 0071f0b0, 00722830, 0,
          const LuaRecord_006dbb60*, PushLuaRecord_006dbb60)
// src: EXE [0x006ff1c0]
LUA_EVENT(Event_ToggleTradeRouteDisplay, 00732c50, 00732cd0, 007023c0, 006ff1c0, 0071f1a0, 005ecc50, 0, const bool*,
          PushBoolToLua)
// src: EXE [0x006ff220]
LUA_EVENT(RunCombatSim, 00732d10, 00732d90, 007023f0, 006ff220, 0071f290, 0061d990, 0, const Unk_00406fc0*,
          PushData_00406fc0)
// src: EXE [0x006ff280]
LUA_EVENT(EndCombatSim, 00732dd0, 00732e50, 00702420, 006ff280, 0071f380, 00722890, 0, const Unk_00514100*,
          PushData_00514100)
// src: EXE [0x006ff2e0]
LUA_EVENT(DragCamera, 00732e90, 00732f10, 00702450, 006ff2e0, 0071f470, 007228f0, 0, const FloatRecord_006dbc60*,
          PushFloatRecord_006dbc60)
// src: EXE [0x006ff340]
LUA_EVENT(SystemUpdateUI, 00732f50, 00732fd0, 00702480, 006ff340, 0071f560, 0049ad80, 0, const Record_0043f310*,
          PushRecord_0043f310)
// src: EXE [0x006ff3a0]
LUA_EVENT(WorldMouseOver, 00733010, 00733090, 007024b0, 006ff3a0, 0071f650, 006873f0, 0, const bool*, PushBoolToLua)
// src: EXE [0x006ff400]
LUA_EVENT(UserRequestClose, 007330d0, 00733150, 007024e0, 006ff400, 0071f740, 0049ade0, 1, char*, LuaNoOp_0085b020)
// src: EXE [0x006ff470]
LUA_EVENT(LeavingLeaderViewMode, 00733190, 00733210, 00702510, 006ff470, 0071f830, 00722950, 1, char*, LuaNoOp_0085b020)
// src: EXE [0x006ff4e0]
LUA_EVENT(PlayerVersionMismatchEvent, 00733250, 007332d0, 00702540, 006ff4e0, 0071f920, 007229b0, 0,
          const Entry_007068c0*, PushEntry_007068c0)
// src: EXE [0x006ff540]
LUA_EVENT(Leaderboard_ScoresDownloaded, 00733310, 00733390, 00702570, 006ff540, 0071fa10, 00722a10, 0,
          const Record_00720740*, PushRecord_00720740)
