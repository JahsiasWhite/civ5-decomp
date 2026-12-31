// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// A speech begins: stops the one before, plays the sound for its kind and looks up its text's place in the list.
#include <string.h>

// src: GUESS (confidence: low)
class Sound_00665d50
{
public:
    // src: GUESS (confidence: low) [0x00874660]
    bool IsActive();
};
// src: GUESS (confidence: low)
class Engine_00665d50
{
public:
    // src: GUESS (confidence: low) [0x0086c1e0]
    Sound_00665d50* Find(int iSound);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;
// src: GUESS (confidence: low)
class Device_00665d50
{
public:
    // src: GUESS (confidence: low) [0x00841780]
    void StopSound(Sound_00665d50** ppkSound, float fTime);
};
// src: GUESS (confidence: low) [0x05de5df4]
extern Device_00665d50* g_pkDevice_00665d50;
// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* pucData, unsigned int uiSize, unsigned int uiStart) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;

// src: GUESS (confidence: low)
struct Event_00788120
{
    int m_i00;         // src: GUESS (confidence: low)
    int m_iKind;       // src: GUESS (confidence: low)
    char m_szName[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_00788120
{
    unsigned int m_uiName;  // src: GUESS (confidence: low)
    char m_ac04[0x100];     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Panel_00788210
{
public:
    // src: GUESS (confidence: low) [0x00786f10]
    void Play(const char* szSound);
    // src: GUESS (confidence: low) [0x00788120]
    void OnSpeech(const Event_00788120* pkEvent);

    // src: GUESS (confidence: low)
    static __forceinline void StopSound(int iSound)
    {
        Sound_00665d50* pkSound = g_pkEngine_00665d50->Find(iSound);
        if (pkSound && pkSound->IsActive())
            g_pkDevice_00665d50->StopSound(&pkSound, -1.0f);
    }
    // src: GUESS (confidence: low)
    __forceinline void StopSpeech()
    {
        StopSound(m_iSpeech);
        m_iSpeech = -1;
    }

    char m_ac000[0x58];  // src: GUESS (confidence: low)
    int m_iPlayer;                // +0x58, src: GUESS (confidence: low)
    char m_ac05c[0x8bc];  // src: GUESS (confidence: low)
    int m_iSpeech;                // +0x918, src: GUESS (confidence: low)
    char m_ac91c[0x1c];  // src: GUESS (confidence: low)
    Entry_00788120* m_pkEntries;  // +0x938, src: GUESS (confidence: low)
    unsigned int m_uiEntries;     // src: GUESS (confidence: low)
    char m_ac940[0x1c];  // src: GUESS (confidence: low)
    const char* m_aszSounds[72];  // +0x95c, src: GUESS (confidence: low)
    unsigned int m_uiEntry;       // +0xa7c, src: GUESS (confidence: low)
    float m_fWait;                // +0xa80, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
static __forceinline unsigned int GetHash(const char* szText)
{
    return g_kCrc32_00b48858.Update((const unsigned char*)szText, szText ? strlen(szText) : 0, 0xffffffff);
}

void Panel_00788210::OnSpeech(const Event_00788120* pkEvent)
{
    StopSpeech();
    if (m_iPlayer == -1)
    {
        Play(m_aszSounds[pkEvent->m_iKind]);
        const unsigned int uiName = GetHash(pkEvent->m_szName);
        for (unsigned int i = 0; i < m_uiEntries; ++i)
        {
            if (m_pkEntries[i].m_uiName == uiName)
            {
                m_uiEntry = i;
                m_fWait = 2.0f;
                return;
            }
        }
    }
}
