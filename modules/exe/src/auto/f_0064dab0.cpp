// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: __declspec(noalias) on the function that fills the description: without it reads of the description
// come in another order.
// Starts the sound of a sound trigger: finds the own variation of the unit, and writes the sound, the place and the
// unit to the trace.
#include "MessageHandlers.h"
// src: GUESS (confidence: low)
struct Matrix_0064d1c0
{
    int m_ai00[16];  // src: GUESS (confidence: low)
};
// Where the bone of a trigger is, and when it goes off.
// src: GUESS (confidence: low)
struct Description_0064d1c0
{
    // src: GUESS (confidence: low)
    Description_0064d1c0() : m_bValid(false) {}
    Matrix_0064d1c0 m_kRest;  // src: GUESS (confidence: low)
    Matrix_0064d1c0 m_kNow;  // src: GUESS (confidence: low)
    __int64 m_llTrigger;  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
    unsigned __int64 m_ullTime;  // src: GUESS (confidence: low)
    bool m_bValid;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Event_0064d1c0;
// src: GUESS (confidence: low)
class Name_0064dab0
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual const char* GetName();
};
// src: GUESS (confidence: low)
class Track_0064d3d0
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low) [0x0064d1c0]
    __declspec(noalias) Description_0064d1c0 Describe_0064d1c0(Event_0064d1c0* pkEvent, int iFrame);
    int m_i04;  // src: GUESS (confidence: low)
    char m_c08;  // src: GUESS (confidence: low)
    Name_0064dab0 m_kName;  // src: GUESS (confidence: low)
    int m_ai10[28];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Unit_0064dab0
{
    int m_i00;  // src: GUESS (confidence: low)
    unsigned int m_uiPrevious : 31;  // src: GUESS (confidence: low)
    unsigned int m_bValid : 1;  // src: GUESS (confidence: low)
    char m_ac08[0x33c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Units_0064dab0
{
    // src: GUESS (confidence: low)
    __forceinline bool IsUnit(unsigned int ui) const { return ui < m_uiUnits && !IsGone(ui); }
    // src: GUESS (confidence: low)
    __forceinline bool IsGone(unsigned int ui) const { return !m_pkUnits[ui].m_bValid; }
    Unit_0064dab0* m_pkUnits;  // src: GUESS (confidence: low)
    unsigned int m_uiUnits;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Screen_0061d580
{
public:
    // src: GUESS (confidence: low)
    __forceinline bool IsUnit(unsigned int ui) const { return m_kUnits.IsUnit(ui); }
    char m_ac00[0xd0];  // src: GUESS (confidence: low)
    Units_0064dab0 m_kUnits;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02bf4b78]
extern Screen_0061d580 g_kObject_02bf4b78;
// src: GUESS (confidence: low)
struct Reference_0064dab0
{
    // src: GUESS (confidence: low)
    __forceinline Reference_0064dab0(Screen_0061d580* pkScreen, unsigned int uiUnit) : m_pkScreen(pkScreen),
        m_uiUnit(uiUnit) {}
    // src: GUESS (confidence: low)
    __forceinline bool IsValid() const { return m_pkScreen->IsUnit(m_uiUnit); }
    Screen_0061d580* m_pkScreen;  // src: GUESS (confidence: low)
    unsigned int m_uiUnit;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Paths_0064ab90
{
public:
    // src: GUESS (confidence: low) [0x00626410]
    int GetForUnit_00626410(const Reference_0064dab0* pkUnit, const char* szEffect, int iEffect);
    // src: GUESS (confidence: low) [0x006262c0]
    int Load_006262c0(const char* szEffect, int iEffect);
};
// src: GUESS (confidence: low) [0x02bf5140]
extern Paths_0064ab90 g_kPaths_0064ab90;
// src: GUESS (confidence: low)
class Sounds_0064dab0
{
public:
    // src: GUESS (confidence: low) [0x0078fab0]
    const char* GetName_0078fab0(int iSound);
};
// src: GUESS (confidence: low)
class Switch_0078fba0;
// src: GUESS (confidence: low) [0x00b26760]
extern Switch_0078fba0 g_kObject_00b26760;
// src: GUESS (confidence: low) [0x00841b30]
int __cdecl FindEngineMap_00841b30(unsigned int uiSound);
// src: GUESS (confidence: low) [0x00422eb0]
bool __cdecl Log_00422eb0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low)
struct Vec3_0064dab0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_0064dab0(float fX, float fY, float fZ) : m_fX(fX), m_fY(fY), m_fZ(fZ) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Payload_004dcd50
{
    int m_i00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    Vec3_0064dab0 m_kPosition;  // src: GUESS (confidence: low)
    int m_iUnit;  // src: GUESS (confidence: low)
    int m_iUnitHigh;  // src: GUESS (confidence: low)
    char m_c24;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TraceRing_004dcd50
{
    // src: GUESS (confidence: low) [0x004dcd50]
    Payload_004dcd50* NewRecord15();
    char m_ac000000[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TraceRing_00668db0;
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];
// src: GUESS (confidence: low)
class cvSoundEffectTrigger_0064dab0
{
public:
    // src: GUESS (confidence: low) [0x0064dab0]
    void Run_0064dab0(Event_0064d1c0* pkEvent);

private:
    // src: GUESS (confidence: low)
    static __forceinline Vec3_0064dab0 GetPosition(const Matrix_0064d1c0& kMatrix)
    {
        const float* pf = (const float*)&kMatrix;
        return Vec3_0064dab0(pf[12], pf[13], pf[14]);
    }
    char m_ac00[0x20];  // src: GUESS (confidence: low)
    Track_0064d3d0 m_kTrack;  // src: GUESS (confidence: low)
    int m_iFrame;  // src: GUESS (confidence: low)
    int m_iSound;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
void cvSoundEffectTrigger_0064dab0::Run_0064dab0(Event_0064d1c0* pkEvent)
{
    int iSound = m_iSound;
    int iUnit = -1;
    int iUnitHigh = -1;
    const char* szSound = 0;
    Description_0064d1c0 kWhere = m_kTrack.Describe_0064d1c0(pkEvent, m_iFrame);
    if (kWhere.m_bValid)
    {
        iUnit = (int)kWhere.m_ullTime;
        iUnitHigh = (int)(kWhere.m_ullTime >> 32);
        Reference_0064dab0 kUnit(&g_kObject_02bf4b78, (unsigned int)kWhere.m_ullTime);
        szSound = ((Sounds_0064dab0&)g_kObject_00b26760).GetName_0078fab0(iSound);
        if (szSound != 0)
        {
            if (kUnit.IsValid())
                iSound = g_kPaths_0064ab90.GetForUnit_00626410(&kUnit, szSound, iSound);
        }
    }
    if (!FindEngineMap_00841b30(iSound))
    {
        if (szSound != 0)
        {
            Log_00422eb0(1, "ERROR: Can't find sound trigger for a variation of '%s'", szSound);
            return;
        }
        Log_00422eb0(1, "ERROR: Can't find sound trigger for '%s'", m_kTrack.m_kName.GetName());
        return;
    }
    TraceRing_004dcd50* pkRings = (TraceRing_004dcd50*)g_traceRings_00668db0;
    Payload_004dcd50* pkRecord = pkRings[g_kMessageHandlers_01893980.m_iCurrent].NewRecord15();
    if (kWhere.m_bValid)
    {
        if (m_iFrame == -1)
            pkRecord->m_kPosition = GetPosition(kWhere.m_kRest);
        else
            pkRecord->m_kPosition = GetPosition(kWhere.m_kNow);
        pkRecord->m_iUnit = iUnit;
        pkRecord->m_iUnitHigh = iUnitHigh;
    }
    pkRecord->m_c24 = m_kTrack.m_c08;
    pkRecord->m_i00 = iSound;
}
