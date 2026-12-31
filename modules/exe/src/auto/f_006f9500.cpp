// The Lua side of the game's events, SerialEventHexSelected to NewGameTurn.
// Every event has the same four functions: Add and the handle's __gc connect it to the game's
// message lists and take it out again, Handle keeps the message and runs Dispatch in protected mode,
// and Dispatch calls the Lua function _Event.Dispatch with the message's values.
#include "LuaApi.h"

// The registered part of an event: the message it is working on and whether it is connected.
// src: GUESS (confidence: low)
struct EventHandle_006f9500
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
struct EventDelegate_006f9500
{
    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    EventHandle_006f9500* m_pEvent;
    // src: GUESS (confidence: low)
    void (EventHandle_006f9500::*m_pfnHandle)(const void* pMessage);
};

// src: GUESS (confidence: low) [0x0086ac00]
int CallProtected_006da600(lua_State* L, lua_CFunction pfn, void* pUser);

// The argument pushers: each one puts the values of its record on the Lua stack.
struct Record_006da9a0;  // src: GUESS (confidence: low)
struct Unk_0078b700;  // src: GUESS (confidence: low)
struct Record_005441b0;  // src: GUESS (confidence: low)
struct Unk_00694500;  // src: GUESS (confidence: low)
struct LuaRecord_006dad00;  // src: GUESS (confidence: low)
struct Vec3_00672df0;  // src: GUESS (confidence: low)
struct Unk_006fc930;  // src: GUESS (confidence: low)
struct IdNameRecord;  // src: GUESS (confidence: low)
struct Entry_004a8c90;  // src: GUESS (confidence: low)
struct Record_00726860;  // src: GUESS (confidence: low)
struct Unk_0076c170;  // src: GUESS (confidence: low)
struct Unk_00466eb0;  // src: GUESS (confidence: low)
struct IntPairMatrix_006db350;  // src: GUESS (confidence: low)
struct FloatIntIntFlagRecord;  // src: GUESS (confidence: low)
struct Path_006db520;  // src: GUESS (confidence: low)
struct Record_006db600;  // src: GUESS (confidence: low)
struct Pair_0051e6a0;  // src: GUESS (confidence: low)
struct LuaRecord_006db6f0;  // src: GUESS (confidence: low)
struct Triple_004c3620;  // src: GUESS (confidence: low)
struct Entry_004364e0;  // src: GUESS (confidence: low)
struct IntPair_0064d780;  // src: GUESS (confidence: low)
struct UnkUInt_00457340;  // src: GUESS (confidence: low)
struct Unk_004ab3c0;  // src: GUESS (confidence: low)
struct IntPair_007b4690;  // src: GUESS (confidence: low)
struct Record_006dc010;  // src: GUESS (confidence: low)
struct Record_007b1de0;  // src: GUESS (confidence: low)
struct Record_00533df0;  // src: GUESS (confidence: low)
struct LuaRecord_006dc2a0;  // src: GUESS (confidence: low)
struct Record_005bf900;  // src: GUESS (confidence: low)
struct Record_005ccc20;  // src: GUESS (confidence: low)
struct Record_00786a00;  // src: GUESS (confidence: low)
struct Unk_0061a8e0;  // src: GUESS (confidence: low)
struct Info_006dd3a0;  // src: GUESS (confidence: low)
struct Record_006dd660;  // src: GUESS (confidence: low)
struct Question_006dd770;  // src: GUESS (confidence: low)
struct Message_006de2b0;  // src: GUESS (confidence: low)
struct Task_006e0470;  // src: GUESS (confidence: low)
struct Values_006df410;  // src: GUESS (confidence: low)
struct Data_007038c0;  // src: GUESS (confidence: low)
struct Data_007039c0;  // src: GUESS (confidence: low)
struct HexText_006df6c0;  // src: GUESS (confidence: low)
struct Data_00704330;  // src: GUESS (confidence: low)
struct WorldText_006e05e0;  // src: GUESS (confidence: low)
struct Outcome_006e07f0;  // src: GUESS (confidence: low)
// src: GUESS (confidence: low) [0x006da900]
void PushShortPair_006da900(lua_State* L, const short* pArgs);
// src: GUESS (confidence: low) [0x006da9a0]
void PushRecord_006da9a0(lua_State* L, const Record_006da9a0* pArgs);
// src: GUESS (confidence: low) [0x006daa60]
void PushData_0078b700(lua_State* L, const Unk_0078b700* pArgs);
// src: GUESS (confidence: low) [0x006daae0]
void PushRecord_005441b0(lua_State* L, const Record_005441b0* pArgs);
// src: GUESS (confidence: low) [0x006dab70]
void PushData_00694500(lua_State* L, const Unk_00694500* pArgs);
// src: GUESS (confidence: low) [0x006dad00]
void PushLuaRecord_006dad00(lua_State* L, const LuaRecord_006dad00* pArgs);
// src: GUESS (confidence: low) [0x006dad90]
void PushVec3_006dad90(lua_State* L, const Vec3_00672df0* pArgs);
// src: GUESS (confidence: low) [0x006dadf0]
void PushData_006fc930(lua_State* L, const Unk_006fc930* pArgs);
// src: GUESS (confidence: low) [0x006db000]
void PushIdNameRecordToLua(lua_State* L, const IdNameRecord* pArgs);
// src: GUESS (confidence: low) [0x006db030]
void Lua_PushEntry_004a8c90(lua_State* L, const Entry_004a8c90* pArgs);
// src: GUESS (confidence: low) [0x006db0f0]
void PushRecord_00726860(lua_State* L, const Record_00726860* pArgs);
// src: GUESS (confidence: low) [0x006db1a0]
void PushData_0076c170(lua_State* L, const Unk_0076c170* pArgs);
// src: GUESS (confidence: low) [0x006db260]
void PushData_00466eb0(lua_State* L, const Unk_00466eb0* pArgs);
// src: GUESS (confidence: low) [0x006db350]
void PushIntPairMatrix_006db350(lua_State* L, const IntPairMatrix_006db350& kArgs);
// src: GUESS (confidence: low) [0x006db3d0]
void PushFloatIntIntFlagRecordToLua(lua_State* L, const FloatIntIntFlagRecord* pArgs);
// src: GUESS (confidence: low) [0x006db4e0]
void PushText_006db4e0(lua_State* L, const char* pArgs);
// src: GUESS (confidence: low) [0x006db4f0]
void PushFloatToLua(lua_State* L, const float* pArgs);
// src: GUESS (confidence: low) [0x006db520]
void PushPath_006db520(lua_State* L, const Path_006db520* pArgs);
// src: GUESS (confidence: low) [0x006db600]
void PushRecord_006db600(lua_State* L, const Record_006db600& kArgs);
// src: GUESS (confidence: low) [0x006db6b0]
void PushPair_0051e6a0(lua_State* L, const Pair_0051e6a0* pArgs);
// src: GUESS (confidence: low) [0x006db6f0]
void PushRecord_006db6f0(lua_State* L, const LuaRecord_006db6f0* pArgs);
// src: GUESS (confidence: low) [0x006db7c0]
void PushTriple_004c3620(lua_State* L, const Triple_004c3620* pArgs);
// src: GUESS (confidence: low) [0x006db800]
void PushIntToLua(lua_State* L, const int* pArgs);
// src: GUESS (confidence: low) [0x006db920]
void PushBoolToLua(lua_State* L, const bool* pArgs);
// src: GUESS (confidence: low) [0x006dba80]
void Lua_PushEntry_004364e0(lua_State* L, const Entry_004364e0* pArgs);
// src: GUESS (confidence: low) [0x006dbae0]
void PushPairSecondToLua(lua_State* L, const IntPair_0064d780* pArgs);
// src: GUESS (confidence: low) [0x006dbcf0]
void PushUIntSecond_006dbcf0(lua_State* L, const UnkUInt_00457340* pArgs);
// src: GUESS (confidence: low) [0x006dbd20]
void PushIntAsNumberToLua(lua_State* L, const int* pArgs);
// src: GUESS (confidence: low) [0x006dbdc0]
void PushData_004ab3c0(lua_State* L, const Unk_004ab3c0* pArgs);
// src: GUESS (confidence: low) [0x006dbf10]
void PushPair_006dbf10(lua_State* L, const int* pArgs);
// src: GUESS (confidence: low) [0x006dbf60]
void PushIntPair_007b4690(lua_State* L, const IntPair_007b4690* pArgs);
// src: GUESS (confidence: low) [0x006dc010]
void PushRecord_006dc010(lua_State* L, const Record_006dc010* pArgs);
// src: GUESS (confidence: low) [0x006dc080]
void PushRecord_007b1de0(lua_State* L, const Record_007b1de0* pArgs);
// src: GUESS (confidence: low) [0x006dc260]
void PushRecord_00533df0(lua_State* L, const Record_00533df0* pArgs);
// src: GUESS (confidence: low) [0x006dc2f0]
void PushLuaRecord_006dc2f0(lua_State* L, const LuaRecord_006dc2a0* pArgs);
// src: GUESS (confidence: low) [0x006dc340]
void PushPairRev_006dc340(lua_State* L, const int* pArgs);
// src: GUESS (confidence: low) [0x006dc3b0]
void PushRecord_005bf900(lua_State* L, const Record_005bf900* pArgs);
// src: GUESS (confidence: low) [0x006dc420]
void PushRecord_005ccc20(lua_State* L, const Record_005ccc20* pArgs);
// src: GUESS (confidence: low) [0x006dc4e0]
void PushRecord_00786a00(lua_State* L, const Record_00786a00* pArgs);
// src: GUESS (confidence: low) [0x006dc590]
void PushData_0061a8e0(lua_State* L, const Unk_0061a8e0* pArgs);
// src: GUESS (confidence: low) [0x006dd3a0]
void PushInfo_006dd3a0(lua_State* L, const Info_006dd3a0* pArgs);
// src: GUESS (confidence: low) [0x006dd660]
void PushRecord_006dd660(lua_State* L, const Record_006dd660* pArgs);
// src: GUESS (confidence: low) [0x006dd770]
void PushQuestion_006dd770(lua_State* L, const Question_006dd770* pArgs);
// src: GUESS (confidence: low) [0x006de2b0]
void PushMessage_006de2b0(lua_State* L, const Message_006de2b0& kArgs);
// src: GUESS (confidence: low) [0x006de670]
void PushTask_006de670(lua_State* L, const Task_006e0470* pArgs);
// src: GUESS (confidence: low) [0x006df480]
void PushValues_006df480(lua_State* L, const Values_006df410* pArgs);
// src: GUESS (confidence: low) [0x006df570]
void PushMessage_006df570(lua_State* L, const Data_007038c0* pArgs);
// src: GUESS (confidence: low) [0x006df660]
void PushMessage_006df660(lua_State* L, const Data_007039c0* pArgs);
// src: GUESS (confidence: low) [0x006df770]
void PushHexText_006df770(lua_State* L, const HexText_006df6c0* pArgs);
// src: GUESS (confidence: low) [0x006df7a0]
void PushPath_006df7a0(lua_State* L, const wchar_t* pArgs);
// src: GUESS (confidence: low) [0x006df8f0]
void PushData_006df8f0(lua_State* L, const Data_00704330* pArgs);
// src: GUESS (confidence: low) [0x006e0660]
void PushWorldText_006e0660(lua_State* L, const WorldText_006e05e0* pArgs);
// src: GUESS (confidence: low) [0x006e07f0]
void PushOutcome_006e07f0(lua_State* L, const Outcome_006e07f0* pArgs);
// src: GUESS (confidence: low) [0x0085b020]
void LuaNoOp_0085b020(void* pState, char* pArgs);

// A message is an optional header, a tag and the values. The number is the offset of the values.
// src: GUESS (confidence: low)
struct IdHeader_006f9500
{
    int m_iId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EmptyHeader_006f9500
{
};
// src: GUESS (confidence: low)
struct Tag_006f9500
{
};
// src: GUESS (confidence: low)
struct Values_006f9500
{
};
// src: GUESS (confidence: low)
template <int OFFSET> struct Message_006f9500;
// src: GUESS (confidence: low)
template <> struct Message_006f9500<0> : public Values_006f9500 {};
// src: GUESS (confidence: low)
template <> struct Message_006f9500<1> : public EmptyHeader_006f9500, public Values_006f9500 {};
// src: GUESS (confidence: low)
template <> struct Message_006f9500<4> : public IdHeader_006f9500, public Values_006f9500 {};
// src: GUESS (confidence: low)
template <> struct Message_006f9500<5> : public IdHeader_006f9500, public Tag_006f9500, public Values_006f9500 {};

// Gives the values of a message to a function that takes them by pointer, by reference or as a number.
// src: GUESS (confidence: low)
template <class T> struct Convert_006f9500;
// src: GUESS (confidence: low)
template <class T> struct Convert_006f9500<T*>
{
    // src: GUESS (confidence: low)
    static __forceinline T* From(const Values_006f9500* pValues) { return (T*)pValues; }
};
// src: GUESS (confidence: low)
template <class T> struct Convert_006f9500<T&>
{
    // src: GUESS (confidence: low)
    static __forceinline T& From(const Values_006f9500* pValues) { return *(T*)pValues; }
};
// src: GUESS (confidence: low)
template <> struct Convert_006f9500<int>
{
    // src: GUESS (confidence: low)
    static __forceinline int From(const Values_006f9500* pValues) { return (int)pValues; }
};

// src: GUESS (confidence: low)
__forceinline void EventHandle_006f9500::Run(const void* pMessage, lua_CFunction pfnDispatch)
{
    m_pMessage = pMessage;
    CallProtected_006da600(m_pThread, pfnDispatch, this);
    m_pMessage = 0;
}

// Fetches _Event.Dispatch and returns the stack size with it on top.
// src: GUESS (confidence: low)
__forceinline int PushDispatch_006f9500(lua_State* L, const char* szEvent, const char* szDispatch)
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
    struct Delegate_##REMOVE : public EventDelegate_006f9500                                                    \
    {                                                                                                           \
    };                                                                                                          \
    void PostNetSession_##REGISTER(int iDelegate);                                                              \
    void Unregister_##REMOVE(const Delegate_##REMOVE& kDelegate);                                               \
    int Dispatch##NAME##_##DISPATCH(lua_State* L)                                                               \
    {                                                                                                           \
        EventHandle_006f9500* pEvent = (EventHandle_006f9500*)lua_touserdata(L, 1);                             \
        const Message_006f9500<OFFSET>* pMessage = (const Message_006f9500<OFFSET>*)pEvent->m_pMessage;         \
        int iTop = PushDispatch_006f9500(L, g_szEvent_##DISPATCH, g_szDispatch_##DISPATCH);                     \
        PUSH(L, Convert_006f9500<ARGS>::From(pMessage));                                                        \
        int iArgs = lua_gettop(L) - iTop;                                                                       \
        lua_call(L, iArgs, 0);                                                                                  \
        return 0;                                                                                               \
    }                                                                                                           \
    struct NAME##_##HANDLE : public EventHandle_006f9500                                                        \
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
        EventHandle_006f9500* pEvent = (EventHandle_006f9500*)lua_touserdata(L, -1);                            \
        if (!pEvent->m_bRegistered)                                                                             \
        {                                                                                                       \
            Delegate_##REMOVE kDelegate;                                                                        \
            kDelegate.m_pfnHandle = (void (EventHandle_006f9500::*)(const void*))&NAME##_##HANDLE::Handle;      \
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
        EventHandle_006f9500* pEvent = (EventHandle_006f9500*)lua_touserdata(L, 1);                             \
        if (pEvent->m_bRegistered)                                                                              \
        {                                                                                                       \
            Delegate_##REMOVE kDelegate;                                                                        \
            kDelegate.m_pfnHandle = (void (EventHandle_006f9500::*)(const void*))&NAME##_##HANDLE::Handle;      \
            kDelegate.m_pEvent = pEvent;                                                                        \
            Unregister_##REMOVE(kDelegate);                                                                     \
            pEvent->m_bRegistered = false;                                                                      \
        }                                                                                                       \
        return 0;                                                                                               \
    }

// src: EXE [0x006f9500]
LUA_EVENT(SerialEventHexSelected, 00728690, 00728710, 006ffa50, 006f9500, 00712270, 0071ff20, 0, const short*,
          PushShortPair_006da900)
// src: EXE [0x006f9560]
LUA_EVENT(SerialEventHexDeSelected, 00728750, 007287d0, 006ffa80, 006f9560, 00712360, 0071ff80, 0, const int*,
          PushPair_006dbf10)
// src: EXE [0x006f95c0]
LUA_EVENT(SerialEventMouseOverHex, 00728810, 00728890, 006ffab0, 006f95c0, 00712450, 005d1820, 0, const short*,
          PushShortPair_006da900)
// src: EXE [0x006f9620]
LUA_EVENT(SerialEventTest, 007288d0, 00728950, 006ffae0, 006f9620, 00712540, 0071fff0, 5, char*, LuaNoOp_0085b020)
// src: EXE [0x006f9690]
LUA_EVENT(SerialEventTestAnimations, 00728990, 00728a10, 006ffb10, 006f9690, 00712630, 004e1710, 5, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006f9700]
LUA_EVENT(SerialEventStartGame, 00728a50, 00728ad0, 006ffb40, 006f9700, 00712720, 004d44e0, 5, char*, LuaNoOp_0085b020)
// src: EXE [0x006f9770]
LUA_EVENT(SerialEventCameraBack, 00728b10, 00728b90, 006ffb70, 006f9770, 00712810, 0055fb60, 5, char*, LuaNoOp_0085b020)
// src: EXE [0x006f97e0]
LUA_EVENT(SerialEventCameraStartMovingBack, 00728bd0, 00728c50, 006ffba0, 006f97e0, 00712900, 0055fbc0, 5, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006f9850]
LUA_EVENT(SerialEventCameraStopMovingBack, 00728c90, 00728d10, 006ffbd0, 006f9850, 007129f0, 0055fc20, 5, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006f98c0]
LUA_EVENT(SerialEventCameraForward, 00728d50, 00728dd0, 006ffc00, 006f98c0, 00712ae0, 0055fa40, 5, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006f9930]
LUA_EVENT(SerialEventCameraStartMovingForward, 00728e10, 00728e90, 006ffc30, 006f9930, 00712bd0, 0055faa0, 5, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006f99a0]
LUA_EVENT(SerialEventCameraStopMovingForward, 00728ed0, 00728f50, 006ffc60, 006f99a0, 00712cc0, 0055fb00, 5, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006f9a10]
LUA_EVENT(SerialEventCameraLeft, 00728f90, 00729010, 006ffc90, 006f9a10, 00712db0, 00720050, 5, char*, LuaNoOp_0085b020)
// src: EXE [0x006f9a80]
LUA_EVENT(SerialEventCameraStartMovingLeft, 00729050, 007290d0, 006ffcc0, 006f9a80, 00712ea0, 0055fc80, 5, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006f9af0]
LUA_EVENT(SerialEventCameraStopMovingLeft, 00729110, 00654b70, 006ffcf0, 006f9af0, 00712f90, 0055fce0, 5, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006f9b60]
LUA_EVENT(SerialEventCameraRight, 007291d0, 00729250, 006ffd20, 006f9b60, 00713080, 007200b0, 5, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006f9bd0]
LUA_EVENT(SerialEventCameraStartMovingRight, 00729290, 00729310, 006ffd50, 006f9bd0, 00713170, 0055fd40, 5, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006f9c40]
LUA_EVENT(SerialEventCameraStopMovingRight, 00729350, 007293d0, 006ffd80, 006f9c40, 00713260, 0055fda0, 5, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006f9cb0]
LUA_EVENT(CameraStartRotatingCW, 00729410, 00729490, 006ffdb0, 006f9cb0, 00713350, 0055fe00, 5, char*, LuaNoOp_0085b020)
// src: EXE [0x006f9d20]
LUA_EVENT(CameraStopRotatingCW, 007294d0, 004997e0, 006ffde0, 006f9d20, 00713440, 0055fe60, 5, char*, LuaNoOp_0085b020)
// src: EXE [0x006f9d90]
LUA_EVENT(CameraStartRotatingCCW, 00729590, 00729610, 006ffe10, 006f9d90, 00713530, 0055fec0, 5, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006f9e00]
LUA_EVENT(CameraStopRotatingCCW, 00729650, 007296d0, 006ffe40, 006f9e00, 00713620, 0055ff20, 5, char*, LuaNoOp_0085b020)
// src: EXE [0x006f9e70]
LUA_EVENT(CameraStartPitchingUp, 00729710, 00729790, 006ffe70, 006f9e70, 00713710, 00720110, 5, char*, LuaNoOp_0085b020)
// src: EXE [0x006f9ee0]
LUA_EVENT(CameraStopPitchingUp, 007297d0, 00729850, 006ffea0, 006f9ee0, 00713800, 00720170, 5, char*, LuaNoOp_0085b020)
// src: EXE [0x006f9f50]
LUA_EVENT(CameraStartPitchingDown, 00729890, 00729910, 006ffed0, 006f9f50, 007138f0, 007201d0, 5, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006f9fc0]
LUA_EVENT(CameraStopPitchingDown, 00729950, 007299d0, 006fff00, 006f9fc0, 007139e0, 00720230, 5, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fa030]
LUA_EVENT(SerialEventCameraIn, 00729a10, 00729a90, 006fff30, 006fa030, 00713ad0, 00720290, 0, const Record_006dc010*,
          PushRecord_006dc010)
// src: EXE [0x006fa090]
LUA_EVENT(SerialEventCameraOut, 00729ad0, 00729b50, 006fff60, 006fa090, 00713bc0, 007202f0, 0, const Record_006dc010*,
          PushRecord_006dc010)
// src: EXE [0x006fa0f0]
LUA_EVENT(SerialEventCameraSetCenterAndZoom, 00729b90, 00729c10, 006fff90, 006fa0f0, 00713cb0, 0055fff0, 4,
          const Vec3_00672df0*, PushVec3_006dad90)
// src: EXE [0x006fa160]
LUA_EVENT(SerialEventScreenShot, 00729c50, 00729cd0, 006fffc0, 006fa160, 00713da0, 0049ab40, 4, const bool*,
          PushBoolToLua)
// src: EXE [0x006fa1d0]
LUA_EVENT(SerialEventHexGridOn, 00729d10, 00729d90, 006ffff0, 006fa1d0, 00713e90, 004f0ee0, 1, char*, LuaNoOp_0085b020)
// src: EXE [0x006fa240]
LUA_EVENT(SerialEventHexGridOff, 00729dd0, 00729e50, 00700020, 006fa240, 00713f80, 004f0f40, 1, char*, LuaNoOp_0085b020)
// src: EXE [0x006fa2b0]
LUA_EVENT(SerialEventHexHighlight, 00729e90, 00729f10, 00700050, 006fa2b0, 00714070, 004f87e0, 0,
          const HexText_006df6c0*, PushHexText_006df770)
// src: EXE [0x006fa310]
LUA_EVENT(SerialEventHexCultureChanged, 00729f50, 00729fd0, 00700080, 006fa310, 00714160, 004edcb0, 4,
          const Unk_006fc930*, PushData_006fc930)
// src: EXE [0x006fa380]
LUA_EVENT(ClearHexHighlights, 0072a010, 0072a090, 007000b0, 006fa380, 00714250, 004f8840, 1, char*, LuaNoOp_0085b020)
// src: EXE [0x006fa3f0]
LUA_EVENT(ClearHexHighlightStyle, 0072a0d0, 0072a150, 007000e0, 006fa3f0, 00714340, 004f88a0, 0, const char*,
          PushText_006db4e0)
// src: EXE [0x006fa450]
LUA_EVENT(SerialEventTerrainOverlayMod, 0072a190, 0072a210, 00700110, 006fa450, 00714430, 00629cd0, 4,
          const IntPairMatrix_006db350&, PushIntPairMatrix_006db350)
// src: EXE [0x006fa4c0]
LUA_EVENT(SerialEventTerrainDecalCreated, 0072a250, 0072a2d0, 00700140, 006fa4c0, 00714520, 00720350, 4, const int*,
          PushPair_006dbf10)
// src: EXE [0x006fa530]
LUA_EVENT(SerialEventEraChanged, 0072a310, 0072a390, 00700170, 006fa530, 00714610, 00601840, 4, const int*,
          PushPair_006dbf10)
// src: EXE [0x006fa5a0]
LUA_EVENT(SerialEventCityCreated, 0072a3d0, 0072a450, 007001a0, 006fa5a0, 00714700, 005d1f40, 4, const Data_007038c0*,
          PushMessage_006df570)
// src: EXE [0x006fa610]
LUA_EVENT(CityRuinsCreated, 0072a490, 0072a510, 007001d0, 006fa610, 007147f0, 006018a0, 4, const Data_007038c0*,
          PushMessage_006df570)
// src: EXE [0x006fa680]
LUA_EVENT(SerialEventCityCaptured, 0072a550, 0072a5d0, 00700200, 006fa680, 007148e0, 005d2000, 4,
          const Data_007039c0*, PushMessage_006df660)
// src: EXE [0x006fa6f0]
LUA_EVENT(SerialEventCityDestroyed, 0072a610, 0072a690, 00700230, 006fa6f0, 007149d0, 005d2060, 4,
          const Data_007039c0*, PushMessage_006df660)
// src: EXE [0x006fa760]
LUA_EVENT(SerialEventCityCultureChanged, 0072a6d0, 0072a750, 00700260, 006fa760, 00714ac0, 005d20c0, 4,
          const Record_006da9a0*, PushRecord_006da9a0)
// src: EXE [0x006fa7d0]
LUA_EVENT(SerialEventCityPopulationChanged, 0072a790, 0072a810, 00700290, 006fa7d0, 00714bb0, 005d1fa0, 4,
          const Unk_0078b700*, PushData_0078b700)
// src: EXE [0x006fa840]
LUA_EVENT(SerialEventCitySetDamage, 0072a850, 0072a8d0, 007002c0, 006fa840, 00714ca0, 005d2120, 4,
          const Unk_00694500*, PushData_00694500)
// src: EXE [0x006fa8b0]
LUA_EVENT(SerialEventEnterCityScreen, 0072a910, 006d1180, 007002f0, 006fa8b0, 00714d90, 005d1880, 1, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fa920]
LUA_EVENT(SerialEventExitCityScreen, 0072a9d0, 0072aa50, 00700320, 006fa920, 00714e80, 005d18e0, 1, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fa990]
LUA_EVENT(SerialEventBuildingSizeChanged, 0072aa90, 0072ab10, 00700350, 006fa990, 00714f70, 004e1770, 0, const float*,
          PushFloatToLua)
// src: EXE [0x006fa9f0]
LUA_EVENT(EventOpenOptionsScreen, 0072ab50, 0072abd0, 00700380, 006fa9f0, 00715060, 007203b0, 1, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006faa60]
LUA_EVENT(SerialEventCityContinentChanged, 0072ac10, 0072ac90, 007003b0, 006faa60, 00715150, 00601ae0, 0,
          const Record_005441b0*, PushRecord_005441b0)
// src: EXE [0x006faac0]
LUA_EVENT(SerialEventRoadCreated, 0072acd0, 0072ad50, 007003e0, 006faac0, 00715240, 0060e460, 4,
          const LuaRecord_006dad00*, PushLuaRecord_006dad00)
// src: EXE [0x006fab30]
LUA_EVENT(SerialEventRoadDestroyed, 0072ad90, 0072ae10, 00700410, 006fab30, 00715330, 005d1ee0, 4, const short*,
          PushShortPair_006da900)
// src: EXE [0x006faba0]
LUA_EVENT(SerialEventFeatureCreated, 0072ae50, 0072aed0, 00700440, 006faba0, 00715420, 005d1940, 4,
          const Unk_0076c170*, PushData_0076c170)
// src: EXE [0x006fac10]
LUA_EVENT(SerialEventFeatureDestroyed, 0072af10, 0072af90, 00700470, 006fac10, 00715510, 005d19a0, 4, const short*,
          PushShortPair_006da900)
// src: EXE [0x006fac80]
LUA_EVENT(SerialEventRawResourceCreated, 0072afd0, 0072b050, 007004a0, 006fac80, 00715600, 00654c80, 4,
          const Unk_0076c170*, PushData_0076c170)
// src: EXE [0x006facf0]
LUA_EVENT(SerialEventRawResourceDestroyed, 0072b090, 0072b110, 007004d0, 006facf0, 007156f0, 00654ce0, 4,
          const short*, PushShortPair_006da900)
// src: EXE [0x006fad60]
LUA_EVENT(SerialEventRawResourceIconCreated, 0072b150, 0072b1d0, 00700500, 006fad60, 007157e0, 005d1c40, 4,
          const Unk_00466eb0*, PushData_00466eb0)
// src: EXE [0x006fadd0]
LUA_EVENT(SerialEventRawResourceIconDestroyed, 0072b210, 0072b290, 00700530, 006fadd0, 007158d0, 005d1ca0, 4,
          const short*, PushShortPair_006da900)
// src: EXE [0x006fae40]
LUA_EVENT(SerialEventImprovementCreated, 0072b2d0, 0072b350, 00700560, 006fae40, 007159c0, 004c9a70, 4,
          const Unk_0076c170*, PushData_0076c170)
// src: EXE [0x006faeb0]
LUA_EVENT(SerialEventImprovementDestroyed, 0072b390, 0072b410, 00700590, 006faeb0, 00715ab0, 004c9ad0, 4,
          const short*, PushShortPair_006da900)
// src: EXE [0x006faf20]
LUA_EVENT(SerialEventImprovementIconCreated, 0072b450, 0072b4d0, 007005c0, 006faf20, 00715ba0, 005d1d00, 4,
          const Unk_00466eb0*, PushData_00466eb0)
// src: EXE [0x006faf90]
LUA_EVENT(SerialEventImprovementIconDestroyed, 0072b510, 0072b590, 007005f0, 006faf90, 00715c90, 005d1d60, 4,
          const short*, PushShortPair_006da900)
// src: EXE [0x006fb000]
LUA_EVENT(SerialEventForestCreated, 0072b5d0, 0072b650, 00700620, 006fb000, 00715d80, 005d1a00, 4, const int*,
          PushPair_006dbf10)
// src: EXE [0x006fb070]
LUA_EVENT(SerialEventForestRemoved, 0072b690, 0072b710, 00700650, 006fb070, 00715e70, 005d1a60, 4, const int*,
          PushPair_006dbf10)
// src: EXE [0x006fb0e0]
LUA_EVENT(SerialEventJungleCreated, 0072b750, 0072b7d0, 00700680, 006fb0e0, 00715f60, 005d1ac0, 4, const int*,
          PushPair_006dbf10)
// src: EXE [0x006fb150]
LUA_EVENT(SerialEventJungleRemoved, 0072b810, 0072b890, 007006b0, 006fb150, 00716050, 005d1b20, 4, const int*,
          PushPair_006dbf10)
// src: EXE [0x006fb1c0]
LUA_EVENT(SerialEventUnitCreated, 0072b8d0, 0072b950, 007006e0, 006fb1c0, 00716140, 005d2180, 4, const Data_00704330*,
          PushData_006df8f0)
// src: EXE [0x006fb230]
LUA_EVENT(SerialEventUnitDestroyed, 0072b990, 0072ba10, 00700710, 006fb230, 00716230, 005d21e0, 4, const int*,
          PushPairRev_006dc340)
// src: EXE [0x006fb2a0]
LUA_EVENT(UnitVisibilityChanged, 0072ba50, 0072bad0, 00700740, 006fb2a0, 00716320, 005d25a0, 4,
          const LuaRecord_006dc2a0*, PushLuaRecord_006dc2f0)
// src: EXE [0x006fb370]
LUA_EVENT(SerialEventUnitSetDamage, 0072bbd0, 0072bc50, 007007a0, 006fb370, 00716500, 005d2360, 4,
          const Record_005bf900*, PushRecord_005bf900)
// src: EXE [0x006fb3e0]
LUA_EVENT(UnitActionChanged, 0072bc90, 0072bd10, 007007d0, 006fb3e0, 007165f0, 005d2420, 4, const int*,
          PushPairRev_006dc340)
// src: EXE [0x006fb450]
LUA_EVENT(UnitEmbark, 0072bd50, 0072bdd0, 00700800, 006fb450, 007166e0, 005d2480, 4, const Record_005ccc20*,
          PushRecord_005ccc20)
// src: EXE [0x006fb4c0]
LUA_EVENT(UnitGarrison, 0072be10, 0072be90, 00700830, 006fb4c0, 007167d0, 005d23c0, 4, const Record_005ccc20*,
          PushRecord_005ccc20)
// src: EXE [0x006fb530]
LUA_EVENT(UnitShouldDimFlag, 0072bed0, 0072bf50, 00700860, 006fb530, 007168c0, 005d24e0, 4, const Record_005ccc20*,
          PushRecord_005ccc20)
// src: EXE [0x006fb5a0]
LUA_EVENT(UnitMarkThreatening, 0072bf90, 0072c010, 00700890, 006fb5a0, 007169b0, 005d2540, 4, const Record_005ccc20*,
          PushRecord_005ccc20)
// src: EXE [0x006fb610]
LUA_EVENT(SerialEventUnitMoveToHexes, 0072c050, 0072c0d0, 007008c0, 006fb610, 00716aa0, 005d2240, 4, const int*,
          PushPairRev_006dc340)
// src: EXE [0x006fb680]
LUA_EVENT(SerialEventUnitMove, 0072c110, 0072c190, 007008f0, 006fb680, 00716b90, 00720410, 4, const int*,
          PushPairRev_006dc340)
// src: EXE [0x006fb6f0]
LUA_EVENT(SerialEventUnitTeleportedToHex, 0072c1d0, 0072c250, 00700920, 006fb6f0, 00716c80, 005d22a0, 4,
          const Record_00786a00*, PushRecord_00786a00)
// src: EXE [0x006fb760]
LUA_EVENT(SerialEventUnitFacingChanged, 0072c290, 0072c310, 00700950, 006fb760, 00716d70, 0061d630, 4,
          const Record_00533df0*, PushRecord_00533df0)
// src: EXE [0x006fb7d0]
LUA_EVENT(UnitNameChanged, 0072c350, 0072c3d0, 00700980, 006fb7d0, 00716e60, 00720470, 4, const int*,
          PushPairRev_006dc340)
// src: EXE [0x006fb840]
LUA_EVENT(UnitSelectionChanged, 0072c410, 0072c490, 007009b0, 006fb840, 00716f50, 005d2300, 4, const Unk_0061a8e0*,
          PushData_0061a8e0)
// src: EXE [0x006fb8b0]
LUA_EVENT(UnitSelectionCleared, 0072c4d0, 0072c550, 007009e0, 006fb8b0, 00717040, 007204d0, 5, char*, LuaNoOp_0085b020)
// src: EXE [0x006fb920]
LUA_EVENT(GoldenAgeStarted, 0072c590, 0072c610, 00700a10, 006fb920, 00717130, 00720530, 5, char*, LuaNoOp_0085b020)
// src: EXE [0x006fb990]
LUA_EVENT(GoldenAgeEnded, 0072c650, 0072c6d0, 00700a40, 006fb990, 00717220, 00720590, 5, char*, LuaNoOp_0085b020)
// src: EXE [0x006fba00]
LUA_EVENT(UnitFlagUpdated, 0072c710, 0072c790, 00700a70, 006fba00, 00717310, 007205f0, 4,
          const FloatIntIntFlagRecord*, PushFloatIntIntFlagRecordToLua)
// src: EXE [0x006fba70]
LUA_EVENT(UnitDataEdited, 0072c7d0, 0072c850, 00700aa0, 006fba70, 00717400, 00507300, 4, const Record_006dd660*,
          PushRecord_006dd660)
// src: EXE [0x006fbae0]
LUA_EVENT(UnitDataRequested, 0072c890, 0072c910, 00700ad0, 006fbae0, 007174f0, 00507360, 4, const int*, PushIntToLua)
// src: EXE [0x006fbb50]
LUA_EVENT(UnitDebugFSM, 0072c950, 0072c9d0, 00700b00, 006fbb50, 007175e0, 005073c0, 4, const int*, PushIntToLua)
// src: EXE [0x006fbbc0]
LUA_EVENT(GameOptionsChanged, 0072ca10, 0072ca90, 00700b30, 006fbbc0, 007176d0, 00720650, 1, char*, LuaNoOp_0085b020)
// src: EXE [0x006fbc30]
LUA_EVENT(GraphicsOptionsChanged, 0072cad0, 0072cb50, 00700b60, 006fbc30, 007177c0, 0049ad20, 1, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fbca0]
LUA_EVENT(SerialEventLeaderToggleDebugCam, 0072cb90, 00684250, 00700b90, 006fbca0, 007178b0, 0058abc0, 1, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fbd10]
LUA_EVENT(SerialEventUnitFlagSelected, 0072cc50, 0072ccd0, 00700bc0, 006fbd10, 007179a0, 0066d5b0, 0, const int*,
          PushPairRev_006dc340)
// src: EXE [0x006fbd70]
LUA_EVENT(SerialEventGameMessagePopup, 0072cd10, 0072cd90, 00700bf0, 006fbd70, 00717a90, 007206b0, 4,
          const Question_006dd770*, PushQuestion_006dd770)
// src: EXE [0x006fbde0]
LUA_EVENT(SerialEventGameMessagePopupShown, 0072cdd0, 0072ce50, 00700c20, 006fbde0, 00717b80, 00720710, 4,
          const Question_006dd770*, PushQuestion_006dd770)
// src: EXE [0x006fbe50]
LUA_EVENT(SerialEventGameMessagePopupProcessed, 0072ce90, 0072cf10, 00700c50, 006fbe50, 00717c70, 0066d8b0, 4,
          const int*, PushPair_006dbf10)
// src: EXE [0x006fbec0]
LUA_EVENT(SerialEventDawnOfManShow, 0072cf50, 0072cfd0, 00700c80, 006fbec0, 00717d60, 0066d910, 0, const int*,
          PushIntToLua)
// src: EXE [0x006fbf20]
LUA_EVENT(SerialEventDawnOfManHide, 0072d010, 0072d090, 00700cb0, 006fbf20, 00717e50, 0066d970, 0, const int*,
          PushIntToLua)
// src: EXE [0x006fbf80]
LUA_EVENT(HexFOWStateChanged, 0072d0d0, 0072d150, 00700ce0, 006fbf80, 00717f40, 005356c0, 4, const Values_006df410*,
          PushValues_006df480)
// src: EXE [0x006fbff0]
LUA_EVENT(GameplayAlertMessage, 0072d190, 0072d210, 00700d10, 006fbff0, 00718030, 00720770, 4, const char*,
          PushText_006db4e0)
// src: EXE [0x006fc060]
LUA_EVENT(InterfaceModeChanged, 0072d250, 0072d2d0, 00700d40, 006fc060, 00718120, 007207d0, 0, const int*,
          PushPair_006dbf10)
// src: EXE [0x006fc0c0]
LUA_EVENT(HexYieldMightHaveChanged, 0072d310, 0072d390, 00700d70, 006fc0c0, 00718210, 0068b1e0, 4, const short*,
          PushShortPair_006da900)
// src: EXE [0x006fc130]
LUA_EVENT(ExitToMainMenu, 0072d3d0, 0072d450, 00700da0, 006fc130, 00718300, 0066d610, 1, char*, LuaNoOp_0085b020)
// src: EXE [0x006fc1a0]
LUA_EVENT(NotificationAdded, 0072d490, 0072d510, 00700dd0, 006fc1a0, 007183f0, 00720830, 0, const Record_006db600&,
          PushRecord_006db600)
// src: EXE [0x006fc200]
LUA_EVENT(NotificationRemoved, 0072d550, 0072d5d0, 00700e00, 006fc200, 007184e0, 00720890, 0, const Pair_0051e6a0*,
          PushPair_0051e6a0)
// src: EXE [0x006fc260]
LUA_EVENT(NotificationActivated, 0072d610, 0072d690, 00700e30, 006fc260, 007185d0, 007208f0, 0,
          const LuaRecord_006db6f0*, PushRecord_006db6f0)
// src: EXE [0x006fc2c0]
LUA_EVENT(ActivePlayerTurnStart, 0072d6d0, 0072d750, 00700e60, 006fc2c0, 007186c0, 004c9e30, 5, char*, LuaNoOp_0085b020)
// src: EXE [0x006fc330]
LUA_EVENT(ActivePlayerTurnEnd, 0072d790, 0072d810, 00700e90, 006fc330, 007187b0, 004c9dd0, 5, char*, LuaNoOp_0085b020)
// src: EXE [0x006fc3a0]
LUA_EVENT(RemotePlayerTurnStart, 0072d850, 0072d8d0, 00700ec0, 006fc3a0, 007188a0, 00720950, 5, char*, LuaNoOp_0085b020)
// src: EXE [0x006fc410]
LUA_EVENT(RemotePlayerTurnEnd, 0072d910, 0072d990, 00700ef0, 006fc410, 00718990, 007209b0, 5, char*, LuaNoOp_0085b020)
// src: EXE [0x006fc480]
LUA_EVENT(TechAcquired, 0072d9d0, 0072da50, 00700f20, 006fc480, 00718a80, 00654d40, 0, const Pair_0051e6a0*,
          PushPair_0051e6a0)
// src: EXE [0x006fc4e0]
LUA_EVENT(PlayerChoseToLoadGame, 0072da90, 0072db10, 00700f50, 006fc4e0, 00718b70, 0066d670, 0, const Info_006dd3a0*,
          PushInfo_006dd3a0)
// src: EXE [0x006fc540]
LUA_EVENT(PlayerChoseToLoadMap, 0072db50, 0072dbd0, 00700f80, 006fc540, 00718c60, 0066d6d0, 0, const Info_006dd3a0*,
          PushInfo_006dd3a0)
// src: EXE [0x006fc5a0]
LUA_EVENT(UIPathFinderUpdate, 0072dc10, 0072dc90, 00700fb0, 006fc5a0, 00718d50, 005d2660, 0, const Path_006db520*,
          PushPath_006db520)
// src: EXE [0x006fc600]
LUA_EVENT(DisplayMovementIndicator, 0072dcd0, 0072dd50, 00700fe0, 006fc600, 00718e40, 005d2600, 0, const bool*,
          PushBoolToLua)
// src: EXE [0x006fc660]
LUA_EVENT(NotifyAILeaderInGame, 0072dd90, 0072de10, 00701010, 006fc660, 00718f30, 0058ace0, 4, const IdNameRecord*,
          PushIdNameRecordToLua)
// src: EXE [0x006fc6d0]
LUA_EVENT(AILeaderMessage, 0072de50, 0072ded0, 00701040, 006fc6d0, 00719020, 0058ac80, 4, const Entry_004a8c90*,
          Lua_PushEntry_004a8c90)
// src: EXE [0x006fc740]
LUA_EVENT(TeamMet, 0072df10, 0072df90, 00701070, 006fc740, 00719110, 00720a10, 4, const int*, PushPair_006dbf10)
// src: EXE [0x006fc7b0]
LUA_EVENT(WarStateChanged, 0072dfd0, 0072e050, 007010a0, 006fc7b0, 00719200, 00720a70, 4, const Record_00726860*,
          PushRecord_00726860)
// src: EXE [0x006fc820]
LUA_EVENT(SerialEventCityScreenDirty, 0072e090, 0072e110, 007010d0, 006fc820, 007192f0, 00720ad0, 5, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fc890]
LUA_EVENT(SerialEventCityInfoDirty, 0072e150, 0072e1d0, 00701100, 006fc890, 007193e0, 00720b30, 5, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fc900]
LUA_EVENT(SerialEventCityHexHighlightDirty, 0072e210, 0072e290, 00701130, 006fc900, 007194d0, 00720b90, 5, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fc970]
LUA_EVENT(EventPoliciesDirty, 0072e2d0, 0072e350, 00701160, 006fc970, 007195c0, 00720bf0, 5, char*, LuaNoOp_0085b020)
// src: EXE [0x006fc9e0]
LUA_EVENT(SerialEventInfoPaneDirty, 0072e390, 0072e410, 00701190, 006fc9e0, 007196b0, 00720c50, 5, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fca50]
LUA_EVENT(SerialEventUnitInfoDirty, 0072e450, 0072e4d0, 007011c0, 006fca50, 007197a0, 00720cb0, 5, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fcac0]
LUA_EVENT(SerialEventGameDataDirty, 0072e510, 0072e590, 007011f0, 006fcac0, 00719890, 00720d10, 5, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fcb30]
LUA_EVENT(SerialEventTurnTimerDirty, 0072e5d0, 0072e650, 00701220, 006fcb30, 00719980, 00720d70, 5, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fcba0]
LUA_EVENT(SerialEventResearchDirty, 0072e690, 0072e710, 00701250, 006fcba0, 00719a70, 00720dd0, 5, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fcc10]
LUA_EVENT(SerialEventEndTurnDirty, 0072e750, 0072e7d0, 00701280, 006fcc10, 00719b60, 00720e30, 5, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fcc80]
LUA_EVENT(SerialEventScoreDirty, 0072e810, 0072e890, 007012b0, 006fcc80, 00719c50, 00720e90, 5, char*, LuaNoOp_0085b020)
// src: EXE [0x006fccf0]
LUA_EVENT(SerialEventEspionageScreenDirty, 0072e8d0, 0072e950, 007012e0, 006fccf0, 00719d40, 00720ef0, 5, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fcd60]
LUA_EVENT(SerialEventLeagueScreenDirty, 0072e990, 0072ea10, 00701310, 006fcd60, 00719e30, 00720f50, 5, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fcdd0]
LUA_EVENT(SerialEventGreatWorksScreenDirty, 0072ea50, 0072ead0, 00701340, 006fcdd0, 00719f20, 00720fc0, 5, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fce40]
LUA_EVENT(EndTurnBlockingChanged, 0072eb10, 0072eb90, 00701370, 006fce40, 0071a010, 00721020, 4,
          const IntPair_007b4690*, PushIntPair_007b4690)
// src: EXE [0x006fceb0]
LUA_EVENT(SpecificCityInfoDirty, 0072ebd0, 0072ec50, 007013a0, 006fceb0, 0071a100, 00721080, 0,
          const Triple_004c3620*, PushTriple_004c3620)
// src: EXE [0x006fcf10]
LUA_EVENT(ClearDiplomacyTradeTable, 0072ec90, 0072ed10, 007013d0, 006fcf10, 0071a1f0, 007210e0, 5, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fcf80]
LUA_EVENT(ShowMovementRange, 0072ed50, 0072edd0, 00701400, 006fcf80, 0071a2e0, 0066d730, 4, const int*,
          PushPairRev_006dc340)
// src: EXE [0x006fcff0]
LUA_EVENT(ShowAttackTargets, 0072ee10, 0072ee90, 00701430, 006fcff0, 0071a3d0, 0066d790, 4, const int*,
          PushPairRev_006dc340)
// src: EXE [0x006fd060]
LUA_EVENT(SpawnArrowEvent, 0072eed0, 0072ef50, 00701460, 006fd060, 0071a4c0, 005c0690, 0, char*, LuaNoOp_0085b020)
// src: EXE [0x006fd0c0]
LUA_EVENT(RemoveAllArrowsEvent, 0072ef90, 0072f010, 00701490, 006fd0c0, 0071a5b0, 005c06f0, 1, char*, LuaNoOp_0085b020)
// src: EXE [0x006fd130]
LUA_EVENT(AdvisorDisplayShow, 0072f050, 0072f0d0, 007014c0, 006fd130, 0071a6a0, 00721140, 4, const Message_006de2b0&,
          PushMessage_006de2b0)
// src: EXE [0x006fd1a0]
LUA_EVENT(AdvisorDisplayHide, 0072f110, 0072f190, 007014f0, 006fd1a0, 0071a790, 007211a0, 5, char*, LuaNoOp_0085b020)
// src: EXE [0x006fd210]
LUA_EVENT(EndGameShow, 0072f1d0, 0072f250, 00701520, 006fd210, 0071a880, 00721200, 4, const int*, PushPair_006dbf10)
// src: EXE [0x006fd280]
LUA_EVENT(TaskListUpdate, 0072f290, 0072f310, 00701550, 006fd280, 0071a970, 00721260, 4, const Task_006e0470*,
          PushTask_006de670)
// src: EXE [0x006fd2f0]
LUA_EVENT(EndTurnTimerUpdate, 0072f350, 0072f3d0, 00701580, 006fd2f0, 0071aa60, 007212c0, 0, const float*,
          PushFloatToLua)
// src: EXE [0x006fd350]
LUA_EVENT(AddPopupTextEvent, 0072f410, 0072f490, 007015b0, 006fd350, 0071ab50, 00721320, 0, const WorldText_006e05e0*,
          PushWorldText_006e0660)
// src: EXE [0x006fd3b0]
LUA_EVENT(MultiplayerConnectionComplete, 0072f4d0, 0072f550, 007015e0, 006fd3b0, 0071ac40, 00721380, 1, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fd420]
LUA_EVENT(MultiplayerConnectionFailed, 0072f590, 0072f610, 00701610, 006fd420, 0071ad30, 007213e0, 1, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fd490]
LUA_EVENT(MultiplayerJoinRoomAttempt, 0072f650, 0072f6d0, 00701640, 006fd490, 0071ae20, 004d45a0, 1, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fd500]
LUA_EVENT(MultiplayerJoinRoomComplete, 0072f710, 0072f790, 00701670, 006fd500, 0071af10, 00721440, 1, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fd570]
LUA_EVENT(MultiplayerJoinRoomFailed, 0072f7d0, 0072f850, 007016a0, 006fd570, 0071b000, 007214a0, 0,
          const Outcome_006e07f0*, PushOutcome_006e07f0)
// src: EXE [0x006fd5d0]
LUA_EVENT(MultiplayerGameLobbyInvite, 0072f890, 0072f910, 007016d0, 006fd5d0, 0071b0f0, 004d4600, 0, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fd630]
LUA_EVENT(MultiplayerGameServerInvite, 0072f950, 0072f9d0, 00701700, 006fd630, 0071b1e0, 004d4660, 0, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fd690]
LUA_EVENT(MultiplayerGameLaunched, 0072fa10, 0072fa90, 00701730, 006fd690, 0071b2d0, 00721500, 1, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fd700]
LUA_EVENT(MultiplayerProfileDisconnected, 0072fad0, 0072fb50, 00701760, 006fd700, 0071b3c0, 00721560, 1, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fd770]
LUA_EVENT(MultiplayerProfileFailed, 0072fb90, 0072fc10, 00701790, 006fd770, 0071b4b0, 007215c0, 1, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fd7e0]
LUA_EVENT(MultiplayerGameListClear, 0072fc50, 0072fcd0, 007017c0, 006fd7e0, 0071b5a0, 00721620, 1, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fd850]
LUA_EVENT(MultiplayerGameListUpdated, 0072fd10, 0072fd90, 007017f0, 006fd850, 0071b690, 00721680, 0,
          const Record_007b1de0*, PushRecord_007b1de0)
// src: EXE [0x006fd8b0]
LUA_EVENT(MultiplayerGameListComplete, 0072fdd0, 0072fe50, 00701820, 006fd8b0, 0071b780, 007216e0, 1, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fd920]
LUA_EVENT(MultiplayerNetRegistered, 0072fe90, 0072ff10, 00701850, 006fd920, 0071b870, 00721740, 1, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fd990]
LUA_EVENT(MultiplayerGamePlayerUpdated, 0072ff50, 0072ffd0, 00701880, 006fd990, 0071b960, 007217a0, 1, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fda00]
LUA_EVENT(MultiplayerGameAbandoned, 00730010, 00730090, 007018b0, 006fda00, 0071ba50, 00721800, 0, const int*,
          PushIntToLua)
// src: EXE [0x006fda60]
LUA_EVENT(MultiplayerGameLastPlayer, 007300d0, 00730150, 007018e0, 006fda60, 0071bb40, 00721860, 1, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fdad0]
LUA_EVENT(ConnectedToNetworkHost, 00730190, 00730210, 00701910, 006fdad0, 0071bc30, 007218c0, 0, const int*,
          PushIntToLua)
// src: EXE [0x006fdb30]
LUA_EVENT(PreGameDirty, 00730250, 007302d0, 00701940, 006fdb30, 0071bd20, 00721920, 5, char*, LuaNoOp_0085b020)
// src: EXE [0x006fdba0]
LUA_EVENT(MultiplayerGamePlayerDisconnected, 00730310, 00730390, 00701970, 006fdba0, 0071be10, 00721980, 0,
          const int*, PushIntToLua)
// src: EXE [0x006fdc00]
LUA_EVENT(MultiplayerGameHostMigration, 007303d0, 00730450, 007019a0, 006fdc00, 0071bf00, 007219e0, 0, const int*,
          PushIntToLua)
// src: EXE [0x006fdc60]
LUA_EVENT(MultiplayerPingTimesChanged, 00730490, 00730510, 007019d0, 006fdc60, 0071bff0, 00721a40, 1, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fdcd0]
LUA_EVENT(MultiplayerHotJoinStarted, 00730550, 007305d0, 00701a00, 006fdcd0, 0071c0e0, 00721aa0, 1, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fdd40]
LUA_EVENT(MultiplayerHotJoinCompleted, 00730610, 00730690, 00701a30, 006fdd40, 0071c1d0, 00721b00, 1, char*,
          LuaNoOp_0085b020)
// src: EXE [0x006fddb0]
LUA_EVENT(SearchForPediaEntry, 007306d0, 00730750, 00701a60, 006fddb0, 0071c2c0, 00721b60, 4, const wchar_t*,
          PushPath_006df7a0)
// src: EXE [0x006fde20]
LUA_EVENT(GoToPediaHomePage, 00730790, 00730810, 00701a90, 006fde20, 0071c3b0, 00721bc0, 4, const int*,
          PushIntAsNumberToLua)
// src: EXE [0x006fde90]
LUA_EVENT(GameplaySetActivePlayer, 00730850, 007308d0, 00701ac0, 006fde90, 0071c4a0, 004c9e90, 4, const int*,
          PushPair_006dbf10)
// src: EXE [0x006fdf00]
LUA_EVENT(GameMessageChat, 00730910, 00730990, 00701af0, 006fdf00, 0071c590, 00721c20, 0, const Entry_004364e0*,
          Lua_PushEntry_004364e0)
// src: EXE [0x006fdf60]
LUA_EVENT(OpenPlayerDealScreenEvent, 007309d0, 00730a50, 00701b20, 006fdf60, 0071c680, 00721c80, 0,
          const IntPair_0064d780*, PushPairSecondToLua)
// src: EXE [0x006fdfc0]
LUA_EVENT(OpenInfoCorner, 00730a90, 00730b10, 00701b50, 006fdfc0, 0071c770, 00721ce0, 0, const UnkUInt_00457340*,
          PushUIntSecond_006dbcf0)
// src: EXE [0x006fe020]
LUA_EVENT(NaturalWonderRevealed, 00730b50, 00730bd0, 00701b80, 006fe020, 0071c860, 00721d40, 4, const short*,
          PushShortPair_006da900)
// src: EXE [0x006fe090]
LUA_EVENT(GameplayFX, 00730c10, 00730c90, 00701bb0, 006fe090, 0071c950, 005d26c0, 4, char*, LuaNoOp_0085b020)
// src: EXE [0x006fe100]
LUA_EVENT(UnitMoveQueueChanged, 00730cd0, 00730d50, 00701be0, 006fe100, 0071ca40, 0066d850, 4, const Record_005ccc20*,
          PushRecord_005ccc20)
// src: EXE [0x006fe170]
LUA_EVENT(FrontEndPopup, 00730d90, 00730e10, 00701c10, 006fe170, 0071cb30, 00721da0, 0, const char*, PushText_006db4e0)
// src: EXE [0x006fe1d0]
LUA_EVENT(GenericWorldAnchor, 00730e50, 00730ed0, 00701c40, 006fe1d0, 0071cc20, 00721e00, 0, const Unk_004ab3c0*,
          PushData_004ab3c0)
// src: EXE [0x006fe230]
LUA_EVENT(LoadScreenClose, 00730f10, 00730f90, 00701c70, 006fe230, 0071cd10, 004c9d70, 1, char*, LuaNoOp_0085b020)
// src: EXE [0x006fe2a0]
LUA_EVENT(InitCityRangeStrike, 00730fd0, 00731050, 00701ca0, 006fe2a0, 0071ce00, 00721e60, 4, const int*,
          PushPair_006dbf10)
// src: EXE [0x006fe310]
LUA_EVENT(ShowPlayerChangeUI, 00731090, 00731110, 00701cd0, 006fe310, 0071cef0, 0066da30, 4, const int*, PushIntToLua)
// src: EXE [0x006fe380]
LUA_EVENT(NewGameTurn, 00731150, 007311d0, 00701d00, 006fe380, 0071cfe0, 00721ec0, 4, const int*, PushIntToLua)
