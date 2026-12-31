// c5d-cflags: -/EHsc
// Loads a particle effect trigger: after the base class has read its fields, looks up the effect by its name and keeps
// the hash of the bone's name.
#include <string.h>

// src: GUESS (confidence: medium)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: medium) [0x0047e030]
    unsigned int Update(const unsigned char* pucData, unsigned int uiBytes, unsigned int uiSeed) const;
};
// src: GUESS (confidence: medium) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;
// src: GUESS (confidence: low)
class Assets_0064ab90
{
public:
    // src: GUESS (confidence: low) [0x0064ab90]
    unsigned int Register(const char* szName);
};
// src: GUESS (confidence: low) [0x00b1fb10]
extern class CmdListOwner_0064b400 g_kObject_00b1fb10;

// src: GUESS (confidence: low)
class IA_0064d580 { public: virtual void a0(); };
// src: GUESS (confidence: low)
class IB_0064d580 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class IC_0064d580 { public: virtual void c0(); };
// src: GUESS (confidence: low)
class ID_0064d580
{
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    // src: GUESS (confidence: low)
    virtual void Load(void* pkSource);
    int m_ai04[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class IE_0064d580
{
public:
    virtual void e0();
    virtual void e1();
    virtual void e2();
    virtual void e3();
    virtual void e4();
    virtual void e5();
    // src: GUESS (confidence: low)
    virtual const char* GetBone();
};

// src: EXE
class FTimedTriggerEffect : public IA_0064d580, public IB_0064d580, public IC_0064d580, public ID_0064d580, public IE_0064d580
{
public:
    // src: GUESS (confidence: low) [0x0084cfe0]
    virtual void Load(void* pkSource);
    // src: GUESS (confidence: low) [0x0084cd60]
    const char* GetName();
    int m_ai24[27];  // src: GUESS (confidence: low)
};

// src: EXE
class cvParticleEffectTrigger : public FTimedTriggerEffect
{
public:
    // src: GUESS (confidence: low) [0x0064d580]
    virtual void Load(void* pkSource);
    unsigned int m_uiEffect;  // +0x90, src: GUESS (confidence: medium)
    unsigned int m_uiBoneCrc;  // +0x94, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
__forceinline unsigned int GetCrc_0064d580(const char* szText)
{
    return g_kCrc32_00b48858.Update((const unsigned char*)szText, szText ? strlen(szText) : 0, 0xffffffff);
}

void cvParticleEffectTrigger::Load(void* pkSource)
{
    FTimedTriggerEffect::Load(pkSource);
    m_uiEffect = ((Assets_0064ab90&)g_kObject_00b1fb10).Register(GetName());
    m_uiBoneCrc = GetCrc_0064d580(GetBone());
}
