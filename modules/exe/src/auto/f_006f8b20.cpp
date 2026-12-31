// The Lua side of the interface events, AppInitComplete to GameViewTypeChanged.
// Every event has the same four functions: Add and the handle's __gc connect it to the game's
// message lists and take it out again, Handle keeps the message and runs Dispatch in protected mode,
// and Dispatch calls the Lua function _Event.Dispatch with the message's values.
#include "LuaApi.h"

// The registered part of an event: the message it is working on and whether it is connected.
// src: GUESS (confidence: low)
struct EventHandle_006f8b20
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
struct EventDelegate_006f8b20
{
    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    EventHandle_006f8b20* m_pEvent;
    // src: GUESS (confidence: low)
    void (EventHandle_006f8b20::*m_pfnHandle)(const void* pMessage);
};

// src: GUESS (confidence: low) [0x0086ac00]
int CallProtected_006da600(lua_State* L, lua_CFunction pfn, void* pUser);

// The argument pushers: each one puts the values of its record on the Lua stack.
struct Matrix44_006da690;  // src: GUESS (confidence: low)
struct Flags_00595400;  // src: GUESS (confidence: low)
struct NumberedName_00762ab0;  // src: GUESS (confidence: low)
struct NameList_006de7d0;  // src: GUESS (confidence: low)
// src: GUESS (confidence: low) [0x006da950]
void PushMatrix_006da950(lua_State* L, const Matrix44_006da690& kArgs);
// src: GUESS (confidence: low) [0x006db800]
void PushIntToLua(lua_State* L, const int* pArgs);
// src: GUESS (confidence: low) [0x006db8b0]
void PushUInt_006db8b0(lua_State* L, const unsigned int* pArgs);
// src: GUESS (confidence: low) [0x006dbb30]
void PushFlags_00595400(lua_State* L, const Flags_00595400* pArgs);
// src: GUESS (confidence: low) [0x006dbf10]
void PushPair_006dbf10(lua_State* L, const int* pArgs);
// src: GUESS (confidence: low) [0x006dbf90]
void PushNumberedName(lua_State* L, const NumberedName_00762ab0* pArgs);
// src: GUESS (confidence: low) [0x006dc210]
void PushFixedString_006f5240(lua_State* L, const char* pArgs);
// src: GUESS (confidence: low) [0x006dc340]
void PushPairRev_006dc340(lua_State* L, const int* pArgs);
// src: GUESS (confidence: low) [0x006de7d0]
void PushNameList_006de7d0(lua_State* L, const NameList_006de7d0* pArgs);
// src: GUESS (confidence: low) [0x0085b020]
void LuaNoOp_0085b020(void* pState, char* pArgs);

// A message is an optional header, a tag and the values. The number is the offset of the values.
// src: GUESS (confidence: low)
struct IdHeader_006f8b20
{
    int m_iId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EmptyHeader_006f8b20
{
};
// src: GUESS (confidence: low)
struct Tag_006f8b20
{
};
// src: GUESS (confidence: low)
struct Values_006f8b20
{
};
// src: GUESS (confidence: low)
template <int OFFSET> struct Message_006f8b20;
// src: GUESS (confidence: low)
template <> struct Message_006f8b20<0> : public Values_006f8b20 {};
// src: GUESS (confidence: low)
template <> struct Message_006f8b20<1> : public EmptyHeader_006f8b20, public Values_006f8b20 {};
// src: GUESS (confidence: low)
template <> struct Message_006f8b20<4> : public IdHeader_006f8b20, public Values_006f8b20 {};
// src: GUESS (confidence: low)
template <> struct Message_006f8b20<5> : public IdHeader_006f8b20, public Tag_006f8b20, public Values_006f8b20 {};

// Gives the values of a message to a function that takes them by pointer, by reference or as a number.
// src: GUESS (confidence: low)
template <class T> struct Convert_006f8b20;
// src: GUESS (confidence: low)
template <class T> struct Convert_006f8b20<T*>
{
    // src: GUESS (confidence: low)
    static __forceinline T* From(const Values_006f8b20* pValues) { return (T*)pValues; }
};
// src: GUESS (confidence: low)
template <class T> struct Convert_006f8b20<T&>
{
    // src: GUESS (confidence: low)
    static __forceinline T& From(const Values_006f8b20* pValues) { return *(T*)pValues; }
};
// src: GUESS (confidence: low)
template <> struct Convert_006f8b20<int>
{
    // src: GUESS (confidence: low)
    static __forceinline int From(const Values_006f8b20* pValues) { return (int)pValues; }
};

// src: GUESS (confidence: low)
__forceinline void EventHandle_006f8b20::Run(const void* pMessage, lua_CFunction pfnDispatch)
{
    m_pMessage = pMessage;
    CallProtected_006da600(m_pThread, pfnDispatch, this);
    m_pMessage = 0;
}

// Fetches _Event.Dispatch and returns the stack size with it on top.
// src: GUESS (confidence: low)
__forceinline int PushDispatch_006f8b20(lua_State* L, const char* szEvent, const char* szDispatch)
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
    struct Delegate_##REMOVE : public EventDelegate_006f8b20                                                    \
    {                                                                                                           \
    };                                                                                                          \
    void PostNetSession_##REGISTER(int iDelegate);                                                              \
    void Unregister_##REMOVE(const Delegate_##REMOVE& kDelegate);                                               \
    int Dispatch##NAME##_##DISPATCH(lua_State* L)                                                               \
    {                                                                                                           \
        EventHandle_006f8b20* pEvent = (EventHandle_006f8b20*)lua_touserdata(L, 1);                             \
        const Message_006f8b20<OFFSET>* pMessage = (const Message_006f8b20<OFFSET>*)pEvent->m_pMessage;         \
        int iTop = PushDispatch_006f8b20(L, g_szEvent_##DISPATCH, g_szDispatch_##DISPATCH);                     \
        PUSH(L, Convert_006f8b20<ARGS>::From(pMessage));                                                        \
        int iArgs = lua_gettop(L) - iTop;                                                                       \
        lua_call(L, iArgs, 0);                                                                                  \
        return 0;                                                                                               \
    }                                                                                                           \
    struct NAME##_##HANDLE : public EventHandle_006f8b20                                                        \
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
        EventHandle_006f8b20* pEvent = (EventHandle_006f8b20*)lua_touserdata(L, -1);                            \
        if (!pEvent->m_bRegistered)                                                                             \
        {                                                                                                       \
            Delegate_##REMOVE kDelegate;                                                                        \
            kDelegate.m_pfnHandle = (void (EventHandle_006f8b20::*)(const void*))&NAME##_##HANDLE::Handle;      \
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
        EventHandle_006f8b20* pEvent = (EventHandle_006f8b20*)lua_touserdata(L, 1);                             \
        if (pEvent->m_bRegistered)                                                                              \
        {                                                                                                       \
            Delegate_##REMOVE kDelegate;                                                                        \
            kDelegate.m_pfnHandle = (void (EventHandle_006f8b20::*)(const void*))&NAME##_##HANDLE::Handle;      \
            kDelegate.m_pEvent = pEvent;                                                                        \
            Unregister_##REMOVE(kDelegate);                                                                     \
            pEvent->m_bRegistered = false;                                                                      \
        }                                                                                                       \
        return 0;                                                                                               \
    }

// src: EXE [0x006f8b20]
LUA_EVENT(AppInitComplete, 007273d0, 00727450, 006ff5a0, 006f8b20, 00710b00, 0071fb00, 1, char*, LuaNoOp_0085b020)
// src: EXE [0x006f8b90]
LUA_EVENT(CameraViewChanged, 00727490, 00727510, 006ff5d0, 006f8b90, 00710bf0, 004c9b90, 0, const Matrix44_006da690&,
          PushMatrix_006da950)
// src: EXE [0x006f8bf0]
LUA_EVENT(CameraProjectionChanged, 00727550, 007275d0, 006ff600, 006f8bf0, 00710ce0, 0071fb60, 0,
          const Matrix44_006da690&, PushMatrix_006da950)
// src: EXE [0x006f8c50]
LUA_EVENT(AnimationSamplingChanged, 00727610, 00727690, 006ff630, 006f8c50, 00710dd0, 00507120, 0, const int*,
          PushIntToLua)
// src: EXE [0x006f8cb0]
LUA_EVENT(DontRecordCommandStreams, 007276d0, 0062b630, 006ff660, 006f8cb0, 00710ec0, 004e1530, 1, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006f8d20]
LUA_EVENT(RecordCommandStreams, 00727790, 00727810, 006ff690, 006f8d20, 00710fb0, 004e1590, 1, char*, LuaNoOp_0085b020)
// src: EXE [0x006f8d90]
LUA_EVENT(CityHandleCreated, 00727850, 007278d0, 006ff6c0, 006f8d90, 007110a0, 0071fbc0, 0, const int*,
          PushPairRev_006dc340)
// src: EXE [0x006f8df0]
LUA_EVENT(UnitHandleCreated, 00727910, 00727990, 006ff6f0, 006f8df0, 00711190, 0071fc20, 0, const int*,
          PushPair_006dbf10)
// src: EXE [0x006f8e50]
LUA_EVENT(UnitTypeChanged, 007279d0, 00727a50, 006ff720, 006f8e50, 00711280, 004c9bf0, 0, const char*,
          PushFixedString_006f5240)
// src: EXE [0x006f8eb0]
LUA_EVENT(WonderTypeChanged, 00727a90, 00727b10, 006ff750, 006f8eb0, 00711370, 004c9c50, 0, const char*,
          PushFixedString_006f5240)
// src: EXE [0x006f8f10]
LUA_EVENT(WonderStateChanged, 00727b50, 00727bd0, 006ff780, 006f8f10, 00711460, 004c9cb0, 0, const int*, PushIntToLua)
// src: EXE [0x006f8f70]
LUA_EVENT(WonderTogglePlacement, 00727c10, 00727c90, 006ff7b0, 006f8f70, 00711550, 004c9d10, 1, char*, LuaNoOp_0085b020)
// src: EXE [0x006f8fe0]
LUA_EVENT(ToggleDisplayUnits, 00727cd0, 00727d50, 006ff7e0, 006f8fe0, 00711640, 00507180, 1, char*, LuaNoOp_0085b020)
// src: EXE [0x006f9050]
LUA_EVENT(GlobalUnitScale, 00727d90, 00727e10, 006ff810, 006f9050, 00711730, 005071e0, 0, const int*, PushIntToLua)
// src: EXE [0x006f90b0]
LUA_EVENT(LandmarkLibrarySwap, 00727e50, 00727ed0, 006ff840, 006f90b0, 00711820, 005ca5c0, 1, char*, LuaNoOp_0085b020)
// src: EXE [0x006f9120]
LUA_EVENT(UnitLibrarySwap, 00727f10, 00727f90, 006ff870, 006f9120, 00711910, 00507240, 1, char*, LuaNoOp_0085b020)
// src: EXE [0x006f9190]
LUA_EVENT(BuildingLibrarySwap, 00727fd0, 00728050, 006ff8a0, 006f9190, 00711a00, 004e15f0, 0, const int*,
          PushPair_006dbf10)
// src: EXE [0x006f91f0]
LUA_EVENT(SequenceGameInitComplete, 00728090, 00728110, 006ff8d0, 006f91f0, 00711af0, 0071fc80, 1, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006f9260]
LUA_EVENT(StateMachineDumpStates, 00728150, 007281d0, 006ff900, 006f9260, 00711be0, 0071fce0, 0,
          const NameList_006de7d0*, PushNameList_006de7d0)
// src: EXE [0x006f92c0]
LUA_EVENT(StateMachineRequestStates, 00728210, 00728290, 006ff930, 006f92c0, 00711cd0, 00651430, 0,
          const unsigned int*, PushUInt_006db8b0)
// src: EXE [0x006f9320]
LUA_EVENT(StrategicViewStateChanged, 007282d0, 00728350, 006ff960, 006f9320, 00711dc0, 0071fd40, 0,
          const Flags_00595400*, PushFlags_00595400)
// src: EXE [0x006f9380]
LUA_EVENT(AIProcessingStartedForPlayer, 00728390, 00709300, 006ff990, 006f9380, 00711eb0, 0071fda0, 0,
          const NumberedName_00762ab0*, PushNumberedName)
// src: EXE [0x006f93e0]
LUA_EVENT(AIProcessingEndedForPlayer, 00728450, 007284d0, 006ff9c0, 006f93e0, 00711fa0, 0071fe00, 0,
          const NumberedName_00762ab0*, PushNumberedName)
// src: EXE [0x006f9440]
LUA_EVENT(AIProcessingStepChanged, 00728510, 00728590, 006ff9f0, 006f9440, 00712090, 0071fe60, 0,
          const NumberedName_00762ab0*, PushNumberedName)
// src: EXE [0x006f94a0]
LUA_EVENT(GameViewTypeChanged, 007285d0, 00728650, 006ffa20, 006f94a0, 00712180, 0071fec0, 0, const int*,
          PushPair_006dbf10)
