// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Puts a unit on show: sets up the light and the ground for it, asks for the unit by its name with the link's own
// colours, brings the scene to its time of day and tells the other side how many states of damage the unit has.
// c5d-review: HandlerScope_007adc90 has 16 bytes that nothing here uses; they stand in for the original's stack room.
#include <string.h>
#include <stdlib.h>
#include "FCriticalSection.h"
struct CopyStruct_00490310;
struct MessageRecord_007ad610;
struct MessageRecord_006ce9f0;
struct MessageRecord_006ce1d0;

// The messages as they are made here; each starts with the place for its serial number.
// src: GUESS (confidence: low)
struct Ground_007adc90
{
    // src: GUESS (confidence: low)
    __forceinline Ground_007adc90() : m_lSerial(0) {}
    long m_lSerial;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Place_007adc90
{
    // src: GUESS (confidence: low)
    __forceinline Place_007adc90() : m_lSerial(0), m_i04(0), m_i08(-1), m_i0c(0), m_i10(0), m_i14(0) {}
    long m_lSerial;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Position_007adc90
{
    // src: GUESS (confidence: low)
    __forceinline Position_007adc90() {}
    // src: GUESS (confidence: low)
    __forceinline Position_007adc90(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Colour_007adc90
{
    // src: GUESS (confidence: low)
    __forceinline Colour_007adc90() : a(1.0f) {}
    float r;  // src: GUESS (confidence: low)
    float g;  // src: GUESS (confidence: low)
    float b;  // src: GUESS (confidence: low)
    float a;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Unit_007adc90
{
    // src: GUESS (confidence: low)
    __forceinline Unit_007adc90()
        : m_lSerial(0), m_i0c(0), m_i10(0), m_i14(0), m_i48(-1), m_i4c(-1), m_f50(0.0f), m_uc58(2), m_uc59(0),
            m_uc5a(1),
          m_uc5b(0), m_uc5c(1), m_uc5d(0)
    {
    }
    long m_lSerial;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    Colour_007adc90 m_kFirst;  // src: GUESS (confidence: low)
    Colour_007adc90 m_kSecond;  // src: GUESS (confidence: low)
    Position_007adc90 m_kPosition;  // src: GUESS (confidence: low)
    int m_iUnit;  // src: GUESS (confidence: low)
    int m_i48;  // src: GUESS (confidence: low)
    int m_i4c;  // src: GUESS (confidence: low)
    float m_f50;  // src: GUESS (confidence: low)
    int m_iVariant;  // src: GUESS (confidence: low)
    unsigned char m_uc58;  // src: GUESS (confidence: low)
    unsigned char m_uc59;  // src: GUESS (confidence: low)
    unsigned char m_uc5a;  // src: GUESS (confidence: low)
    unsigned char m_uc5b;  // src: GUESS (confidence: low)
    unsigned char m_uc5c;  // src: GUESS (confidence: low)
    unsigned char m_uc5d;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x007ad610]
    MessageRecord_007ad610* PushMessage8a_007ad610(const MessageRecord_007ad610& kRecord,
                                                   const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low) [0x006ce9f0]
    MessageRecord_006ce9f0* PushMessage46_006ce9f0(const MessageRecord_006ce9f0& kRecord,
                                                   const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low) [0x006ce1d0]
    MessageRecord_006ce1d0* PushMessage45_006ce1d0(const MessageRecord_006ce1d0& kRecord,
                                                   const CopyStruct_00490310* pBody);
    char m_pad[0x34];
};
// src: GUESS (confidence: low)
struct NetQueueSlot_007d28b0
{
    MessageQueue_005d9d50 m_queue;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline void Unlock() { m_lock.Leave(); }
    FCriticalSection m_lock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896388]
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];

// src: GUESS (confidence: low)
struct MessageBody1d_007ad4a0
{
    int m_ai00[8];
    int m_field20;  // src: GUESS (confidence: low)
    int m_field24;  // src: GUESS (confidence: low)
    int m_field28;  // src: GUESS (confidence: low)
    int m_field2C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MessageQueue_007d2800
{
public:
    // src: GUESS (confidence: low) [0x007ad4a0]
    MessageBody1d_007ad4a0* PushMessage1d();
    char m_pad[0x28];
};
// src: GUESS (confidence: low) [0x02895008]
extern MessageQueue_007d2800 g_msgQueues_007ae100[];

// The current entry of three tables.
// src: GUESS (confidence: low) [0x01893980]
extern int g_currentHandler_00668db0;
// src: GUESS (confidence: low) [0x02894a00]
extern int g_handler_02894a00;
// src: GUESS (confidence: low) [0x02895780]
extern int g_Idx_00583620;

template <int* piCurrent> struct Scope_007ae100
{
    __forceinline explicit Scope_007ae100(int iEntry) : m_iEntry(iEntry),
        m_iPrevious(*piCurrent) { *piCurrent = iEntry; }
    __forceinline ~Scope_007ae100() { *piCurrent = m_iPrevious; }
    int m_iEntry;
    int m_iPrevious;
};

// src: GUESS (confidence: low)
class StringPool_004c61e0
{
public:
    int Find(const char* szName);  // src: GUESS (confidence: medium) [0x004c61e0]
};
class Names_00500250;
// src: GUESS (confidence: low) [0x00a3443c]
extern Names_00500250 g_kUnitNames_00500250;

struct Host_007ad8e0;
// The host an event is for, and which of its entries.
// src: GUESS (confidence: low)
struct Handle_007ad8e0
{
    Handle_007ad8e0() {}
    Handle_007ad8e0(const Handle_007ad8e0& k) : m_pkHost(k.m_pkHost), m_iEntry(k.m_iEntry) {}
    Host_007ad8e0* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Values_007ad8e0
{
    // src: GUESS (confidence: low)
    Values_007ad8e0() : m_i00(-1), m_i04(-1), m_i08(-1), m_i0c(-1), m_uiPoints(100) {}
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    unsigned int m_uiPoints;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    Handle_007ad8e0 GetHandle(int iMajor, int iMinor);  // src: GUESS (confidence: low) [0x00619bb0]
    // src: GUESS (confidence: low) [0x00619c00]
    void GetValues(Handle_007ad8e0 kHandle, struct Values_007ad8e0* pkValues);
};
// src: GUESS (confidence: low)
struct UnitRef_00792280
{
    // src: GUESS (confidence: low)
    __forceinline UnitRef_00792280(const Handle_007ad8e0& k) : m_pkHost(k.m_pkHost), m_iEntry(k.m_iEntry) {}
    Host_007ad8e0* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Track_00617e30
{
public:
    Track_00617e30();  // src: GUESS (confidence: low) [0x00617e30]
    char m_ac000[0x20c];
    int m_iStates;  // src: GUESS (confidence: low)
    char m_ac210[0x48];
};
// src: GUESS (confidence: low)
class Screen_0061d580
{
public:
    void GetTrack(UnitRef_00792280 kUnit, Track_00617e30* pkTrack);  // src: GUESS (confidence: low) [0x00619c70]
};
// src: GUESS (confidence: low)
class Units_00620340
{
public:
    void Update(float fTime);  // src: GUESS (confidence: low) [0x00620340]
};
// src: GUESS (confidence: low)
class Scene_005051a0
{
public:
    void Update(float fTime);  // src: GUESS (confidence: low) [0x005051a0]
};
// src: GUESS (confidence: low)
struct Host_007a5d70
{
    void Send(const char* szText, const int& iFirst, const int& iSecond);  // src: GUESS (confidence: low) [0x007a5d70]
};
// src: GUESS (confidence: low)
class FormationLink_007ac1f0
{
public:
    void SetValue(float fValue);  // src: GUESS (confidence: low) [0x007ac1f0]
};

// src: GUESS (confidence: low)
class FormationLink_007ae100
{
public:
    void ShowUnit(const char* szUnit);  // src: GUESS (confidence: low) [0x007adc90]
    void StopSystems();                 // src: GUESS (confidence: low) [0x007ad9b0]

    char m_ac00000[0x1005c];
    HandlerSet_00620b60 m_kEvents;  // +0x1005c, src: GUESS (confidence: low)
    char m_ac1005d[0x10620 - 0x1005d];
    Scene_005051a0 m_kScene;        // +0x10620, src: GUESS (confidence: low)
    char m_ac10621[0x24db8 - 0x10621];
    float m_fGroundSize;            // +0x24db8, src: GUESS (confidence: low)
    float m_fTime;                  // +0x24dbc, src: GUESS (confidence: low)
    int m_ai24dc0[4];
    float m_afFirst[3];             // +0x24dd0, src: GUESS (confidence: low)
    float m_afSecond[3];            // +0x24ddc, src: GUESS (confidence: low)
    float m_fValue;                 // +0x24de8, src: GUESS (confidence: low)
    char m_ac24dec[0x68];
    int m_iContext;                 // +0x24e54, src: GUESS (confidence: low)
    char m_szUnit[0x40];            // +0x24e58, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
__forceinline NetQueueSlot_007d28b0& CurrentNetQueue() { return g_netQueues_02896388[g_Idx_00583620]; }

// src: GUESS (confidence: low)
__forceinline long Post(const Ground_007adc90& kRecord, const CopyStruct_00490310* pkBody)
{
    long lSerial = *(long*)CurrentNetQueue().m_queue.PushMessage8a_007ad610((const MessageRecord_007ad610&)kRecord,
            pkBody);
    CurrentNetQueue().Unlock();
    return lSerial;
}

// src: GUESS (confidence: low)
__forceinline long Post(const Place_007adc90& kRecord, const CopyStruct_00490310* pkBody)
{
    long lSerial = *(long*)CurrentNetQueue().m_queue.PushMessage46_006ce9f0((const MessageRecord_006ce9f0&)kRecord,
            pkBody);
    CurrentNetQueue().Unlock();
    return lSerial;
}

// src: GUESS (confidence: low)
__forceinline long Post(const Unit_007adc90& kRecord, const CopyStruct_00490310* pkBody)
{
    long lSerial = *(long*)CurrentNetQueue().m_queue.PushMessage45_006ce1d0((const MessageRecord_006ce1d0&)kRecord,
            pkBody);
    CurrentNetQueue().Unlock();
    return lSerial;
}

// The scope for the handler's number; the original's holds 16 bytes more than the plain one.
// src: GUESS (confidence: low)
template <int* piNumber> class HandlerScope_007adc90 : public Scope_007ae100<piNumber>
{
public:
    __forceinline HandlerScope_007adc90(int iNew) : Scope_007ae100<piNumber>(iNew) {}
    int m_ai08[4];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007adc90]
void FormationLink_007ae100::ShowUnit(const char* szUnit)
{
    const int iContext = m_iContext;
    HandlerScope_007adc90<&g_currentHandler_00668db0> kFirst(iContext);
    const int iOld1 = g_handler_02894a00;
    g_handler_02894a00 = iContext;
    const int iOld2 = g_Idx_00583620;
    g_Idx_00583620 = iContext;
    {
        Ground_007adc90 kGround;
        kGround.m_uiSize = (unsigned int)(m_fGroundSize * 10.0f);
        kGround.m_iKind = 1;
        Post(kGround, 0);
    }
    {
        Place_007adc90 kPlace;
        kPlace.m_i08 = 0;
        kPlace.m_i04 = 0;
        Post(kPlace, 0);
    }
    {
        Unit_007adc90 kUnit;
        kUnit.m_i08 = 0;
        kUnit.m_i04 = 0;
        kUnit.m_iUnit = ((StringPool_004c61e0&)g_kUnitNames_00500250).Find(szUnit);
        kUnit.m_kPosition = Position_007adc90(0, 0, 0);
        kUnit.m_iVariant = rand() % 7;
        kUnit.m_kFirst.r = m_afFirst[0];
        kUnit.m_kFirst.g = m_afFirst[1];
        kUnit.m_kFirst.b = m_afFirst[2];
        kUnit.m_kSecond.r = m_afSecond[0];
        kUnit.m_kSecond.g = m_afSecond[1];
        kUnit.m_kSecond.b = m_afSecond[2];
        Post(kUnit, 0);
    }
    StopSystems();
    ((Units_00620340&)m_kEvents).Update(m_fTime);
    m_kScene.Update(m_fTime);
    float fValue = m_fValue;
    if (fValue != -1.0f)
        ((FormationLink_007ac1f0*)this)->SetValue(fValue);
    MessageBody1d_007ad4a0* pkBody = g_msgQueues_007ae100[g_handler_02894a00].PushMessage1d();
    pkBody->m_field2C = 1;
    pkBody->m_field20 = 0;
    pkBody->m_field24 = 0;
    strcpy_s(m_szUnit, szUnit);
    Track_00617e30 kTrack;
    Handle_007ad8e0 kHandle = m_kEvents.GetHandle(0, 0);
    ((Screen_0061d580&)m_kEvents).GetTrack(kHandle, &kTrack);
    Values_007ad8e0 kValues;
    m_kEvents.GetValues(kHandle, &kValues);
    ((Host_007a5d70*)this)->Send("UpdateDamageStates", kTrack.m_iStates, 100 / kValues.m_uiPoints + 1);
    g_Idx_00583620 = iOld2;
    g_handler_02894a00 = iOld1;
}
