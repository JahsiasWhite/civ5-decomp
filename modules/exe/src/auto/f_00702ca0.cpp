// c5d-cflags: -/EHsc +/GS-
// The Lua functions Call and CallImmediate of more events. The reader of the event's type fills a
// message from the Lua arguments; Call puts it into a queue of the game, CallImmediate hands it to the
// handler at once.
#include <string.h>
#include "FCriticalSection.h"
#include "LuaApi.h"
#include "MessageHandlers.h"

struct CopyStruct_00490310;  // src: GUESS (confidence: low)
struct UnkShortPair_006da8d0;  // src: GUESS (confidence: low)
struct FrameRecord10_004c4620;  // src: GUESS (confidence: low)
struct IntPair_006a2c90;  // src: GUESS (confidence: low)
struct HexText_006df6c0;  // src: GUESS (confidence: low)
struct FrameRecordA0_004c4620;  // src: GUESS (confidence: low)
struct Unk_0046d330;  // src: GUESS (confidence: low)
struct PopupInfo_006dfa90;  // src: GUESS (confidence: low)
struct FrameRecord_006f6e60;  // src: GUESS (confidence: low)
struct UnkStr512_006dce80;  // src: GUESS (confidence: low)
struct FrameRecord_006f71c0;  // src: GUESS (confidence: low)
struct FrameRecord_006f7940;  // src: GUESS (confidence: low)
struct Record_006dc740;  // src: GUESS (confidence: low)
struct FrameRecord_006f7ee0;  // src: GUESS (confidence: low)
struct Message_006dc7e0;  // src: GUESS (confidence: low)
struct FrameRecord_006f7f40;  // src: GUESS (confidence: low)
struct NameSet_006dabf0;  // src: GUESS (confidence: low)
struct FrameRecord_006f8480;  // src: GUESS (confidence: low)
struct Event_006dcca0;  // src: GUESS (confidence: low)
struct FrameRecord_006f87e0;  // src: GUESS (confidence: low)
struct MessageBody0a_00722d50;  // src: GUESS (confidence: low)
struct MessageBody11_00723230;  // src: GUESS (confidence: low)
struct Entry_00438ce0;  // src: GUESS (confidence: low)
struct MessageBody24_00723420;  // src: GUESS (confidence: low)
struct MessageBody25_00723490;  // src: GUESS (confidence: low)
struct MessageBody22_00723500;  // src: GUESS (confidence: low)
struct Data_007038c0;  // src: GUESS (confidence: low)
struct MessageRecord_006cfd70;  // src: GUESS (confidence: low)
struct Data_007039c0;  // src: GUESS (confidence: low)
struct MessageRecord_006ce5e0;  // src: GUESS (confidence: low)
struct MessageRecord_006ce6b0;  // src: GUESS (confidence: low)
struct ShortPairInt_006da960;  // src: GUESS (confidence: low)
struct MessageRecord_00724df0;  // src: GUESS (confidence: low)
struct Unk_0043a4f0;  // src: GUESS (confidence: low)
struct MessageRecord_006d0180;  // src: GUESS (confidence: low)
struct MessageRecord_006d0320;  // src: GUESS (confidence: low)
struct MessageRecord_004d2740;  // src: GUESS (confidence: low)
struct MessageRecord_006ce370;  // src: GUESS (confidence: low)
struct MessageRecord_00724ec0;  // src: GUESS (confidence: low)
struct MessageRecord_00725690;  // src: GUESS (confidence: low)
struct MessageRecord_00725760;  // src: GUESS (confidence: low)
struct Unk_005dd2c0;  // src: GUESS (confidence: low)
struct MessageRecord_006d0590;  // src: GUESS (confidence: low)
struct MessageRecord_006ce850;  // src: GUESS (confidence: low)
struct MessageRecord_006ce920;  // src: GUESS (confidence: low)

// What the readers fill, with the values each message starts with.
// src: GUESS (confidence: low)
struct StepArgs3_00702ca0
{
    // src: GUESS (confidence: low)
    StepArgs3_00702ca0() : m_sX(0), m_sY(0), m_sCost(0)
    {
    }
    // src: GUESS (confidence: low)
    short m_sX;
    // src: GUESS (confidence: low)
    short m_sY;
    // src: GUESS (confidence: low)
    short m_sCost;
};
// src: GUESS (confidence: low)
struct HexArgs_00702ca0
{
    // src: GUESS (confidence: low)
    HexArgs_00702ca0() : m_sX(0), m_sY(0)
    {
    }
    // src: GUESS (confidence: low)
    short m_sX;
    // src: GUESS (confidence: low)
    short m_sY;
};
// src: GUESS (confidence: low)
struct HexPairArgs_00702ca0
{
    // src: GUESS (confidence: low)
    HexPairArgs_00702ca0()
    {
        m_iFirst = m_iSecond = 0;
    }
    // src: GUESS (confidence: low)
    int m_iFirst;
    // src: GUESS (confidence: low)
    int m_iSecond;
};
// src: GUESS (confidence: low)
struct HighlightArgs_00702ca0
{
    // src: GUESS (confidence: low)
    HighlightArgs_00702ca0() : m_iFirst(0), m_iSecond(0), m_iThird(0)
    {
    }
    // src: GUESS (confidence: low)
    int m_iFirst;
    // src: GUESS (confidence: low)
    int m_iSecond;
    // src: GUESS (confidence: low)
    int m_iThird;
    // src: GUESS (confidence: low)
    int m_aiRest[37];
};
// src: GUESS (confidence: low)
struct CityArgs_00702ca0
{
    // src: GUESS (confidence: low)
    CityArgs_00702ca0() : m_iFirst(-1), m_iSecond(-1), m_iThird(-1), m_iFourth(-1), m_sX(0), m_sY(0)
    {
    }
    // src: GUESS (confidence: low)
    int m_iFirst;
    // src: GUESS (confidence: low)
    int m_iSecond;
    // src: GUESS (confidence: low)
    int m_iThird;
    // src: GUESS (confidence: low)
    int m_iFourth;
    // src: GUESS (confidence: low)
    int m_iFifth;
    // src: GUESS (confidence: low)
    short m_sX;
    // src: GUESS (confidence: low)
    short m_sY;
};
// src: GUESS (confidence: low)
struct PopupArgs_00702ca0
{
    // src: GUESS (confidence: low)
    PopupArgs_00702ca0() : m_iPriority(10000), m_i38c(0), m_i3a4(0)
    {
    }
    // src: GUESS (confidence: low)
    int m_iFirst;
    // src: GUESS (confidence: low)
    int m_iSecond;
    // src: GUESS (confidence: low)
    int m_iPriority;
    // src: GUESS (confidence: low)
    int m_aiText[224];
    // src: GUESS (confidence: low)
    int m_i38c;
    // src: GUESS (confidence: low)
    int m_ai390[5];
    // src: GUESS (confidence: low)
    int m_i3a4;
    // src: GUESS (confidence: low)
    int m_ai3a8[20];
};
// src: GUESS (confidence: low)
struct PathArgs_00702ca0
{
    // src: GUESS (confidence: low)
    short m_sCount;
    // src: GUESS (confidence: low)
    StepArgs3_00702ca0 m_akSteps[64];
};
// src: GUESS (confidence: low)
struct IdTextArgs_00702ca0
{
    // src: GUESS (confidence: low)
    IdTextArgs_00702ca0() : m_iId(0)
    {
        m_acText[0] = 0;
    }
    // src: GUESS (confidence: low)
    int m_iId;
    // src: GUESS (confidence: low)
    char m_acText[512];
};
// src: GUESS (confidence: low)
struct TextArgs_00702ca0
{
    // src: GUESS (confidence: low)
    TextArgs_00702ca0()
    {
        m_acText[0] = 0;
    }
    // src: GUESS (confidence: low)
    char m_acText[256];
};
// src: GUESS (confidence: low)
struct OverlayArgs_00702ca0
{
    // src: GUESS (confidence: low)
    OverlayArgs_00702ca0() : m_iFirst(0), m_iSecond(-1), m_iThird(0), m_iFourth(0), m_iFifth(0), m_iSixth(-1),
        m_bShow(false)
    {
    }
    // src: GUESS (confidence: low)
    int m_iFirst;
    // src: GUESS (confidence: low)
    int m_iSecond;
    // src: GUESS (confidence: low)
    int m_iThird;
    // src: GUESS (confidence: low)
    int m_iFourth;
    // src: GUESS (confidence: low)
    int m_iFifth;
    // src: GUESS (confidence: low)
    int m_iSixth;
    // src: GUESS (confidence: low)
    bool m_bShow;
};
// src: GUESS (confidence: low)
struct OverlayTextArgs_00702ca0
{
    // src: GUESS (confidence: low)
    OverlayTextArgs_00702ca0() : m_iFirst(0), m_iSecond(-1), m_iThird(0), m_iFourth(0), m_iFifth(0), m_iSixth(-1)
    {
        m_acText[0] = 0;
    }
    // src: GUESS (confidence: low)
    int m_iFirst;
    // src: GUESS (confidence: low)
    int m_iSecond;
    // src: GUESS (confidence: low)
    int m_iThird;
    // src: GUESS (confidence: low)
    int m_iFourth;
    // src: GUESS (confidence: low)
    int m_iFifth;
    // src: GUESS (confidence: low)
    int m_iSixth;
    // src: GUESS (confidence: low)
    char m_acText[256];
};
// src: GUESS (confidence: low)
struct UpdateArgs_00702ca0
{
    // src: GUESS (confidence: low)
    UpdateArgs_00702ca0() { memset(this, 0, sizeof(*this)); }
    // src: GUESS (confidence: low)
    int m_aiData[0xc5];
};
// src: GUESS (confidence: low)
struct HandleArgs_00702ca0
{
    // src: GUESS (confidence: low)
    HandleArgs_00702ca0() : m_iFirst(-1), m_iSecond(0)
    {
    }
    // src: GUESS (confidence: low)
    int m_iFirst;
    // src: GUESS (confidence: low)
    int m_iSecond;
};
// src: GUESS (confidence: low)
struct UnsetPairArgs_00702ca0
{
    // src: GUESS (confidence: low)
    UnsetPairArgs_00702ca0() : m_iFirst(-1), m_iSecond(-1)
    {
    }
    // src: GUESS (confidence: low)
    int m_iFirst;
    // src: GUESS (confidence: low)
    int m_iSecond;
};
// src: GUESS (confidence: low)
struct StepArgs_00702ca0
{
    // src: GUESS (confidence: low)
    StepArgs_00702ca0() : m_iPlayer(-1)
    {
        m_acText[0] = 0;
    }
    // src: GUESS (confidence: low)
    int m_iPlayer;
    // src: GUESS (confidence: low)
    char m_acText[64];
};
// src: GUESS (confidence: low)
struct PairArgs_00702ca0
{
    // src: GUESS (confidence: low)
    PairArgs_00702ca0() : m_iFirst(0), m_iSecond(0)
    {
    }
    // src: GUESS (confidence: low)
    int m_iFirst;
    // src: GUESS (confidence: low)
    int m_iSecond;
};
// src: GUESS (confidence: low)
struct RuinsArgs_00702ca0
{
    // src: GUESS (confidence: low)
    RuinsArgs_00702ca0() : m_iFirst(-1), m_iSecond(-1), m_iThird(-1), m_iFourth(-1), m_iFifth(5), m_iSixth(-1),
        m_iSeventh(0), m_iEighth(0), m_sX(0), m_sY(0), m_ucFirst(2), m_ucSecond(0)
    {
    }
    // src: GUESS (confidence: low)
    int m_iFirst;
    // src: GUESS (confidence: low)
    int m_iSecond;
    // src: GUESS (confidence: low)
    int m_iThird;
    // src: GUESS (confidence: low)
    int m_iFourth;
    // src: GUESS (confidence: low)
    int m_iFifth;
    // src: GUESS (confidence: low)
    int m_iSixth;
    // src: GUESS (confidence: low)
    int m_iSeventh;
    // src: GUESS (confidence: low)
    int m_iEighth;
    // src: GUESS (confidence: low)
    short m_sX;
    // src: GUESS (confidence: low)
    short m_sY;
    // src: GUESS (confidence: low)
    unsigned char m_ucFirst;
    // src: GUESS (confidence: low)
    unsigned char m_ucSecond;
};
// src: GUESS (confidence: low)
struct CapturedArgs_00702ca0
{
    // src: GUESS (confidence: low)
    CapturedArgs_00702ca0() : m_sX(0), m_sY(0), m_iFirst(-1), m_iSecond(-1), m_iThird(-1)
    {
    }
    // src: GUESS (confidence: low)
    short m_sX;
    // src: GUESS (confidence: low)
    short m_sY;
    // src: GUESS (confidence: low)
    int m_iFirst;
    // src: GUESS (confidence: low)
    int m_iSecond;
    // src: GUESS (confidence: low)
    int m_iThird;
};
// src: GUESS (confidence: low)
struct HexValueArgs_00702ca0
{
    // src: GUESS (confidence: low)
    HexValueArgs_00702ca0() : m_sX(0), m_sY(0), m_iValue(-1)
    {
    }
    // src: GUESS (confidence: low)
    short m_sX;
    // src: GUESS (confidence: low)
    short m_sY;
    // src: GUESS (confidence: low)
    int m_iValue;
};
// src: GUESS (confidence: low)
struct IconArgs_00702ca0
{
    // src: GUESS (confidence: low)
    IconArgs_00702ca0() : m_iFirst(-1), m_iSecond(-1), m_iThird(1), m_sX(0), m_sY(0)
    {
    }
    // src: GUESS (confidence: low)
    int m_iFirst;
    // src: GUESS (confidence: low)
    int m_iSecond;
    // src: GUESS (confidence: low)
    int m_iThird;
    // src: GUESS (confidence: low)
    short m_sX;
    // src: GUESS (confidence: low)
    short m_sY;
};
// src: GUESS (confidence: low)
struct QuadArgs_00702ca0
{
    // src: GUESS (confidence: low)
    QuadArgs_00702ca0() : m_iFirst(0), m_iSecond(0), m_iThird(0)
    {
    }
    // src: GUESS (confidence: low)
    int m_iFirst;
    // src: GUESS (confidence: low)
    int m_iSecond;
    // src: GUESS (confidence: low)
    int m_iThird;
    // src: GUESS (confidence: low)
    int m_iFourth;
};
// src: GUESS (confidence: low)
struct EffectArgs_00702ca0
{
    // src: GUESS (confidence: low)
    EffectArgs_00702ca0() : m_iEffect(0), m_sX(0), m_sY(0)
    {
    }
    // src: GUESS (confidence: low)
    int m_iEffect;
    // src: GUESS (confidence: low)
    short m_sX;
    // src: GUESS (confidence: low)
    short m_sY;
};
// src: GUESS (confidence: low)
struct TripleTable_004c05a0
{
    // src: GUESS (confidence: low) [0x004c05a0]
    TripleTable_004c05a0();
    // src: GUESS (confidence: low)
    int m_aiData[0x10f];
};
// src: GUESS (confidence: low)
struct Path_00617da0
{
    // src: GUESS (confidence: low) [0x00617da0]
    Path_00617da0();
    // src: GUESS (confidence: low)
    int m_aiData[0xd2];
};
// src: GUESS (confidence: low)
struct Combat_00636950
{
    // src: GUESS (confidence: low) [0x00636950]
    Combat_00636950();
    // src: GUESS (confidence: low)
    int m_aiData[0x142];
};
// src: GUESS (confidence: low)
struct F006e9d00
{
    // src: GUESS (confidence: low) [0x006e9d00]
    F006e9d00();
    // src: GUESS (confidence: low)
    int m_aiData[0x20];
};
// The messages of the net queue start with a number, which is zero here.
// src: GUESS (confidence: low)
template <typename ARGS> struct SerialMessage_00702ca0
{
    // src: GUESS (confidence: low)
    SerialMessage_00702ca0() : m_iSerial(0) {}
    // src: GUESS (confidence: low)
    int m_iSerial;
    // src: GUESS (confidence: low)
    ARGS m_kArgs;
};
// src: GUESS (confidence: low)
struct CombatMessage_00702ca0
{
    // src: GUESS (confidence: low)
    CombatMessage_00702ca0() : m_iSerial(0) {}
    // src: GUESS (confidence: low)
    int m_iSerial;
    // src: GUESS (confidence: low)
    Combat_00636950 m_kCombat;
};
// src: GUESS (confidence: low)
struct CombatRunMessage_00702ca0
{
    // src: GUESS (confidence: low)
    CombatRunMessage_00702ca0() : m_iSerial(0), m_b50d(false) {}
    // src: GUESS (confidence: low)
    int m_iSerial;
    // src: GUESS (confidence: low)
    Combat_00636950 m_kCombat;
    // src: GUESS (confidence: low)
    bool m_b50c;
    // src: GUESS (confidence: low)
    bool m_b50d;
};

// src: GUESS (confidence: low)
class FrameAllocator_004c4620
{
public:
    // src: GUESS (confidence: low) [0x006f6620]
    FrameRecord10_004c4620* PushRecord10Type6C(const FrameRecord10_004c4620& kRecord);
    // src: GUESS (confidence: low) [0x006f6680]
    FrameRecord10_004c4620* PushRecord10Type6D(const FrameRecord10_004c4620& kRecord);
    // src: GUESS (confidence: low) [0x006f66e0]
    FrameRecord10_004c4620* PushRecord10Type6F(const FrameRecord10_004c4620& kRecord);
    // src: GUESS (confidence: low) [0x006f6800]
    FrameRecordA0_004c4620* PushRecordA0(const FrameRecordA0_004c4620& kRecord);
};

// src: GUESS (confidence: low)
class FrameAllocator_006f6e60
{
public:
    // src: GUESS (confidence: low) [0x006f6e60]
    FrameRecord_006f6e60* PushRecord(const FrameRecord_006f6e60& kRecord);
};

// src: GUESS (confidence: low)
class FrameAllocator_006f71c0
{
public:
    // src: GUESS (confidence: low) [0x006f71c0]
    FrameRecord_006f71c0* PushRecord(const FrameRecord_006f71c0& kRecord);
};

// src: GUESS (confidence: low)
class FrameAllocator_006f7940
{
public:
    // src: GUESS (confidence: low) [0x006f7940]
    FrameRecord_006f7940* PushRecord(const FrameRecord_006f7940& kRecord);
};

// src: GUESS (confidence: low)
class FrameAllocator_006f7ee0
{
public:
    // src: GUESS (confidence: low) [0x006f7ee0]
    FrameRecord_006f7ee0* PushRecord(const FrameRecord_006f7ee0& kRecord);
};

// src: GUESS (confidence: low)
class FrameAllocator_006f7f40
{
public:
    // src: GUESS (confidence: low) [0x006f7f40]
    FrameRecord_006f7f40* PushRecord(const FrameRecord_006f7f40& kRecord);
};

// src: GUESS (confidence: low)
class FrameAllocator_006f8480
{
public:
    // src: GUESS (confidence: low) [0x006f8480]
    FrameRecord_006f8480* PushRecord(const FrameRecord_006f8480& kRecord);
};

// src: GUESS (confidence: low)
class FrameAllocator_006f87e0
{
public:
    // src: GUESS (confidence: low) [0x006f87e0]
    FrameRecord_006f87e0* PushRecord(const FrameRecord_006f87e0& kRecord);
};

// src: GUESS (confidence: low)
class MessageQueue_007d2800
{
public:
    // src: GUESS (confidence: low) [0x00722d50]
    MessageBody0a_00722d50* PushMessage0a(const MessageBody0a_00722d50& kRecord);
    // src: GUESS (confidence: low) [0x00723230]
    MessageBody11_00723230* PushMessage11(const MessageBody11_00723230& kRecord);
    // src: GUESS (confidence: low) [0x00723420]
    MessageBody24_00723420* PushMessage24(const MessageBody24_00723420& kRecord);
    // src: GUESS (confidence: low) [0x00723490]
    MessageBody25_00723490* PushMessage25(const MessageBody25_00723490& kRecord);
    // src: GUESS (confidence: low) [0x00723500]
    MessageBody22_00723500* PushMessage22(const MessageBody22_00723500& kRecord);
    // src: GUESS (confidence: low)
    char m_pad[0x28];
};

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006cfd70]
    MessageRecord_006cfd70* PushMessage23_006cfd70(const MessageRecord_006cfd70& kRecord,
                                                   const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low) [0x006ce5e0]
    MessageRecord_006ce5e0* PushMessage2a_006ce5e0(const MessageRecord_006ce5e0& kRecord,
                                                   const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low) [0x006ce6b0]
    MessageRecord_006ce6b0* PushMessage28_006ce6b0(const MessageRecord_006ce6b0& kRecord,
                                                   const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low) [0x00724df0]
    MessageRecord_00724df0* PushMessage31_00724df0(const MessageRecord_00724df0& kRecord,
                                                   const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low) [0x006d0180]
    MessageRecord_006d0180* PushMessage39_006d0180(const MessageRecord_006d0180& kRecord,
                                                   const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low) [0x006d0320]
    MessageRecord_006d0320* PushMessage3d_006d0320(const MessageRecord_006d0320& kRecord,
                                                   const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low) [0x004d2740]
    MessageRecord_004d2740* PushMessage3f_004d2740(const MessageRecord_004d2740& kRecord,
                                                   const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low) [0x006ce370]
    MessageRecord_006ce370* PushMessage4d_006ce370(const MessageRecord_006ce370& kRecord,
                                                   const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low) [0x00724ec0]
    MessageRecord_00724ec0* PushMessage4e_00724ec0(const MessageRecord_00724ec0& kRecord,
                                                   const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low) [0x00725690]
    MessageRecord_00725690* PushMessage9b_00725690(const MessageRecord_00725690& kRecord,
                                                   const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low) [0x00725760]
    MessageRecord_00725760* PushMessage99_00725760(const MessageRecord_00725760& kRecord,
                                                   const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low) [0x006d0590]
    MessageRecord_006d0590* PushMessage8f_006d0590(const MessageRecord_006d0590& kRecord,
                                                   const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low) [0x006ce850]
    MessageRecord_006ce850* PushMessage59_006ce850(const MessageRecord_006ce850& kRecord,
                                                   const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low) [0x006ce920]
    MessageRecord_006ce920* PushMessage5a_006ce920(const MessageRecord_006ce920& kRecord,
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
// src: GUESS (confidence: low) [0x006da8d0]
void ReadLuaShortPair_006da8d0(lua_State* L, UnkShortPair_006da8d0* pArgs);
// src: GUESS (confidence: low) [0x006da960]
void ReadShortPairInt_006da960(lua_State* L, ShortPairInt_006da960* pArgs);
// src: GUESS (confidence: low) [0x006dab10]
void ReadData_0046d330(lua_State* L, Unk_0046d330* pArgs);
// src: GUESS (confidence: low) [0x006dabf0]
void ReadNameSet_006dabf0(lua_State* L, NameSet_006dabf0* pArgs);
// src: GUESS (confidence: low) [0x006db080]
void Lua_ReadIntPair_006a2c90(lua_State* L, IntPair_006a2c90* pArgs);
// src: GUESS (confidence: low) [0x006db210]
void ReadData_0043a4f0(lua_State* L, Unk_0043a4f0* pArgs);
// src: GUESS (confidence: low) [0x006db510]
void PathFinderDataFromLua(lua_State* L, int iArgs);
// src: GUESS (confidence: low) [0x006dbc30]
int LuaErr_006dbc30(lua_State* L, int iArgs);
// src: GUESS (confidence: low) [0x006dbc40]
int LuaErr_006dbc40(lua_State* L, int iArgs);
// src: GUESS (confidence: low) [0x006dbd40]
void ReadString256_006dbd40(lua_State* L, char* pArgs);
// src: GUESS (confidence: low) [0x006dc460]
void ReadIntPairRev_006dc460(lua_State* L, int* pArgs);
// src: GUESS (confidence: low) [0x006dc5f0]
void ReadShortPairRev_006dc5f0(lua_State* L, short* pArgs);
// src: GUESS (confidence: low) [0x006dc740]
void ReadFromLua_006dc740(lua_State* L, Record_006dc740* pArgs);
// src: GUESS (confidence: low) [0x006dc7e0]
void ReadMessage_006dc7e0(lua_State* L, Message_006dc7e0* pArgs);
// src: GUESS (confidence: low) [0x006dcc60]
void ReadData_005dd2c0(lua_State* L, Unk_005dd2c0* pArgs);
// src: GUESS (confidence: low) [0x006dcca0]
void ReadEvent_006dcca0(lua_State* L, Event_006dcca0* pArgs);
// src: GUESS (confidence: low) [0x006dce80]
void ReadLuaIdStr512_006dce80(lua_State* L, UnkStr512_006dce80* pArgs);
// src: GUESS (confidence: low) [0x006dced0]
void Lua_ReadEntry_00438ce0(lua_State* L, Entry_00438ce0* pArgs);
// src: GUESS (confidence: low) [0x006df4d0]
void ReadMessage_007038c0(lua_State* L, Data_007038c0* pArgs);
// src: GUESS (confidence: low) [0x006df600]
void ReadMessage_007039c0(lua_State* L, Data_007039c0* pArgs);
// src: GUESS (confidence: low) [0x006df6c0]
void ReadHexText_006df6c0(lua_State* L, HexText_006df6c0* pArgs);
// src: GUESS (confidence: low) [0x006dfa90]
void ReadPopup_006dfa90(lua_State* L, PopupInfo_006dfa90& kArgs);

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

// "SerialEventHexSelected"; src: EXE [0x00702ca0]
MESSAGE_RECORD(l_Call_00702ca0, HexArgs_00702ca0, ReadLuaShortPair_006da8d0, (UnkShortPair_006da8d0*), 0,
               FrameAllocator_004c4620, PushRecord10Type6C, FrameRecord10_004c4620)
// "SerialEventHexSelected"; src: EXE [0x00702ce0]
MESSAGE_CALL_NOW(l_CallImmediate_00702ce0, HexArgs_00702ca0, ReadLuaShortPair_006da8d0, (UnkShortPair_006da8d0*), 0,
                 g_kMessageHandlers_01893980, 0x6c)
// "SerialEventHexDeSelected"; src: EXE [0x00702d20]
MESSAGE_RECORD(l_Call_00702d20, HexPairArgs_00702ca0, Lua_ReadIntPair_006a2c90, (IntPair_006a2c90*), 0,
               FrameAllocator_004c4620, PushRecord10Type6D, FrameRecord10_004c4620)
// "SerialEventMouseOverHex"; src: EXE [0x00702da0]
MESSAGE_RECORD(l_Call_00702da0, HexArgs_00702ca0, ReadShortPairRev_006dc5f0, (short*), 0, FrameAllocator_004c4620,
               PushRecord10Type6F, FrameRecord10_004c4620)
// "SerialEventMouseOverHex"; src: EXE [0x00702de0]
MESSAGE_CALL_NOW(l_CallImmediate_00702de0, HexArgs_00702ca0, ReadShortPairRev_006dc5f0, (short*), 0,
                 g_kMessageHandlers_01893980, 0x6f)
// "SerialEventHexHighlight"; src: EXE [0x00703600]
MESSAGE_RECORD(l_Call_00703600, HighlightArgs_00702ca0, ReadHexText_006df6c0, (HexText_006df6c0*), 0,
               FrameAllocator_004c4620, PushRecordA0, FrameRecordA0_004c4620)
// "SerialEventHexHighlight"; src: EXE [0x00703650]
MESSAGE_CALL_NOW(l_CallImmediate_00703650, HighlightArgs_00702ca0, ReadHexText_006df6c0, (HexText_006df6c0*), 0,
                 g_kMessageHandlers_01893980, 0x72)
// "SerialEventCitySetDamage"; src: EXE [0x00703b30]
MESSAGE_CALL_NOW(l_CallImmediate_00703b30, SerialMessage_00702ca0<CityArgs_00702ca0>, ReadData_0046d330,
                 (Unk_0046d330*), 4, g_kMessageHandlers_02895780, 0x2c)
// "SerialEventUnitMoveToHexes"; src: EXE [0x00704810]
MESSAGE_CALL_NOW(l_CallImmediate_00704810, SerialMessage_00702ca0<TripleTable_004c05a0>, ReadIntPairRev_006dc460,
                 (int*), 4, g_kMessageHandlers_02895780, 0x4d)
// "SerialEventUnitMove"; src: EXE [0x00704860]
MESSAGE_CALL_NOW(l_CallImmediate_00704860, SerialMessage_00702ca0<Path_00617da0>, ReadIntPairRev_006dc460, (int*), 4,
                 g_kMessageHandlers_02895780, 0x4e)
// "SerialEventGameMessagePopup"; src: EXE [0x00704de0]
MESSAGE_CALL_NOW(l_CallImmediate_00704de0, SerialMessage_00702ca0<PopupArgs_00702ca0>, ReadPopup_006dfa90,
                 *(PopupInfo_006dfa90*), 4, g_kMessageHandlers_02895780, 0x9b)
// "SerialEventGameMessagePopupShown"; src: EXE [0x00704e40]
MESSAGE_CALL_NOW(l_CallImmediate_00704e40, SerialMessage_00702ca0<PopupArgs_00702ca0>, ReadPopup_006dfa90,
                 *(PopupInfo_006dfa90*), 4, g_kMessageHandlers_02895780, 0x99)
// "UIPathFinderUpdate"; src: EXE [0x007054f0]
MESSAGE_RECORD(l_Call_007054f0, PathArgs_00702ca0, PathFinderDataFromLua, (int), 0, FrameAllocator_006f6e60,
               PushRecord, FrameRecord_006f6e60)
// "UIPathFinderUpdate"; src: EXE [0x00705550]
MESSAGE_CALL_NOW(l_CallImmediate_00705550, PathArgs_00702ca0, PathFinderDataFromLua, (int), 0,
                 g_kMessageHandlers_01893980, 0x51)
// "MultiplayerJoinRoomFailed"; src: EXE [0x00706170]
MESSAGE_RECORD(l_Call_00706170, IdTextArgs_00702ca0, ReadLuaIdStr512_006dce80, (UnkStr512_006dce80*), 0,
               FrameAllocator_006f71c0, PushRecord, FrameRecord_006f71c0)
// "MultiplayerJoinRoomFailed"; src: EXE [0x007061c0]
MESSAGE_CALL_NOW(l_CallImmediate_007061c0, IdTextArgs_00702ca0, ReadLuaIdStr512_006dce80, (UnkStr512_006dce80*), 0,
                 g_kMessageHandlers_01893980, 0x88)
// "FrontEndPopup"; src: EXE [0x00706e60]
MESSAGE_RECORD(l_Call_00706e60, TextArgs_00702ca0, ReadString256_006dbd40, (char*), 0, FrameAllocator_006f7940,
               PushRecord, FrameRecord_006f7940)
// "FrontEndPopup"; src: EXE [0x00706eb0]
MESSAGE_CALL_NOW(l_CallImmediate_00706eb0, TextArgs_00702ca0, ReadString256_006dbd40, (char*), 0,
                 g_kMessageHandlers_01893980, 0xa9)
// "UnitMemberOverlayShowHide"; src: EXE [0x007078d0]
MESSAGE_RECORD(l_Call_007078d0, OverlayArgs_00702ca0, ReadFromLua_006dc740, (Record_006dc740*), 0,
               FrameAllocator_006f7ee0, PushRecord, FrameRecord_006f7ee0)
// "UnitMemberOverlayMessage"; src: EXE [0x00707990]
MESSAGE_RECORD(l_Call_00707990, OverlayTextArgs_00702ca0, ReadMessage_006dc7e0, (Message_006dc7e0*), 0,
               FrameAllocator_006f7f40, PushRecord, FrameRecord_006f7f40)
// "UnitMemberOverlayMessage"; src: EXE [0x007079f0]
MESSAGE_CALL_NOW(l_CallImmediate_007079f0, OverlayTextArgs_00702ca0, ReadMessage_006dc7e0, (Message_006dc7e0*), 0,
                 g_kMessageHandlers_01893980, 0x47)
// "LanguageChanging"; src: EXE [0x007082f0]
MESSAGE_RECORD(l_Call_007082f0, F006e9d00, ReadNameSet_006dabf0, (NameSet_006dabf0*), 0, FrameAllocator_006f8480,
               PushRecord, FrameRecord_006f8480)
// "LanguageChanging"; src: EXE [0x00708340]
MESSAGE_CALL_NOW(l_CallImmediate_00708340, F006e9d00, ReadNameSet_006dabf0, (NameSet_006dabf0*), 0,
                 g_kMessageHandlers_01893980, 0x59)
// "RunCombatSim"; src: EXE [0x00708730]
MESSAGE_CALL_NOW(l_CallImmediate_00708730, CombatRunMessage_00702ca0, LuaErr_006dbc30, (int), 0,
                 g_kMessageHandlers_02895780, 0x59)
// "EndCombatSim"; src: EXE [0x00708790]
MESSAGE_CALL_NOW(l_CallImmediate_00708790, CombatMessage_00702ca0, LuaErr_006dbc40, (int), 0,
                 g_kMessageHandlers_02895780, 0x5a)
// "SystemUpdateUI"; src: EXE [0x00708860]
MESSAGE_RECORD(l_Call_00708860, UpdateArgs_00702ca0, ReadEvent_006dcca0, (Event_006dcca0*), 0,
               FrameAllocator_006f87e0, PushRecord, FrameRecord_006f87e0)
// "SystemUpdateUI"; src: EXE [0x007088b0]
MESSAGE_CALL_NOW(l_CallImmediate_007088b0, UpdateArgs_00702ca0, ReadEvent_006dcca0, (Event_006dcca0*), 0,
                 g_kMessageHandlers_01893980, 0x65)
// "CityHandleCreated"; src: EXE [0x00743d90]
MESSAGE_POST(l_Call_00743d90, HandleArgs_00702ca0, ReadIntPairRev_006dc460, (int*), 0, PushMessage0a,
             MessageBody0a_00722d50)
// "BuildingLibrarySwap"; src: EXE [0x00743ff0]
MESSAGE_POST(l_Call_00743ff0, UnsetPairArgs_00702ca0, Lua_ReadIntPair_006a2c90, (IntPair_006a2c90*), 0, PushMessage11,
             MessageBody11_00723230)
// "AIProcessingEndedForPlayer"; src: EXE [0x007440e0]
MESSAGE_POST(l_Call_007440e0, StepArgs_00702ca0, Lua_ReadEntry_00438ce0, (Entry_00438ce0*), 0, PushMessage24,
             MessageBody24_00723420)
// "AIProcessingStepChanged"; src: EXE [0x00744120]
MESSAGE_POST(l_Call_00744120, StepArgs_00702ca0, Lua_ReadEntry_00438ce0, (Entry_00438ce0*), 0, PushMessage25,
             MessageBody25_00723490)
// "GameViewTypeChanged"; src: EXE [0x00744160]
MESSAGE_POST(l_Call_00744160, PairArgs_00702ca0, Lua_ReadIntPair_006a2c90, (IntPair_006a2c90*), 0, PushMessage22,
             MessageBody22_00723500)
// "CityRuinsCreated"; src: EXE [0x00744de0]
MESSAGE_SEND(l_Call_00744de0, SerialMessage_00702ca0<RuinsArgs_00702ca0>, ReadMessage_007038c0, (Data_007038c0*), 4,
             PushMessage23_006cfd70, MessageRecord_006cfd70)
// "SerialEventCityCaptured"; src: EXE [0x00744e70]
MESSAGE_SEND(l_Call_00744e70, SerialMessage_00702ca0<CapturedArgs_00702ca0>, ReadMessage_007039c0, (Data_007039c0*),
             4, PushMessage2a_006ce5e0, MessageRecord_006ce5e0)
// "SerialEventCityDestroyed"; src: EXE [0x00744ee0]
MESSAGE_SEND(l_Call_00744ee0, SerialMessage_00702ca0<CapturedArgs_00702ca0>, ReadMessage_007039c0, (Data_007039c0*),
             4, PushMessage28_006ce6b0, MessageRecord_006ce6b0)
// "SerialEventCityCultureChanged"; src: EXE [0x00744f50]
MESSAGE_SEND(l_Call_00744f50, SerialMessage_00702ca0<HexValueArgs_00702ca0>, ReadShortPairInt_006da960,
             (ShortPairInt_006da960*), 4, PushMessage31_00724df0, MessageRecord_00724df0)
// "SerialEventRawResourceIconCreated"; src: EXE [0x00745310]
MESSAGE_SEND(l_Call_00745310, SerialMessage_00702ca0<IconArgs_00702ca0>, ReadData_0043a4f0, (Unk_0043a4f0*), 4,
             PushMessage39_006d0180, MessageRecord_006d0180)
// "SerialEventImprovementIconCreated"; src: EXE [0x007454b0]
MESSAGE_SEND(l_Call_007454b0, SerialMessage_00702ca0<IconArgs_00702ca0>, ReadData_0043a4f0, (Unk_0043a4f0*), 4,
             PushMessage3d_006d0320, MessageRecord_006d0320)
// "SerialEventForestCreated"; src: EXE [0x00745590]
MESSAGE_SEND(l_Call_00745590, SerialMessage_00702ca0<QuadArgs_00702ca0>, Lua_ReadIntPair_006a2c90,
             (IntPair_006a2c90*), 4, PushMessage3f_004d2740, MessageRecord_004d2740)
// "SerialEventUnitMoveToHexes"; src: EXE [0x00745bc0]
MESSAGE_SEND(l_Call_00745bc0, SerialMessage_00702ca0<TripleTable_004c05a0>, ReadIntPairRev_006dc460, (int*), 4,
             PushMessage4d_006ce370, MessageRecord_006ce370)
// "SerialEventUnitMove"; src: EXE [0x00745c30]
MESSAGE_SEND(l_Call_00745c30, SerialMessage_00702ca0<Path_00617da0>, ReadIntPairRev_006dc460, (int*), 4,
             PushMessage4e_00724ec0, MessageRecord_00724ec0)
// "SerialEventGameMessagePopup"; src: EXE [0x007461c0]
MESSAGE_SEND(l_Call_007461c0, SerialMessage_00702ca0<PopupArgs_00702ca0>, ReadPopup_006dfa90, *(PopupInfo_006dfa90*),
             4, PushMessage9b_00725690, MessageRecord_00725690)
// "SerialEventGameMessagePopupShown"; src: EXE [0x00746240]
MESSAGE_SEND(l_Call_00746240, SerialMessage_00702ca0<PopupArgs_00702ca0>, ReadPopup_006dfa90, *(PopupInfo_006dfa90*),
             4, PushMessage99_00725760, MessageRecord_00725760)
// "GameplayFX"; src: EXE [0x00747490]
MESSAGE_SEND(l_Call_00747490, SerialMessage_00702ca0<EffectArgs_00702ca0>, ReadData_005dd2c0, (Unk_005dd2c0*), 4,
             PushMessage8f_006d0590, MessageRecord_006d0590)
// "RunCombatSim"; src: EXE [0x007476f0]
MESSAGE_SEND(l_Call_007476f0, CombatRunMessage_00702ca0, LuaErr_006dbc30, (int), 0, PushMessage59_006ce850,
             MessageRecord_006ce850)
// "EndCombatSim"; src: EXE [0x00747760]
MESSAGE_SEND(l_Call_00747760, CombatMessage_00702ca0, LuaErr_006dbc40, (int), 0, PushMessage5a_006ce920,
             MessageRecord_006ce920)
