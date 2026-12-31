// c5d-cflags: -/EHsc +/GS-
// The Lua functions Call and CallImmediate of some thirty events. The reader of the event's type fills a
// message from the Lua arguments; Call puts it into a queue of the game, CallImmediate hands it to the
// handler at once.
#include "FCriticalSection.h"
#include "LuaApi.h"
#include "MessageHandlers.h"

struct CopyStruct_00490310;  // src: GUESS (confidence: low)
struct Args_006db8e0;  // src: GUESS (confidence: low)
struct FrameRecord190_004c4620;  // src: GUESS (confidence: low)
struct FrameRecord80_004c4620;  // src: GUESS (confidence: low)
struct IntPair_006a2c90;  // src: GUESS (confidence: low)
struct FrameRecord_006f6ce0;  // src: GUESS (confidence: low)
struct LuaPathArg_006daec0;  // src: GUESS (confidence: low)
struct FrameRecord_006f6da0;  // src: GUESS (confidence: low)
struct LuaPathArg_006daf30;  // src: GUESS (confidence: low)
struct FrameRecord_006f6e00;  // src: GUESS (confidence: low)
struct NamedId_006dafa0;  // src: GUESS (confidence: low)
struct Message_006e0070;  // src: GUESS (confidence: low)
struct Task_006e0470;  // src: GUESS (confidence: low)
struct WorldText_006e05e0;  // src: GUESS (confidence: low)
struct FrameRecord_006f7280;  // src: GUESS (confidence: low)
struct Rect_006dc040;  // src: GUESS (confidence: low)
struct FrameRecord_006f7460;  // src: GUESS (confidence: low)
struct FrameRecord_006f78e0;  // src: GUESS (confidence: low)
struct ParticleStats_006de030;  // src: GUESS (confidence: low)
struct FrameRecord_006f7ca0;  // src: GUESS (confidence: low)
struct FrameRecord_006f7d60;  // src: GUESS (confidence: low)
struct FrameRecord_006f86c0;  // src: GUESS (confidence: low)
struct FrameRecord_006f8780;  // src: GUESS (confidence: low)
struct UnkLuaArgs_006dbe30;  // src: GUESS (confidence: low)
struct FrameRecord_006f8960;  // src: GUESS (confidence: low)
struct Out6DBEA0;  // src: GUESS (confidence: low)
struct FrameRecord_006f89c0;  // src: GUESS (confidence: low)
struct MessageBody04_00722af0;  // src: GUESS (confidence: low)
struct MessageBody05_00722b60;  // src: GUESS (confidence: low)
struct MessageBody0c_00722e50;  // src: GUESS (confidence: low)
struct MessageBody17_00722ec0;  // src: GUESS (confidence: low)
struct IntPairMatrix_006db350;  // src: GUESS (confidence: low)
struct MessageRecord_00724c50;  // src: GUESS (confidence: low)
struct Unk_006cce80;  // src: GUESS (confidence: low)
struct MessageRecord_006cf550;  // src: GUESS (confidence: low)
struct MessageRecord_006cfb00;  // src: GUESS (confidence: low)
struct MessageRecord_006cfe40;  // src: GUESS (confidence: low)
struct MessageRecord_0066f850;  // src: GUESS (confidence: low)
struct MessageRecord_0066fac0;  // src: GUESS (confidence: low)
struct MessageRecord_007259d0;  // src: GUESS (confidence: low)
struct MessageRecord_006d08d0;  // src: GUESS (confidence: low)
struct MessageRecord_0066f920;  // src: GUESS (confidence: low)
struct MessageRecord_00726a10;  // src: GUESS (confidence: low)
struct MessageRecord_00726c80;  // src: GUESS (confidence: low)
struct MessageRecord_00726ef0;  // src: GUESS (confidence: low)
struct MessageRecord_0066fb90;  // src: GUESS (confidence: low)
struct MessageRecord_006d0e80;  // src: GUESS (confidence: low)

// The local copy of a message. Only its size matters here; some start with a number that has to be zero.
// src: GUESS (confidence: low)
template <int SIZE> struct Message_007025e0
{
    // src: GUESS (confidence: low)
    int m_aiData[SIZE / 4];
};
// src: GUESS (confidence: low)
template <int SIZE> struct SerialMessage_007025e0
{
    // src: GUESS (confidence: low)
    SerialMessage_007025e0() : m_iSerial(0) {}
    int m_iSerial;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_aiData[SIZE / 4 - 1];
};
// A message with a constructor of its own.
// src: GUESS (confidence: low)
struct MessageData_004c46e0
{
    // src: GUESS (confidence: low) [0x004c46e0]
    MessageData_004c46e0();
    // src: GUESS (confidence: low)
    int m_aiData[0x12];
};

// src: GUESS (confidence: low)
class FrameAllocator_004c4620
{
public:
    // src: GUESS (confidence: low) [0x006f6560]
    FrameRecord190_004c4620* PushRecord190(const FrameRecord190_004c4620& kRecord);
    // src: GUESS (confidence: low) [0x006f68c0]
    FrameRecord80_004c4620* PushRecord80(const FrameRecord80_004c4620& kRecord);
};

// src: GUESS (confidence: low)
class FrameAllocator_006f6ce0
{
public:
    // src: GUESS (confidence: low) [0x006f6ce0]
    FrameRecord_006f6ce0* PushRecord(const FrameRecord_006f6ce0& kRecord);
};

// src: GUESS (confidence: low)
class FrameAllocator_006f6da0
{
public:
    // src: GUESS (confidence: low) [0x006f6da0]
    FrameRecord_006f6da0* PushRecord(const FrameRecord_006f6da0& kRecord);
};

// src: GUESS (confidence: low)
class FrameAllocator_006f6e00
{
public:
    // src: GUESS (confidence: low) [0x006f6e00]
    FrameRecord_006f6e00* PushRecord(const FrameRecord_006f6e00& kRecord);
};

// src: GUESS (confidence: low)
class FrameAllocator_006f7280
{
public:
    // src: GUESS (confidence: low) [0x006f7280]
    FrameRecord_006f7280* PushRecord(const FrameRecord_006f7280& kRecord);
};

// src: GUESS (confidence: low)
class FrameAllocator_006f7460
{
public:
    // src: GUESS (confidence: low) [0x006f7460]
    FrameRecord_006f7460* PushRecord(const FrameRecord_006f7460& kRecord);
};

// src: GUESS (confidence: low)
class FrameAllocator_006f78e0
{
public:
    // src: GUESS (confidence: low) [0x006f78e0]
    FrameRecord_006f78e0* PushRecord(const FrameRecord_006f78e0& kRecord);
};

// src: GUESS (confidence: low)
class FrameAllocator_006f7ca0
{
public:
    // src: GUESS (confidence: low) [0x006f7ca0]
    FrameRecord_006f7ca0* PushRecord(const FrameRecord_006f7ca0& kRecord);
};

// src: GUESS (confidence: low)
class FrameAllocator_006f7d60
{
public:
    // src: GUESS (confidence: low) [0x006f7d60]
    FrameRecord_006f7d60* PushRecord(const FrameRecord_006f7d60& kRecord);
};

// src: GUESS (confidence: low)
class FrameAllocator_006f86c0
{
public:
    // src: GUESS (confidence: low) [0x006f86c0]
    FrameRecord_006f86c0* PushRecord(const FrameRecord_006f86c0& kRecord);
};

// src: GUESS (confidence: low)
class FrameAllocator_006f8780
{
public:
    // src: GUESS (confidence: low) [0x006f8780]
    FrameRecord_006f8780* PushRecord(const FrameRecord_006f8780& kRecord);
};

// src: GUESS (confidence: low)
class FrameAllocator_006f8960
{
public:
    // src: GUESS (confidence: low) [0x006f8960]
    FrameRecord_006f8960* PushRecord(const FrameRecord_006f8960& kRecord);
};

// src: GUESS (confidence: low)
class FrameAllocator_006f89c0
{
public:
    // src: GUESS (confidence: low) [0x006f89c0]
    FrameRecord_006f89c0* PushRecord(const FrameRecord_006f89c0& kRecord);
};

// src: GUESS (confidence: low)
class MessageQueue_007d2800
{
public:
    // src: GUESS (confidence: low) [0x00722af0]
    MessageBody04_00722af0* PushMessage04(const MessageBody04_00722af0& kRecord);
    // src: GUESS (confidence: low) [0x00722b60]
    MessageBody05_00722b60* PushMessage05(const MessageBody05_00722b60& kRecord);
    // src: GUESS (confidence: low) [0x00722e50]
    MessageBody0c_00722e50* PushMessage0c(const MessageBody0c_00722e50& kRecord);
    // src: GUESS (confidence: low) [0x00722ec0]
    MessageBody17_00722ec0* PushMessage17(const MessageBody17_00722ec0& kRecord);
    // src: GUESS (confidence: low)
    char m_pad[0x28];
};

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x00724c50]
    MessageRecord_00724c50* PushMessage1f_00724c50(const MessageRecord_00724c50& kRecord,
                                                   const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low) [0x006cf550]
    MessageRecord_006cf550* PushMessage32_006cf550(const MessageRecord_006cf550& kRecord,
                                                   const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low) [0x006cfb00]
    MessageRecord_006cfb00* PushMessage37_006cfb00(const MessageRecord_006cfb00& kRecord,
                                                   const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low) [0x006cfe40]
    MessageRecord_006cfe40* PushMessage3b_006cfe40(const MessageRecord_006cfe40& kRecord,
                                                   const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low) [0x0066f850]
    MessageRecord_0066f850* PushMessage73_0066f850(const MessageRecord_0066f850& kRecord,
                                                   const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low) [0x0066fac0]
    MessageRecord_0066fac0* PushMessage79_0066fac0(const MessageRecord_0066fac0& kRecord,
                                                   const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low) [0x007259d0]
    MessageRecord_007259d0* PushMessage7b_007259d0(const MessageRecord_007259d0& kRecord,
                                                   const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low) [0x006d08d0]
    MessageRecord_006d08d0* PushMessage75_006d08d0(const MessageRecord_006d08d0& kRecord,
                                                   const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low) [0x0066f920]
    MessageRecord_0066f920* PushMessage76_0066f920(const MessageRecord_0066f920& kRecord,
                                                   const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low) [0x00726a10]
    MessageRecord_00726a10* PushMessage70_00726a10(const MessageRecord_00726a10& kRecord,
                                                   const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low) [0x00726c80]
    MessageRecord_00726c80* PushMessage86_00726c80(const MessageRecord_00726c80& kRecord,
                                                   const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low) [0x00726ef0]
    MessageRecord_00726ef0* PushMessage89_00726ef0(const MessageRecord_00726ef0& kRecord,
                                                   const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low) [0x0066fb90]
    MessageRecord_0066fb90* PushMessage81_0066fb90(const MessageRecord_0066fb90& kRecord,
                                                   const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low) [0x006d0e80]
    MessageRecord_006d0e80* PushMessage90_006d0e80(const MessageRecord_006d0e80& kRecord,
                                                   const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low)
    char m_pad[0x34];
};

// src: GUESS (confidence: low)
struct NetQueueSlot_007d28b0
{
    // src: GUESS (confidence: low)
    MessageQueue_005d9d50 m_queue;
    // src: GUESS (confidence: low)
    FCriticalSection m_lock;
};
// src: GUESS (confidence: low)
struct TraceRing_00668db0
{
    // src: GUESS (confidence: low)
    char m_acData[0x800180];
};
// src: GUESS (confidence: low) [0x02896388]
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];
// src: GUESS (confidence: low) [0x02895008]
extern MessageQueue_007d2800 g_msgQueues_007ae100[];
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];

// The readers: each one fills its record from the arguments of a Lua function.
// src: GUESS (confidence: low) [0x006da930]
void ReadLuaMatrix_006da930(lua_State* L, float* pArgs);
// src: GUESS (confidence: low) [0x006dae30]
void ReadLuaStr128_006dae30(lua_State* L, char* pArgs);
// src: GUESS (confidence: low) [0x006dae80]
void CheckLuaWideString_006dae80(lua_State* L, wchar_t* pArgs);
// src: GUESS (confidence: low) [0x006daec0]
void ReadLuaPathArg_006daec0(lua_State* L, LuaPathArg_006daec0* pArgs);
// src: GUESS (confidence: low) [0x006daf30]
void ReadLuaPathArg_006daf30(lua_State* L, LuaPathArg_006daf30* pArgs);
// src: GUESS (confidence: low) [0x006dafa0]
void ReadNamedId_006dafa0(lua_State* L, NamedId_006dafa0* pArgs);
// src: GUESS (confidence: low) [0x006db080]
void Lua_ReadIntPair_006a2c90(lua_State* L, IntPair_006a2c90* pArgs);
// src: GUESS (confidence: low) [0x006db120]
void ReadData_006cce80(lua_State* L, Unk_006cce80* pArgs);
// src: GUESS (confidence: low) [0x006db310]
void ReadIntPairMatrix_006db310(lua_State* L, IntPairMatrix_006db350* pArgs);
// src: GUESS (confidence: low) [0x006db5f0]
void NotificationAddedFromLua(lua_State* L, int iArgs);
// src: GUESS (confidence: low) [0x006db6e0]
void NotificationActivatedFromLua(lua_State* L, int iArgs);
// src: GUESS (confidence: low) [0x006db8e0]
void ClearArgs_006db8e0(lua_State* L, Args_006db8e0* pArgs);
// src: GUESS (confidence: low) [0x006db930]
int LuaErr_006db930(lua_State* L, int iArgs);
// src: GUESS (confidence: low) [0x006dba70]
int LuaErr_006dba70(lua_State* L, int iArgs);
// src: GUESS (confidence: low) [0x006dbc50]
int LuaErr_006dbc50(lua_State* L, int iArgs);
// src: GUESS (confidence: low) [0x006dbd40]
void ReadString256_006dbd40(lua_State* L, char* pArgs);
// src: GUESS (confidence: low) [0x006dbe30]
void ReadLuaArgs3_006dbe30(lua_State* L, UnkLuaArgs_006dbe30* pArgs);
// src: GUESS (confidence: low) [0x006dbea0]
void parseArgs6DBEA0(lua_State* L, Out6DBEA0* pArgs);
// src: GUESS (confidence: low) [0x006dc040]
void fn_006dc040(lua_State* L, Rect_006dc040* pArgs);
// src: GUESS (confidence: low) [0x006dc1d0]
void ReadStringArg_006dc1d0(lua_State* L, char* pArgs);
// src: GUESS (confidence: low) [0x006ddd30]
void ReadParticleStats_006ddd30(lua_State* L, ParticleStats_006de030* pArgs);
// src: GUESS (confidence: low) [0x006e0070]
void ReadMessage_006e0070(lua_State* L, Message_006e0070& kArgs);
// src: GUESS (confidence: low) [0x006e0470]
void ReadTask_006e0470(lua_State* L, Task_006e0470* pArgs);
// src: GUESS (confidence: low) [0x006e05e0]
void ReadWorldText_006e05e0(lua_State* L, WorldText_006e05e0* pArgs);
// src: GUESS (confidence: low) [0x006e07b0]
void ReadTraceRect_006e07b0(lua_State* L, int* pArgs);
// src: GUESS (confidence: low) [0x0085b020]
void LuaNoOp_0085b020(void* pState, char* pArgs);

// Hands the message to its handler at once.
#define MESSAGE_CALL_NOW(NAME, MESSAGE, READ, ARGS, OFFSET, HANDLERS, INDEX)                      \
    int NAME(lua_State* L)                                                                        \
    {                                                                                             \
        MESSAGE kMessage;                                                                         \
        READ(L, ARGS((char*)&kMessage + OFFSET));                                                 \
        MessageHandler* pHandler = &HANDLERS.m_akTables[HANDLERS.m_iCurrent].m_akHandlers[INDEX]; \
        pHandler->m_pfnHandle(&kMessage, pHandler->m_pContext);                                   \
        return 0;                                                                                 \
    }

// Puts the message into the frame's list of records.
#define MESSAGE_RECORD(NAME, MESSAGE, READ, ARGS, OFFSET, ALLOCATOR, PUSH, RECORD)                          \
    int NAME(lua_State* L)                                                                                  \
    {                                                                                                       \
        MESSAGE kMessage;                                                                                   \
        READ(L, ARGS((char*)&kMessage + OFFSET));                                                           \
        ALLOCATOR* pAllocator = (ALLOCATOR*)&g_traceRings_00668db0[g_kMessageHandlers_01893980.m_iCurrent]; \
        pAllocator->PUSH((const RECORD&)kMessage);                                                          \
        return 0;                                                                                           \
    }

// Puts the message into the queue of the current context.
#define MESSAGE_POST(NAME, MESSAGE, READ, ARGS, OFFSET, PUSH, RECORD)                               \
    int NAME(lua_State* L)                                                                          \
    {                                                                                               \
        MESSAGE kMessage;                                                                           \
        READ(L, ARGS((char*)&kMessage + OFFSET));                                                   \
        g_msgQueues_007ae100[g_kMessageHandlers_02894a00.m_iCurrent].PUSH((const RECORD&)kMessage); \
        return 0;                                                                                   \
    }

// Puts the message into the net queue, which locks itself, and unlocks the queue.
#define MESSAGE_SEND(NAME, MESSAGE, READ, ARGS, OFFSET, PUSH, RECORD)                                          \
    int NAME(lua_State* L)                                                                                     \
    {                                                                                                          \
        MESSAGE kMessage;                                                                                      \
        READ(L, ARGS((char*)&kMessage + OFFSET));                                                              \
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PUSH((const RECORD&)kMessage, 0); \
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();                           \
        return 0;                                                                                              \
    }

// "CameraViewChanged"; src: EXE [0x007025e0]
MESSAGE_CALL_NOW(l_CallImmediate_007025e0, Message_007025e0<0x40>, ReadLuaMatrix_006da930, (float*), 0,
                 g_kMessageHandlers_02894a00, 0x04)
// "CameraProjectionChanged"; src: EXE [0x00702620]
MESSAGE_CALL_NOW(l_CallImmediate_00702620, Message_007025e0<0x40>, ReadLuaMatrix_006da930, (float*), 0,
                 g_kMessageHandlers_02894a00, 0x05)
// "UnitTypeChanged"; src: EXE [0x007027c0]
MESSAGE_CALL_NOW(l_CallImmediate_007027c0, Message_007025e0<0x80>, ReadStringArg_006dc1d0, (char*), 0,
                 g_kMessageHandlers_02894a00, 0x0c)
// "WonderTypeChanged"; src: EXE [0x00702800]
MESSAGE_CALL_NOW(l_CallImmediate_00702800, Message_007025e0<0x80>, ReadStringArg_006dc1d0, (char*), 0,
                 g_kMessageHandlers_02894a00, 0x17)
// "StateMachineDumpStates"; src: EXE [0x00702a30]
MESSAGE_RECORD(l_Call_00702a30, Message_007025e0<0x18c>, ClearArgs_006db8e0, (Args_006db8e0*), 0,
               FrameAllocator_004c4620, PushRecord190, FrameRecord190_004c4620)
// "StateMachineDumpStates"; src: EXE [0x00702a70]
MESSAGE_CALL_NOW(l_CallImmediate_00702a70, Message_007025e0<0x18c>, ClearArgs_006db8e0, (Args_006db8e0*), 0,
                 g_kMessageHandlers_01893980, 0x3f)
// "SerialEventTest"; src: EXE [0x00702e20]
MESSAGE_CALL_NOW(l_CallImmediate_00702e20, SerialMessage_007025e0<0x8>, LuaNoOp_0085b020, (char*), 5,
                 g_kMessageHandlers_02895780, 0x01)
// "ClearHexHighlightStyle"; src: EXE [0x00703770]
MESSAGE_RECORD(l_Call_00703770, Message_007025e0<0x80>, ReadLuaStr128_006dae30, (char*), 0, FrameAllocator_004c4620,
               PushRecord80, FrameRecord80_004c4620)
// "ClearHexHighlightStyle"; src: EXE [0x007037b0]
MESSAGE_CALL_NOW(l_CallImmediate_007037b0, Message_007025e0<0x80>, ReadLuaStr128_006dae30, (char*), 0,
                 g_kMessageHandlers_01893980, 0x74)
// "GameplayAlertMessage"; src: EXE [0x00705030]
MESSAGE_CALL_NOW(l_CallImmediate_00705030, SerialMessage_007025e0<0x104>, ReadString256_006dbd40, (char*), 4,
                 g_kMessageHandlers_02895780, 0x73)
// "InterfaceModeChanged"; src: EXE [0x00705080]
MESSAGE_RECORD(l_Call_00705080, Message_007025e0<0x8>, Lua_ReadIntPair_006a2c90, (IntPair_006a2c90*), 0,
               FrameAllocator_006f6ce0, PushRecord, FrameRecord_006f6ce0)
// "InterfaceModeChanged"; src: EXE [0x007050c0]
MESSAGE_CALL_NOW(l_CallImmediate_007050c0, Message_007025e0<0x8>, Lua_ReadIntPair_006a2c90, (IntPair_006a2c90*), 0,
                 g_kMessageHandlers_01893980, 0x9f)
// "NotificationAdded"; src: EXE [0x007051d0]
MESSAGE_CALL_NOW(l_CallImmediate_007051d0, SerialMessage_007025e0<0x518>, NotificationAddedFromLua, (int), 0,
                 g_kMessageHandlers_02895780, 0x79)
// "NotificationActivated"; src: EXE [0x00705260]
MESSAGE_CALL_NOW(l_CallImmediate_00705260, SerialMessage_007025e0<0x120>, NotificationActivatedFromLua, (int), 0,
                 g_kMessageHandlers_02895780, 0x7b)
// "PlayerChoseToLoadGame"; src: EXE [0x007053f0]
MESSAGE_RECORD(l_Call_007053f0, Message_007025e0<0x20c>, ReadLuaPathArg_006daec0, (LuaPathArg_006daec0*), 0,
               FrameAllocator_006f6da0, PushRecord, FrameRecord_006f6da0)
// "PlayerChoseToLoadGame"; src: EXE [0x00705430]
MESSAGE_CALL_NOW(l_CallImmediate_00705430, Message_007025e0<0x20c>, ReadLuaPathArg_006daec0, (LuaPathArg_006daec0*),
                 0, g_kMessageHandlers_01893980, 0xa2)
// "PlayerChoseToLoadMap"; src: EXE [0x00705470]
MESSAGE_RECORD(l_Call_00705470, Message_007025e0<0x20c>, ReadLuaPathArg_006daf30, (LuaPathArg_006daf30*), 0,
               FrameAllocator_006f6e00, PushRecord, FrameRecord_006f6e00)
// "PlayerChoseToLoadMap"; src: EXE [0x007054b0]
MESSAGE_CALL_NOW(l_CallImmediate_007054b0, Message_007025e0<0x20c>, ReadLuaPathArg_006daf30, (LuaPathArg_006daf30*),
                 0, g_kMessageHandlers_01893980, 0xa3)
// "NotifyAILeaderInGame"; src: EXE [0x00705630]
MESSAGE_CALL_NOW(l_CallImmediate_00705630, SerialMessage_007025e0<0x88>, ReadNamedId_006dafa0, (NamedId_006dafa0*), 4,
                 g_kMessageHandlers_02895780, 0x75)
// "AILeaderMessage"; src: EXE [0x00705680]
MESSAGE_CALL_NOW(l_CallImmediate_00705680, SerialMessage_007025e0<0x414>, LuaNoOp_0085b020, (char*), 4,
                 g_kMessageHandlers_02895780, 0x76)
// "AdvisorDisplayShow"; src: EXE [0x00705d80]
MESSAGE_CALL_NOW(l_CallImmediate_00705d80, SerialMessage_007025e0<0x60c>, ReadMessage_006e0070, *(Message_006e0070*),
                 4, g_kMessageHandlers_02895780, 0x86)
// "TaskListUpdate"; src: EXE [0x00705e50]
MESSAGE_CALL_NOW(l_CallImmediate_00705e50, SerialMessage_007025e0<0x20c>, ReadTask_006e0470, (Task_006e0470*), 4,
                 g_kMessageHandlers_02895780, 0x89)
// "AddPopupTextEvent"; src: EXE [0x00705f20]
MESSAGE_CALL_NOW(l_CallImmediate_00705f20, SerialMessage_007025e0<0x118>, ReadWorldText_006e05e0,
                 (WorldText_006e05e0*), 0, g_kMessageHandlers_02895780, 0x81)
// "MultiplayerGameServerInvite"; src: EXE [0x007062d0]
MESSAGE_RECORD(l_Call_007062d0, Message_007025e0<0x80>, LuaNoOp_0085b020, (char*), 0, FrameAllocator_006f7280,
               PushRecord, FrameRecord_006f7280)
// "MultiplayerGameServerInvite"; src: EXE [0x00706310]
MESSAGE_CALL_NOW(l_CallImmediate_00706310, Message_007025e0<0x80>, LuaNoOp_0085b020, (char*), 0,
                 g_kMessageHandlers_01893980, 0x8a)
// "MultiplayerGameListUpdated"; src: EXE [0x00706550]
MESSAGE_RECORD(l_Call_00706550, Message_007025e0<0x10>, fn_006dc040, (Rect_006dc040*), 0, FrameAllocator_006f7460,
               PushRecord, FrameRecord_006f7460)
// "MultiplayerGameListUpdated"; src: EXE [0x00706590]
MESSAGE_CALL_NOW(l_CallImmediate_00706590, Message_007025e0<0x10>, fn_006dc040, (Rect_006dc040*), 0,
                 g_kMessageHandlers_01893980, 0x8f)
// "SearchForPediaEntry"; src: EXE [0x00706b90]
MESSAGE_CALL_NOW(l_CallImmediate_00706b90, SerialMessage_007025e0<0x20c>, CheckLuaWideString_006dae80, (wchar_t*), 4,
                 g_kMessageHandlers_02895780, 0x90)
// "GameMessageChat"; src: EXE [0x00706c60]
MESSAGE_RECORD(l_Call_00706c60, Message_007025e0<0x10c>, LuaErr_006dba70, (int), 0, FrameAllocator_006f78e0,
               PushRecord, FrameRecord_006f78e0)
// "GameMessageChat"; src: EXE [0x00706ca0]
MESSAGE_CALL_NOW(l_CallImmediate_00706ca0, Message_007025e0<0x10c>, LuaErr_006dba70, (int), 0,
                 g_kMessageHandlers_01893980, 0x9b)
// "ParticleEffectStatsResponse"; src: EXE [0x007074c0]
MESSAGE_RECORD(l_Call_007074c0, Message_007025e0<0x18>, ReadParticleStats_006ddd30, (ParticleStats_006de030*), 0,
               FrameAllocator_006f7ca0, PushRecord, FrameRecord_006f7ca0)
// "ParticleEffectStatsResponse"; src: EXE [0x00707500]
MESSAGE_CALL_NOW(l_CallImmediate_00707500, Message_007025e0<0x18>, ReadParticleStats_006ddd30,
                 (ParticleStats_006de030*), 0, g_kMessageHandlers_01893980, 0x2e)
// "ToolTipEvent"; src: EXE [0x007075c0]
MESSAGE_RECORD(l_Call_007075c0, Message_007025e0<0x200>, LuaErr_006db930, (int), 0, FrameAllocator_006f7d60,
               PushRecord, FrameRecord_006f7d60)
// "ToolTipEvent"; src: EXE [0x00707600]
MESSAGE_CALL_NOW(l_CallImmediate_00707600, Message_007025e0<0x200>, LuaErr_006db930, (int), 0,
                 g_kMessageHandlers_01893980, 0x42)
// "MinimapTextureBroadcastEvent"; src: EXE [0x00708630]
MESSAGE_RECORD(l_Call_00708630, Message_007025e0<0x10>, ReadTraceRect_006e07b0, (int*), 0, FrameAllocator_006f86c0,
               PushRecord, FrameRecord_006f86c0)
// "MinimapTextureBroadcastEvent"; src: EXE [0x00708670]
MESSAGE_CALL_NOW(l_CallImmediate_00708670, Message_007025e0<0x10>, ReadTraceRect_006e07b0, (int*), 0,
                 g_kMessageHandlers_01893980, 0x5f)
// "DragCamera"; src: EXE [0x007087e0]
MESSAGE_RECORD(l_Call_007087e0, Message_007025e0<0x10>, LuaErr_006dbc50, (int), 0, FrameAllocator_006f8780,
               PushRecord, FrameRecord_006f8780)
// "DragCamera"; src: EXE [0x00708820]
MESSAGE_CALL_NOW(l_CallImmediate_00708820, Message_007025e0<0x10>, LuaErr_006dbc50, (int), 0,
                 g_kMessageHandlers_01893980, 0x64)
// "PlayerVersionMismatchEvent"; src: EXE [0x00708a80]
MESSAGE_RECORD(l_Call_00708a80, Message_007025e0<0xc>, ReadLuaArgs3_006dbe30, (UnkLuaArgs_006dbe30*), 0,
               FrameAllocator_006f8960, PushRecord, FrameRecord_006f8960)
// "PlayerVersionMismatchEvent"; src: EXE [0x00708ac0]
MESSAGE_CALL_NOW(l_CallImmediate_00708ac0, Message_007025e0<0xc>, ReadLuaArgs3_006dbe30, (UnkLuaArgs_006dbe30*), 0,
                 g_kMessageHandlers_01893980, 0x62)
// "Leaderboard_ScoresDownloaded"; src: EXE [0x00708b00]
MESSAGE_RECORD(l_Call_00708b00, Message_007025e0<0x8>, parseArgs6DBEA0, (Out6DBEA0*), 0, FrameAllocator_006f89c0,
               PushRecord, FrameRecord_006f89c0)
// "Leaderboard_ScoresDownloaded"; src: EXE [0x00708b40]
MESSAGE_CALL_NOW(l_CallImmediate_00708b40, Message_007025e0<0x8>, parseArgs6DBEA0, (Out6DBEA0*), 0,
                 g_kMessageHandlers_01893980, 0x63)
// "CameraViewChanged"; src: EXE [0x00743c70]
MESSAGE_POST(l_Call_00743c70, Message_007025e0<0x40>, ReadLuaMatrix_006da930, (float*), 0, PushMessage04,
             MessageBody04_00722af0)
// "CameraProjectionChanged"; src: EXE [0x00743cb0]
MESSAGE_POST(l_Call_00743cb0, Message_007025e0<0x40>, ReadLuaMatrix_006da930, (float*), 0, PushMessage05,
             MessageBody05_00722b60)
// "UnitTypeChanged"; src: EXE [0x00743e30]
MESSAGE_POST(l_Call_00743e30, Message_007025e0<0x80>, ReadStringArg_006dc1d0, (char*), 0, PushMessage0c,
             MessageBody0c_00722e50)
// "WonderTypeChanged"; src: EXE [0x00743e70]
MESSAGE_POST(l_Call_00743e70, Message_007025e0<0x80>, ReadStringArg_006dc1d0, (char*), 0, PushMessage17,
             MessageBody17_00722ec0)
// "SerialEventTerrainOverlayMod"; src: EXE [0x00744c30]
MESSAGE_SEND(l_Call_00744c30, SerialMessage_007025e0<0x4c>, ReadIntPairMatrix_006db310, (IntPairMatrix_006db350*), 4,
             PushMessage1f_00724c50, MessageRecord_00724c50)
// "SerialEventFeatureCreated"; src: EXE [0x00745190]
MESSAGE_SEND(l_Call_00745190, MessageData_004c46e0, ReadData_006cce80, (Unk_006cce80*), 4, PushMessage32_006cf550,
             MessageRecord_006cf550)
// "SerialEventRawResourceCreated"; src: EXE [0x00745250]
MESSAGE_SEND(l_Call_00745250, MessageData_004c46e0, ReadData_006cce80, (Unk_006cce80*), 4, PushMessage37_006cfb00,
             MessageRecord_006cfb00)
// "SerialEventImprovementCreated"; src: EXE [0x007453f0]
MESSAGE_SEND(l_Call_007453f0, MessageData_004c46e0, ReadData_006cce80, (Unk_006cce80*), 4, PushMessage3b_006cfe40,
             MessageRecord_006cfe40)
// "GameplayAlertMessage"; src: EXE [0x00746390]
MESSAGE_SEND(l_Call_00746390, SerialMessage_007025e0<0x104>, ReadString256_006dbd40, (char*), 4,
             PushMessage73_0066f850, MessageRecord_0066f850)
// "NotificationAdded"; src: EXE [0x00746450]
MESSAGE_SEND(l_Call_00746450, SerialMessage_007025e0<0x518>, NotificationAddedFromLua, (int), 0,
             PushMessage79_0066fac0, MessageRecord_0066fac0)
// "NotificationActivated"; src: EXE [0x00746510]
MESSAGE_SEND(l_Call_00746510, SerialMessage_007025e0<0x120>, NotificationActivatedFromLua, (int), 0,
             PushMessage7b_007259d0, MessageRecord_007259d0)
// "NotifyAILeaderInGame"; src: EXE [0x00746750]
MESSAGE_SEND(l_Call_00746750, SerialMessage_007025e0<0x88>, ReadNamedId_006dafa0, (NamedId_006dafa0*), 4,
             PushMessage75_006d08d0, MessageRecord_006d08d0)
// "AILeaderMessage"; src: EXE [0x007467b0]
MESSAGE_SEND(l_Call_007467b0, SerialMessage_007025e0<0x414>, LuaNoOp_0085b020, (char*), 4, PushMessage76_0066f920,
             MessageRecord_0066f920)
// "ClearDiplomacyTradeTable"; src: EXE [0x00746ed0]
MESSAGE_SEND(l_Call_00746ed0, SerialMessage_007025e0<0x8>, LuaNoOp_0085b020, (char*), 5, PushMessage70_00726a10,
             MessageRecord_00726a10)
// "AdvisorDisplayShow"; src: EXE [0x00747010]
MESSAGE_SEND(l_Call_00747010, SerialMessage_007025e0<0x60c>, ReadMessage_006e0070, *(Message_006e0070*), 4,
             PushMessage86_00726c80, MessageRecord_00726c80)
// "TaskListUpdate"; src: EXE [0x00747130]
MESSAGE_SEND(l_Call_00747130, SerialMessage_007025e0<0x20c>, ReadTask_006e0470, (Task_006e0470*), 4,
             PushMessage89_00726ef0, MessageRecord_00726ef0)
// "AddPopupTextEvent"; src: EXE [0x00747190]
MESSAGE_SEND(l_Call_00747190, SerialMessage_007025e0<0x118>, ReadWorldText_006e05e0, (WorldText_006e05e0*), 0,
             PushMessage81_0066fb90, MessageRecord_0066fb90)
// "SearchForPediaEntry"; src: EXE [0x00747250]
MESSAGE_SEND(l_Call_00747250, SerialMessage_007025e0<0x20c>, CheckLuaWideString_006dae80, (wchar_t*), 4,
             PushMessage90_006d0e80, MessageRecord_006d0e80)
