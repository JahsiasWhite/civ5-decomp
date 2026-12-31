// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// What the unit viewer does when its window sends a command: colours, the unit, the formation's numbers and the damage.
#include <string.h>
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct Buffer_007a5e50;
// src: GUESS (confidence: low)
struct PacketWriter_007a5e50
{
    // src: GUESS (confidence: low) [0x004220a0]
    PacketWriter_007a5e50(Buffer_007a5e50* pBuffer, unsigned short usSize);
    // src: GUESS (confidence: low)
    ~PacketWriter_007a5e50() { Flush(); }
    // src: GUESS (confidence: low) [0x00420b70]
    bool WriteString(const char* szText);
    // src: GUESS (confidence: low) [0x004220e0]
    void Flush();
    // src: GUESS (confidence: low)
    __forceinline void Write(const unsigned int& value)
    {
        if (m_uiRemaining >= sizeof(value))
        {
            *(unsigned int*)m_pcCurrent = value;
            m_uiRemaining -= sizeof(value);
            m_pcCurrent += sizeof(value);
        }
    }
    char* m_pcCurrent;           // src: GUESS (confidence: low)
    int m_i04;                   // src: GUESS (confidence: low)
    unsigned int m_uiRemaining;  // src: GUESS (confidence: low)
    int m_i0c;                   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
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
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x00619bb0]
    Handle_007ad8e0 GetHandle(int iMajor, int iMinor);
    // src: GUESS (confidence: low) [0x00619c00]
    void GetValues(Handle_007ad8e0 kHandle, struct Values_007ad8e0* pkValues);
};
// src: GUESS (confidence: low)
struct ScopedValue_007ab2a0
{
    ScopedValue_007ab2a0(int& riTarget, int iValue) : m_riTarget(riTarget), m_iPrevious(riTarget) { riTarget = iValue; }
    ~ScopedValue_007ab2a0() { m_riTarget = m_iPrevious; }
    int& m_riTarget;  // src: GUESS (confidence: low)
    int m_iPrevious;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HandlerScope_007ab2a0
{
    explicit __forceinline HandlerScope_007ab2a0(int iHandler)
        : m_kFirst(g_kMessageHandlers_01893980.m_iCurrent, iHandler),
          m_kSecond(g_kMessageHandlers_02894a00.m_iCurrent, iHandler),
          m_kThird(g_kMessageHandlers_02895780.m_iCurrent, iHandler)
    {
    }
    ScopedValue_007ab2a0 m_kFirst;  // src: GUESS (confidence: low)
    ScopedValue_007ab2a0 m_kSecond;  // src: GUESS (confidence: low)
    ScopedValue_007ab2a0 m_kThird;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Values_007ad8e0
{
    // src: GUESS (confidence: low)
    __forceinline Values_007ad8e0() : m_i00(-1), m_i04(-1), m_i08(-1), m_i0c(-1), m_uiPoints(100) {}
    int m_i00;                // src: GUESS (confidence: low)
    int m_i04;                // src: GUESS (confidence: low)
    int m_i08;                // src: GUESS (confidence: low)
    int m_i0c;                // src: GUESS (confidence: low)
    unsigned int m_uiPoints;  // src: GUESS (confidence: low)
};
// "DamageStates". The exe has two copies of this text, and this function uses the second.
// src: EXE [0x009a9ee0]
extern const char g_szDamageStates_009a9ee0[];
// src: GUESS (confidence: low)
class Sender_0079d640
{
public:
    // src: GUESS (confidence: low) [0x0079d640]
    void Send(const char* szText, const float& fFirst, const float& fSecond, const float& fThird);
};
// src: GUESS (confidence: low)
class Formations_00501c50
{
public:
    // src: GUESS (confidence: low) [0x006172a0]
    bool Save(const char* szFile);
};
// src: GUESS (confidence: low)
class Registry_007ad790;
// src: GUESS (confidence: low) [0x00a33f80]
extern Registry_007ad790 g_kFormations_007ad790;
// src: GUESS (confidence: low)
struct MessageBody10_004cac50;
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x004cac50]
    MessageBody10_004cac50* PushMessage10();
    int m_ai00[10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageBody1e_007ad520
{
    int m_field00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MessageQueue_007d2800
{
public:
    // src: GUESS (confidence: low) [0x007ad520]
    MessageBody1e_007ad520* PushMessage1e();
    int m_ai00[10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895008]
extern MessageQueue_005d9d50 g_msgQueues_02895008[];
// src: GUESS (confidence: low)
class FormationLink_007ae100
{
public:
    // src: GUESS (confidence: low) [0x007adc90]
    void ShowUnit(const char* szUnit);
    // src: GUESS (confidence: low) [0x007aad50]
    bool OnSaveFormationData_007aad50(const char* szFile);
    // src: GUESS (confidence: low) [0x007aae90]
    void OnSetBackgroundColor_007aae90(float fRed, float fGreen, float fBlue);
    // src: GUESS (confidence: low) [0x007ab2a0]
    void OnSendBackgroundColor_007ab2a0();
    // src: GUESS (confidence: low) [0x007ab2c0]
    void OnGetDamageStates_007ab2c0();
    // src: GUESS (confidence: low) [0x007ad6e0]
    void OnReloadUnitLibrary_007ad6e0();
    // src: GUESS (confidence: low) [0x007ad730]
    void OnSendFormationTypes_007ad730();
    // src: GUESS (confidence: low) [0x007ae030]
    void OnResetUnit_007ae030();
    // src: GUESS (confidence: low) [0x007ae060]
    void OnSetPrimaryTeamColor_007ae060(float fRed, float fGreen, float fBlue);
    // src: GUESS (confidence: low) [0x007ae0b0]
    void OnSetSecondaryTeamColor_007ae0b0(float fRed, float fGreen, float fBlue);

private:
    int m_i00000;                   // src: GUESS (confidence: low)
    Buffer_007a5e50* m_pBuffer;     // src: GUESS (confidence: low)
    unsigned short m_usSize;        // src: GUESS (confidence: low)
    char m_ac0000a[0x10052];        // src: GUESS (confidence: low)
    HandlerSet_00620b60 m_kEvents;  // src: GUESS (confidence: low)
    char m_ac1005d[0x14d67];        // src: GUESS (confidence: low)
    float m_afBackground[3];        // src: GUESS (confidence: low)
    float m_afPrimary[3];           // src: GUESS (confidence: low)
    float m_afSecondary[3];         // src: GUESS (confidence: low)
    float m_fTime;                  // src: GUESS (confidence: low)
    bool m_bModified;               // src: GUESS (confidence: low)
    char m_acFormation[32];         // src: GUESS (confidence: low)
    int m_ai24e10[17];              // src: GUESS (confidence: low)
    int m_iContext;                 // src: GUESS (confidence: low)
    char m_acUnit[32];              // src: GUESS (confidence: low)
};

bool FormationLink_007ae100::OnSaveFormationData_007aad50(const char* szFile)
{
    return ((Formations_00501c50&)g_kFormations_007ad790).Save(szFile);
}

void FormationLink_007ae100::OnSetBackgroundColor_007aae90(float fRed, float fGreen, float fBlue)
{
    m_afBackground[0] = fRed;
    m_afBackground[1] = fGreen;
    m_afBackground[2] = fBlue;
}

void FormationLink_007ae100::OnSendBackgroundColor_007ab2a0()
{
    ((Sender_0079d640*)this)->Send("UpdateBackgroundColor", m_afBackground[0], m_afBackground[1], m_afBackground[2]);
}

void FormationLink_007ae100::OnGetDamageStates_007ab2c0()
{
    Handle_007ad8e0 kHandle = m_kEvents.GetHandle(0, 0);
    Values_007ad8e0 kValues;
    m_kEvents.GetValues(kHandle, &kValues);
    const unsigned int uiStates = 100 / kValues.m_uiPoints + 1;
    if (m_pBuffer)
    {
        PacketWriter_007a5e50 kWriter(m_pBuffer, m_usSize);
        kWriter.WriteString(g_szDamageStates_009a9ee0);
        kWriter.Write(uiStates);
    }
}

void FormationLink_007ae100::OnReloadUnitLibrary_007ad6e0()
{
    HandlerScope_007ab2a0 kScope(m_iContext);
    g_msgQueues_02895008[g_kMessageHandlers_02894a00.m_iCurrent].PushMessage10();
}

void FormationLink_007ae100::OnSendFormationTypes_007ad730()
{
    HandlerScope_007ab2a0 kScope(m_iContext);
    ((MessageQueue_007d2800*)g_msgQueues_02895008)[g_kMessageHandlers_02894a00.m_iCurrent].PushMessage1e()->m_field00 = 0;
}

void FormationLink_007ae100::OnResetUnit_007ae030()
{
    if (strlen(m_acUnit) != 0)
        ShowUnit(m_acUnit);
}

void FormationLink_007ae100::OnSetPrimaryTeamColor_007ae060(float fRed, float fGreen, float fBlue)
{
    m_afPrimary[0] = fRed;
    m_afPrimary[1] = fGreen;
    m_afPrimary[2] = fBlue;
    if (strlen(m_acUnit) != 0)
        ShowUnit(m_acUnit);
}

void FormationLink_007ae100::OnSetSecondaryTeamColor_007ae0b0(float fRed, float fGreen, float fBlue)
{
    m_afSecondary[0] = fRed;
    m_afSecondary[1] = fGreen;
    m_afSecondary[2] = fBlue;
    if (strlen(m_acUnit) != 0)
        ShowUnit(m_acUnit);
}
