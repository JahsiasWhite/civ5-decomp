// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: uses _ReadWriteBarrier() once so that the mixer's address is read into a register of its own.
// Sets a sound's own volume, between 0 and 1, and sends it to the mixer.
#include <intrin.h>

// src: GUESS (confidence: low)
class Mixer_00875090
{
public:
    virtual void  v0(); virtual void  v1(); virtual void  v2(); virtual void  v3(); virtual void  v4(); virtual void  v5();
    virtual void  v6(); virtual void  v7(); virtual void  v8(); virtual void  v9(); virtual void  v10(); virtual void  v11();
    virtual void  v12(); virtual void  v13(); virtual void  v14(); virtual void  v15(); virtual void  v16(); virtual void  v17();
    virtual void  v18(); virtual void  v19(); virtual void  v20(); virtual void  v21(); virtual void  v22(); virtual void  v23();
    virtual void  v24(); virtual void  v25(); virtual void  v26(); virtual void  v27(); virtual void  v28(); virtual void  v29();
    virtual void  v30();
    // src: GUESS (confidence: low)
    virtual void SetVolume(int iBus, int iVoice, float fVolume);
};
// src: GUESS (confidence: low)
struct Engine_00875090
{
    char m_ac00[0x9c];
    Mixer_00875090* m_pkMixer;  // +0x9c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00875090* g_pkEngine_00875090;
// src: GUESS (confidence: low)
class Sound_008749f0
{
public:
    // src: GUESS (confidence: low) [0x008749f0]
    float GetVolume();
};
// src: GUESS (confidence: low)
class Sound_00875a40
{
public:
    // src: GUESS (confidence: low) [0x00875090]
    bool SetVolume(float fVolume, bool bMark);
private:
    // src: GUESS (confidence: low)
    void ApplyVolume()
    {
        if ((m_ucFlags & 1) && !(m_ucFlags & 0x90))
        {
            Mixer_00875090* pkFound = g_pkEngine_00875090->m_pkMixer;
            _ReadWriteBarrier();
            Mixer_00875090* pkMixer = pkFound;
            pkMixer->SetVolume(m_iBus, m_iVoice, ((Sound_008749f0*)this)->GetVolume());
        }
    }
    void* m_pk00;
    int m_iBus;                // +0x04, src: GUESS (confidence: low)
    char m_ac08[0x0c];
    int m_iVoice;              // +0x14, src: GUESS (confidence: low)
    unsigned char m_ucFlags;   // +0x18, src: GUESS (confidence: low)
    char m_ac19[0x0f];
    bool m_bLocked;            // +0x28, src: GUESS (confidence: low)
    char m_ac29[0x2f];
    float m_fVolume;           // +0x58, src: GUESS (confidence: low)
    char m_ac5c[0x3c];
    unsigned int m_uiMarks;    // +0x98, src: GUESS (confidence: low)
};

bool Sound_00875a40::SetVolume(float fVolume, bool bMark)
{
    if (m_bLocked)
        return false;
    if (bMark)
        m_uiMarks |= 1;
    m_fVolume = fVolume < 0.0f ? 0.0f : fVolume > 1.0f ? 1.0f : fVolume;
    ApplyVolume();
    return true;
}
