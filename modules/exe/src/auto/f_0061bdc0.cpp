// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: __declspec(noalias) on the functions that queue events: without it the stores to the locals passed to it come too early
// Sends everything about a unit that may have changed to the event queue behind it: its place, that of its members, their speed and flags.
#include <new>
#include <windows.h>

// src: GUESS (confidence: low)
struct Vec3_0061bdc0
{
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec4_0061bdc0
{
    // src: GUESS (confidence: low)
    Vec4_0061bdc0() {}
    // src: GUESS (confidence: low)
    Vec4_0061bdc0(float fX, float fY, float fZ, float fW) : m_fX(fX), m_fY(fY), m_fZ(fZ), m_fW(fW) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    float m_fW;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Hex_004f3560
{
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_0061bdc0;
// src: GUESS (confidence: low)
struct PlaceArguments_0061bdc0
{
    // src: GUESS (confidence: low)
    PlaceArguments_0061bdc0() : m_f14(0.0f), m_f18(0.0f) {}
    Vec4_0061bdc0 m_kAt;  // src: GUESS (confidence: low)
    float m_fAngle;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
    float m_f18;  // src: GUESS (confidence: low)
    int m_iItem;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Arguments_00619930;
// src: GUESS (confidence: low)
struct ValueArguments_0061bdc0
{
    // src: GUESS (confidence: low)
    ValueArguments_0061bdc0(int iKind, int iItem, float fValue)
    {
        m_iKind = iKind;
        m_fValue = fValue;
        m_iItem = iItem;
    }
    int m_iKind;  // src: GUESS (confidence: low)
    int m_iItem;  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Handle_00619930
{
public:
    // src: GUESS (confidence: low) [0x00619930]
    __declspec(noalias) void Post(const Arguments_00619930& kArguments, int iBuffer) const;
};
// src: GUESS (confidence: low)
struct Handle_0061bdc0
{
    // src: GUESS (confidence: low)
    Handle_0061bdc0(const Handle_0061bdc0& k) : m_pkHost(k.m_pkHost), m_iEntry(k.m_iEntry) {}
    // src: GUESS (confidence: low)
    Host_0061bdc0* GetHost() const { return m_pkHost; }
    // src: GUESS (confidence: low)
    bool IsOpen() const;
    Host_0061bdc0* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00504310]
void Run_00504310();
// src: GUESS (confidence: low) [0x00504410]
void Run_00504410();
// What runs the event later, and for which host.
// src: GUESS (confidence: low)
struct Target_0061bdc0
{
    // src: GUESS (confidence: low)
    Target_0061bdc0(Host_0061bdc0* pkHost, void (*pfnRun)())
    {
        m_pfnRun = pfnRun;
        m_pkHost = pkHost;
    }
    Host_0061bdc0* m_pkHost;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void (*m_pfnRun)();
};
// src: GUESS (confidence: low)
struct UnitFlags_00617d20
{
    unsigned int m_bits;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0061bdc0
{
public:
    // src: GUESS (confidence: low) [0x00503680]
    __declspec(noalias) void AddPlace(Handle_0061bdc0 kHandle, const PlaceArguments_0061bdc0& kArguments,
                                      const Target_0061bdc0& kTarget, int iKind, int iBuffer);
    // src: GUESS (confidence: low) [0x0064ac70]
    __declspec(noalias) void AddFlags(Handle_0061bdc0 kHandle, const UnitFlags_00617d20& kArguments,
                                      const Target_0061bdc0& kTarget, int iKind, int iBuffer);
    char m_ac00[0xc0];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_0061bdc0
{
    // src: GUESS (confidence: low)
    bool IsOpen() const { return m_bOpen; }
    char m_ac00[0x14];  // src: GUESS (confidence: low)
    Queue_0061bdc0 m_kQueue;  // +0x14, src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;  // +0xd4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline bool Handle_0061bdc0::IsOpen() const { return GetHost()->IsOpen(); }
// src: GUESS (confidence: low)
__forceinline void Send_0061bdc0(const Handle_0061bdc0& kHandle, const PlaceArguments_0061bdc0& kArguments,
                                 void (*pfnRun)())
{
    if (kHandle.IsOpen())
        kHandle.GetHost()->m_kQueue.AddPlace(kHandle, kArguments, Target_0061bdc0(kHandle.m_pkHost, pfnRun), 0, 0);
}
// src: GUESS (confidence: low)
__forceinline void Send_0061bdc0(const Handle_0061bdc0& kHandle, const UnitFlags_00617d20& kArguments, void (*pfnRun)())
{
    if (kHandle.IsOpen())
        kHandle.GetHost()->m_kQueue.AddFlags(kHandle, kArguments, Target_0061bdc0(kHandle.m_pkHost, pfnRun), 0, 0);
}
// src: GUESS (confidence: low)
struct Item_0061bdc0
{
    // src: GUESS (confidence: low)
    bool IsAlive() const { return m_iStrength != 0; }
    // src: GUESS (confidence: low)
    bool HasValue(unsigned int ui) const { return m_uiValue == ui; }
    Vec4_0061bdc0 m_kAt;  // src: GUESS (confidence: low)
    float m_fAngle;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
    float m_f18;  // src: GUESS (confidence: low)
    float m_f1c;  // src: GUESS (confidence: low)
    float m_f20;  // src: GUESS (confidence: low)
    unsigned int m_uiValue;  // src: GUESS (confidence: low)
    int m_iStrength;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ItemArray_0061bdc0
{
    // src: GUESS (confidence: low)
    Item_0061bdc0* GetAddress(unsigned int ui) const { return m_pkData + ui; }
    // src: GUESS (confidence: low)
    Item_0061bdc0& At(unsigned int ui) const { return *GetAddress(ui); }
    // src: GUESS (confidence: low)
    Item_0061bdc0& operator[](unsigned int ui) const { return At(ui); }
    // src: GUESS (confidence: low)
    unsigned int size() const { return m_uiSize; }
    Item_0061bdc0* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct UnitState_00617d20
{
    // src: GUESS (confidence: low)
    const Handle_0061bdc0& GetHandle() const { return m_kHandle; }
    // src: GUESS (confidence: low)
    Item_0061bdc0& GetItem(unsigned int ui) const { return m_kItems[ui]; }
    // src: GUESS (confidence: low)
    int GetKind() const { return m_iKind; }
    ItemArray_0061bdc0 m_kItems;  // src: GUESS (confidence: low)
    char m_ac008[0x2c8];  // src: GUESS (confidence: low)
    Handle_0061bdc0 m_kHandle;  // +0x2d0, src: GUESS (confidence: low)
    Vec3_0061bdc0 m_kAt;  // src: GUESS (confidence: low)
    float m_fAngle;  // src: GUESS (confidence: low)
    unsigned int m_uiType;  // +0x2e8, src: GUESS (confidence: low)
    int m_iUnit;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    char m_ac2f4[8];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // +0x2fc, src: GUESS (confidence: low)
    int m_iFormation;  // src: GUESS (confidence: low)
    int m_i304;  // src: GUESS (confidence: low)
    unsigned int m_uiValue;  // src: GUESS (confidence: low)
    char m_ac30c[0x30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Unit_0061d220;
// src: GUESS (confidence: low)
struct Change_0061bdc0
{
    char m_ac000[0x310];  // src: GUESS (confidence: low)
    float m_fEnd;  // src: GUESS (confidence: low)
    float m_fAt;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Orders_0061efe0
{
    // src: GUESS (confidence: low)
    const Change_0061bdc0& GetChange(unsigned int ui) const { return m_pkChanges[ui]; }
    // src: GUESS (confidence: low)
    bool HasChange(unsigned int ui) const { return ui < m_uiChanges; }
    // src: GUESS (confidence: low)
    bool IsEmpty() const { return m_uiChanges == 0; }
    Change_0061bdc0* m_pkChanges;  // src: GUESS (confidence: low)
    unsigned int m_uiChanges;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_004fd400
{
    char m_ac000[0x144];  // src: GUESS (confidence: low)
    float m_fHeight;  // +0x144, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_004fd400
{
public:
    // src: GUESS (confidence: low) [0x004fd400]
    Entry_004fd400* Get(unsigned int uiType, unsigned int uiItem);
};
// src: GUESS (confidence: low)
class Texts_00625f20;
// src: GUESS (confidence: low) [0x00b883d0]
extern Texts_00625f20 g_kTexts_00b883d0;
// src: GUESS (confidence: low)
struct TraceRecord_0061bdc0
{
    // src: GUESS (confidence: low)
    TraceRecord_0061bdc0() : m_iUnit(0), m_iKind(-1), m_i08(0), m_i0c(0), m_i10(0), m_kAt(0.0f, 0.0f, 0.0f, 0.0f) {}
    int m_iUnit;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    Vec4_0061bdc0 m_kAt;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TraceHeader_0061bdc0
{
    int m_iSize;  // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TraceBuffer_0061bdc0
{
    long m_alData[0x400080 / 4];  // src: GUESS (confidence: low)
};
// Two buffers that are filled in turn.
// src: GUESS (confidence: low)
struct TraceRing_0061bdc0
{
    // src: GUESS (confidence: low)
    TraceRecord_0061bdc0* NewRecord()
    {
        long* plBase = m_akBuffers[m_iCurrent & 1].m_alData;
        long lOffset = InterlockedExchangeAdd(plBase, 0x80);
        TraceHeader_0061bdc0* pkHeader = (TraceHeader_0061bdc0*)((char*)plBase + lOffset + 0x80);
        if (pkHeader)
        {
            pkHeader->m_iSize = 0x80;
            pkHeader->m_iType = 1;
            pkHeader->m_i08 = 0;
            pkHeader->m_i0c = 0;
        }
        return new (pkHeader + 1) TraceRecord_0061bdc0();
    }
    TraceBuffer_0061bdc0 m_akBuffers[2];  // src: GUESS (confidence: low)
    int m_iCurrent;  // src: GUESS (confidence: low)
    char m_ac800104[0x7c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageHandlers_01893980
{
    int m_iActive;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern MessageHandlers_01893980 g_kMessageHandlers_01893980;
// src: GUESS (confidence: low)
struct TraceRing_00668db0;
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];
// src: GUESS (confidence: low)
class UnitFlagReader_00617d20
{
public:
    // src: GUESS (confidence: medium) [0x00617d20]
    void Read(UnitState_00617d20* state, UnitFlags_00617d20* out);
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60 : public UnitFlagReader_00617d20
{
public:
    // src: GUESS (confidence: low) [0x0061bdc0]
    void Apply_0061bdc0(Unit_0061d220* pkUnit, Orders_0061efe0* pkOrders);
    // src: GUESS (confidence: low) [0x0061b120]
    void UpdateLevel(UnitState_00617d20* pkState);
    // src: GUESS (confidence: low) [0x0061b3a0]
    void SendSpeeds_0061b3a0(UnitState_00617d20* pkState);
    // src: GUESS (confidence: low) [0x0061b300]
    void TraceSelected(UnitState_00617d20* pkState, bool bNow);
private:
    // src: GUESS (confidence: low) [0x00618020]
    void GetHex_00618020(const float* pfAt, Hex_004f3560* pkHex);
};
// src: GUESS (confidence: low)
__forceinline void SendItem_0061bdc0(PlaceArguments_0061bdc0& kArguments, const UnitState_00617d20& kState,
                                     unsigned int uiItem)
{
    kArguments.m_kAt = kState.GetItem(uiItem).m_kAt;
    const Entry_004fd400* pkEntry = ((Host_004fd400&)g_kTexts_00b883d0).Get(kState.m_uiType, uiItem);
    if (pkEntry != 0)
        kArguments.m_kAt.m_fZ += pkEntry->m_fHeight;
    kArguments.m_fAngle = kState.GetItem(uiItem).m_fAngle;
    kArguments.m_f14 = kState.GetItem(uiItem).m_f18;
    kArguments.m_iItem = uiItem;
    Send_0061bdc0(kState.GetHandle(), kArguments, Run_00504310);
}
// The shortest time that counts.
// src: GUESS (confidence: low) [0x00968734]
extern const float g_fShortest_00968734;
// src: GUESS (confidence: low)
__forceinline bool IsMoving_0061bdc0(const Orders_0061efe0& kOrders, unsigned int uiChange)
{
    return !kOrders.IsEmpty() && kOrders.HasChange(uiChange) && kOrders.GetChange(uiChange).m_fAt > g_fShortest_00968734
        && kOrders.GetChange(uiChange).m_fEnd - g_fShortest_00968734 > kOrders.GetChange(uiChange).m_fAt;
}
// Keeps a new number for a member and sends it when it is another one.
// src: GUESS (confidence: low)
__forceinline void SetValue_0061bdc0(UnitState_00617d20& kState, unsigned int uiItem, unsigned int uiValue)
{
    if (!kState.GetItem(uiItem).HasValue(uiValue))
    {
        kState.GetItem(uiItem).m_uiValue = uiValue;
        ValueArguments_0061bdc0 kArguments(0, uiItem, (float)uiValue);
        ((const Handle_00619930&)kState.m_kHandle).Post((const Arguments_00619930&)kArguments, 0);
    }
}
// src: GUESS (confidence: low)
__forceinline void TracePosition_0061bdc0(const UnitState_00617d20& kState)
{
    TraceRecord_0061bdc0* pkTrace = ((TraceRing_0061bdc0*)g_traceRings_00668db0)[g_kMessageHandlers_01893980.m_iActive].NewRecord();
    pkTrace->m_kAt = Vec4_0061bdc0(kState.m_kAt.m_fX, kState.m_kAt.m_fY, kState.m_kAt.m_fZ, 0.0f);
    pkTrace->m_iUnit = kState.m_iUnit;
    pkTrace->m_iKind = kState.GetKind();
}

void HandlerSet_00620b60::Apply_0061bdc0(Unit_0061d220* pkUnit, Orders_0061efe0* pkOrders)
{
    UnitState_00617d20& kState = *(UnitState_00617d20*)pkUnit;
    const Vec3_0061bdc0& kAt = kState.m_kAt;
    {
        Hex_004f3560 kHex;
        GetHex_00618020(&kAt.m_fX, &kHex);
    }
    PlaceArguments_0061bdc0 kArguments;
    kArguments.m_kAt = Vec4_0061bdc0(kAt.m_fX, kAt.m_fY, kAt.m_fZ, 1.0f);
    kArguments.m_fAngle = kState.m_fAngle;
    kArguments.m_iItem = -1;
    Send_0061bdc0(kState.GetHandle(), kArguments, Run_00504310);
    const unsigned int uiItems = kState.m_kItems.size();
    const unsigned int uiValue = kState.m_uiValue;
    for (unsigned int i = 0; i < uiItems; ++i)
    {
        if (kState.GetItem(i).IsAlive() && pkOrders != 0)
        {
            SendItem_0061bdc0(kArguments, kState, i);
            const Orders_0061efe0& kOrders = *pkOrders;
            if (IsMoving_0061bdc0(kOrders, i + 1))
                SetValue_0061bdc0(kState, i, 1400);
            else
                SetValue_0061bdc0(kState, i, uiValue);
        }
    }
    UpdateLevel(&kState);
    TracePosition_0061bdc0(kState);
    SendSpeeds_0061b3a0(&kState);
    TraceSelected(&kState, pkOrders == 0);
    kState.m_uiFlags |= 0x10;
    {
        UnitFlags_00617d20 kFlags;
        kFlags.m_bits = 2;
        Read(&kState, &kFlags);
        Send_0061bdc0(kState.GetHandle(), kFlags, Run_00504410);
    }
}
