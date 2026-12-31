// c5d-cflags: -/EHsc -/GL +/GS-
// Tells the other players that a unit has become part of a spaceship: three kinds of message, each with the hex it
// stands on.
#include <stdlib.h>
#include "FCriticalSection.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct TextHeader_006d9ce0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;    // src: GUESS (confidence: low)
    short m_s08;      // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);

    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Text_006d9ce0 : public SaveString_007975e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_006d9ce0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Text_006d9ce0()
    {
        TextHeader_006d9ce0* pkBlock = (TextHeader_006d9ce0*)m_pszData - 1;
        if (pkBlock != 0 && pkBlock != GetInitData() && pkBlock->m_sNoFree == 0)
            FStringFree(pkBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
};
// Room on the stack that a string uses for its characters.
// src: GUESS (confidence: medium)
template <int iRoom>
class FStringFixedBufferA
{
public:
    // src: GUESS (confidence: medium) [0x00493e80]
    FStringFixedBufferA(SaveString_007975e0& strOwner);

    char m_ac00[iRoom + 0x0c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Activities_004fed30
{
public:
    // src: GUESS (confidence: low) [0x004c61e0]
    int Find(const char* szName);
};
// src: GUESS (confidence: low) [0x00a344a8]
extern Activities_004fed30 g_kNames_00a344a8;
// src: GUESS (confidence: low)
class Unit_006d9ce0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func004();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func038();
    // src: GUESS (confidence: low)
    virtual void __stdcall GetPosition(int* piX, int* piY);
    // src: GUESS (confidence: low)
    virtual void __stdcall Func040();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func04c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func050();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func054();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func058();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func05c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func060();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func064();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func068();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func06c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func070();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func074();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func078();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func07c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func080();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func084();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func088();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func08c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func090();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func094();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func098();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func09c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0ac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0b0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0b4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0b8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0c0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0c4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0c8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0cc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0d0();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetPlotIndex();
};
// A hex of the map.
// src: GUESS (confidence: low)
struct Hex_006d50c0
{
    // src: GUESS (confidence: low)
    __forceinline Hex_006d50c0() {}
    // src: GUESS (confidence: low)
    __forceinline Hex_006d50c0(const Hex_006d50c0& kOther) : m_iA(kOther.m_iA), m_iB(kOther.m_iB), m_iC(kOther.m_iC) {}

    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// Where something stands on the map.
// src: GUESS (confidence: low)
struct Position_006d50c0
{
    // src: GUESS (confidence: low)
    __forceinline Position_006d50c0(int iX, int iY) : m_iX(iX), m_iY(iY) {}

    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Transform_006d50c0
{
public:
    // src: GUESS (confidence: low) [0x004c03f0]
    Hex_006d50c0 FromPosition(Position_006d50c0 kPosition) const;
};
// src: GUESS (confidence: low) [0x00c166e0]
extern Transform_006d50c0 g_kTransform_006d50c0;
// A hex in two short numbers.
// src: GUESS (confidence: low)
struct ShortHex_006d9b30
{
    // src: GUESS (confidence: low)
    __forceinline ShortHex_006d9b30() {}
    // src: GUESS (confidence: low)
    __forceinline ShortHex_006d9b30(const Hex_006d50c0& kHex) : m_sA((short)kHex.m_iA), m_sB((short)kHex.m_iB) {}

    short m_sA;  // src: GUESS (confidence: low)
    short m_sB;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct CopyStruct_00490310
{
    // src: GUESS (confidence: low)
    __forceinline CopyStruct_00490310()
        : m_00(-1), m_08(-1), m_0c(0), m_10(-1), m_14(0), m_18(-1), m_1c(0), m_20(-1), m_24(0), m_28(0),
          m_2c(0), m_30(0)
    {
    }

    int m_00;  // src: GUESS (confidence: low)
    int m_04;  // src: GUESS (confidence: low)
    int m_08;  // src: GUESS (confidence: low)
    int m_0c;  // src: GUESS (confidence: low)
    int m_10;  // src: GUESS (confidence: low)
    int m_14;  // src: GUESS (confidence: low)
    int m_18;  // src: GUESS (confidence: low)
    int m_1c;  // src: GUESS (confidence: low)
    int m_20;  // src: GUESS (confidence: low)
    int m_24;  // src: GUESS (confidence: low)
    int m_28;  // src: GUESS (confidence: low)
    int m_2c;  // src: GUESS (confidence: low)
    int m_30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageRecord_006d0c10;
// src: GUESS (confidence: low)
struct MessageRecord_006d0ce0;
// src: GUESS (confidence: low)
struct MessageRecord_006d0db0;
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006d0c10]
    MessageRecord_006d0c10* PushMessage25_006d0c10(const MessageRecord_006d0c10& kRecord,
        const CopyStruct_00490310* pkBody);
    // src: GUESS (confidence: low) [0x006d0ce0]
    MessageRecord_006d0ce0* PushMessage27_006d0ce0(const MessageRecord_006d0ce0& kRecord,
        const CopyStruct_00490310* pkBody);
    // src: GUESS (confidence: low) [0x006d0db0]
    MessageRecord_006d0db0* PushMessage26_006d0db0(const MessageRecord_006d0db0& kRecord,
        const CopyStruct_00490310* pkBody);

    char m_ac00[0x34];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct NetQueueSlot_007d28b0
{
    MessageQueue_005d9d50 m_queue;  // src: GUESS (confidence: low)
    FCriticalSection m_lock;        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896388]
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];
// src: GUESS (confidence: low)
struct Record_006d9ce0
{
    // src: GUESS (confidence: low)
    __forceinline Record_006d9ce0(bool bFlag) : m_iSerial(0), m_bFlag(bFlag) {}

    long m_iSerial;            // src: GUESS (confidence: low)
    int m_iName;               // src: GUESS (confidence: low)
    int m_iValue;              // src: GUESS (confidence: low)
    int m_iKind;               // src: GUESS (confidence: low)
    ShortHex_006d9b30 m_kHex;  // src: GUESS (confidence: low)
    int m_i14;                 // src: GUESS (confidence: low)
    bool m_bFlag;              // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Record_006d9fd0
{
    // src: GUESS (confidence: low)
    __forceinline Record_006d9fd0() : m_iSerial(0) {}

    long m_iSerial;            // src: GUESS (confidence: low)
    int m_iName;               // src: GUESS (confidence: low)
    ShortHex_006d9b30 m_kHex;  // src: GUESS (confidence: low)
};
// The three functions have a copy each of this text.
// src: EXE [0x0098540c]
extern const char g_szSpaceship_0098540c[10];
// src: EXE [0x00985418]
extern const char g_szSpaceship_00985418[10];
// src: EXE [0x00985424]
extern const char g_szSpaceship_00985424[10];

// src: GUESS (confidence: low) [0x006d9ce0]
void __stdcall SendSpaceship_006d9ce0(Unit_006d9ce0* pkUnit, int iValue)
{
    if (pkUnit)
    {
        rand();
        Text_006d9ce0 strName;
        FStringFixedBufferA<32> kBuffer(strName);
        strName.Assign(sizeof(g_szSpaceship_0098540c) - 1, g_szSpaceship_0098540c, 0);
        int iX;
        int iY;
        pkUnit->GetPosition(&iX, &iY);
        Record_006d9ce0 kRecord(true);
        kRecord.m_iName = g_kNames_00a344a8.Find(strName.m_pszData);
        kRecord.m_iValue = iValue;
        kRecord.m_i14 = 0;
        kRecord.m_kHex = g_kTransform_006d50c0.FromPosition(Position_006d50c0(iX, iY));
        kRecord.m_iKind = 2;
        CopyStruct_00490310 kBody;
        kBody.m_04 = pkUnit->GetPlotIndex();
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage25_006d0c10(
            reinterpret_cast<const MessageRecord_006d0c10&>(kRecord), &kBody);
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    }
}

// src: GUESS (confidence: low) [0x006d9e50]
void __stdcall SendSpaceship_006d9e50(Unit_006d9ce0* pkUnit, int iValue)
{
    if (pkUnit)
    {
        rand();
        Text_006d9ce0 strName;
        FStringFixedBufferA<32> kBuffer(strName);
        strName.Assign(sizeof(g_szSpaceship_00985418) - 1, g_szSpaceship_00985418, 0);
        int iX;
        int iY;
        pkUnit->GetPosition(&iX, &iY);
        Record_006d9ce0 kRecord(false);
        kRecord.m_iName = g_kNames_00a344a8.Find(strName.m_pszData);
        kRecord.m_iValue = iValue;
        kRecord.m_i14 = 0;
        kRecord.m_kHex = g_kTransform_006d50c0.FromPosition(Position_006d50c0(iX, iY));
        kRecord.m_iKind = 2;
        CopyStruct_00490310 kBody;
        if (iValue == 0x80)
            kBody.m_30 = 2;
        kBody.m_04 = pkUnit->GetPlotIndex();
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage27_006d0ce0(
            reinterpret_cast<const MessageRecord_006d0ce0&>(kRecord), &kBody);
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    }
}

// src: GUESS (confidence: low) [0x006d9fd0]
void __stdcall SendSpaceship_006d9fd0(Unit_006d9ce0* pkUnit)
{
    if (pkUnit)
    {
        Text_006d9ce0 strName;
        FStringFixedBufferA<32> kBuffer(strName);
        strName.Assign(sizeof(g_szSpaceship_00985424) - 1, g_szSpaceship_00985424, 0);
        int iX;
        int iY;
        pkUnit->GetPosition(&iX, &iY);
        Record_006d9fd0 kRecord;
        kRecord.m_iName = g_kNames_00a344a8.Find(strName.m_pszData);
        kRecord.m_kHex = g_kTransform_006d50c0.FromPosition(Position_006d50c0(iX, iY));
        CopyStruct_00490310 kBody;
        kBody.m_04 = pkUnit->GetPlotIndex();
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage26_006d0db0(
            reinterpret_cast<const MessageRecord_006d0db0&>(kRecord), &kBody);
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    }
}
