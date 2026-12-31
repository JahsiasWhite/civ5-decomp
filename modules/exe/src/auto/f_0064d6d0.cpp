// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) on the function that fills the description: without it reads of the description
// come in another order.
// Starts the effect of a particle trigger: writes the place, the size and the effect to the trace. An effect that has
// its own form for the unit is replaced by it.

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
class Track_0064d3d0
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual void V03();
    // src: GUESS (confidence: low)
    virtual int GetId();
    // src: GUESS (confidence: low) [0x0064d1c0]
    __declspec(noalias) Description_0064d1c0 Describe_0064d1c0(Event_0064d1c0* pkEvent, int iFrame);
    int m_ai04[27];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Named_0064d6d0
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual int GetId();
    int m_ai04[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Trace_004c4110
{
    Matrix_0064d1c0 m_kMatrix;  // src: GUESS (confidence: low)
    __int64 m_llTrigger;  // src: GUESS (confidence: low)
    __int64 m_llId;  // src: GUESS (confidence: low)
    int m_iEffect;  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004c4110]
void* AllocTrace_004c4110();
// src: GUESS (confidence: low)
class CmdListOwner_0064b400
{
public:
    // src: GUESS (confidence: low) [0x0064aa90]
    const char* GetName_0064aa90(int iEffect);
};
// src: GUESS (confidence: low) [0x00b1fb10]
extern CmdListOwner_0064b400 g_kObject_00b1fb10;
// src: GUESS (confidence: low)
class View_0064ab60
{
public:
    // src: GUESS (confidence: low) [0x0064ab60]
    bool Has(int iEffect);
};
// src: GUESS (confidence: low)
struct Unit_0064d6d0
{
    int m_i00;  // src: GUESS (confidence: low)
    unsigned int m_uiPrevious : 31;  // src: GUESS (confidence: low)
    unsigned int m_bValid : 1;  // src: GUESS (confidence: low)
    char m_ac08[0x33c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Screen_0061d580
{
public:
    // src: GUESS (confidence: low)
    __forceinline bool IsUnit(unsigned int ui) { return ui < m_uiUnits && !IsGone(ui); }
    // src: GUESS (confidence: low)
    __forceinline bool IsGone(unsigned int ui) { return !m_pkUnits[ui].m_bValid; }
    char m_ac00[0xd0];  // src: GUESS (confidence: low)
    Unit_0064d6d0* m_pkUnits;  // src: GUESS (confidence: low)
    unsigned int m_uiUnits;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02bf4b78]
extern Screen_0061d580 g_kObject_02bf4b78;
// src: GUESS (confidence: low)
struct Reference_0064d6d0
{
    // src: GUESS (confidence: low)
    __forceinline Reference_0064d6d0(Screen_0061d580* pkScreen, unsigned int uiUnit) : m_pkScreen(pkScreen),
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
    int GetForUnit_00626410(const Reference_0064d6d0* pkUnit, const char* szEffect, int iEffect);
    // src: GUESS (confidence: low) [0x006262c0]
    int Load_006262c0(const char* szEffect, int iEffect);
};
// src: GUESS (confidence: low) [0x02bf5140]
extern Paths_0064ab90 g_kPaths_0064ab90;
// src: GUESS (confidence: low)
class cvParticleEffectTrigger_0064d7e0
{
public:
    // src: GUESS (confidence: low) [0x0064d6d0]
    void Run_0064d6d0(int iArg, Event_0064d1c0* pkEvent);

private:
    int m_i00;  // src: GUESS (confidence: low)
    Named_0064d6d0 m_kEffect;  // src: GUESS (confidence: low)
    Track_0064d3d0 m_kTrack;  // src: GUESS (confidence: low)
    int m_iEffect;  // src: GUESS (confidence: low)
    int m_iFrame;  // src: GUESS (confidence: low)
};

void cvParticleEffectTrigger_0064d7e0::Run_0064d6d0(int, Event_0064d1c0* pkEvent)
{
    Description_0064d1c0 kWhere = m_kTrack.Describe_0064d1c0(pkEvent, m_iFrame);
    if (kWhere.m_bValid)
    {
        Trace_004c4110* pkTrace = (Trace_004c4110*)AllocTrace_004c4110();
        pkTrace->m_kMatrix = kWhere.m_kNow;
        pkTrace->m_llTrigger = kWhere.m_llTrigger;
        pkTrace->m_llId = m_kEffect.GetId();
        pkTrace->m_fScale = kWhere.m_fScale;
        int iEffect = m_iEffect;
        const char* szEffect = g_kObject_00b1fb10.GetName_0064aa90(iEffect);
        if (szEffect != 0)
        {
            Reference_0064d6d0 kUnit(&g_kObject_02bf4b78, (unsigned int)kWhere.m_ullTime);
            if (kUnit.IsValid())
                iEffect = g_kPaths_0064ab90.GetForUnit_00626410(&kUnit, szEffect, iEffect);
            if (!((View_0064ab60&)g_kObject_00b1fb10).Has(iEffect))
                iEffect = g_kPaths_0064ab90.Load_006262c0(szEffect, iEffect);
        }
        pkTrace->m_iEffect = iEffect;
    }
}
