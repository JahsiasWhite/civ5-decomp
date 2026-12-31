// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The world view: what it does with three messages.

// src: GUESS (confidence: low)
class View_005853d0
{
public:
    // src: GUESS (confidence: low) [0x00585450]
    void FadeAll(float fSeconds, bool bIn);
};
// src: GUESS (confidence: low)
class Part_005893d0
{
public:
    // src: GUESS (confidence: low) [0x00595820]
    void Refresh();
    char m_ac00[0x40];
    bool m_bRunning;  // +0x40, src: GUESS (confidence: low)
    char m_ac41[3];
};
// src: GUESS (confidence: low)
class Effect_0058b130
{
public:
    // src: GUESS (confidence: low) [0x0058b450]
    void SetActive(bool bActive);
    char m_ac000[0x3cc];
};
// src: GUESS (confidence: low) [0x00c164c2]
extern bool g_pending_00c164c2;
// src: GUESS (confidence: low)
struct FadeMessage_00589410
{
    int m_iSeconds;       // src: GUESS (confidence: low)
    bool m_bIn;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Cache_00589c50
{
public:
    // src: GUESS (confidence: low) [0x00589c50]
    void Capture();
};
// src: GUESS (confidence: low)
class World_00589410 : public Cache_00589c50
{
public:
    // src: GUESS (confidence: low) [0x00589410]
    void OnFade(const FadeMessage_00589410* pkMessage);
    // src: GUESS (confidence: low) [0x00589600]
    void OnEffect(const void* pvMessage);
    // src: GUESS (confidence: low) [0x00589d20]
    void OnPlay(const void* pvMessage);

private:
    char m_ac0000[0x6440];
    Effect_0058b130 m_kEffect;  // +0x6440, src: GUESS (confidence: low)
    View_005853d0* m_pkView;    // +0x680c, src: GUESS (confidence: low)
    char m_ac6810[0x1b8];
    Part_005893d0 m_kPart;      // +0x69c8, src: GUESS (confidence: low)
    bool m_bEffects;            // +0x6a0c, src: GUESS (confidence: low)
};

void World_00589410::OnFade(const FadeMessage_00589410* pkMessage)
{
    if (m_pkView)
        m_pkView->FadeAll((float)pkMessage->m_iSeconds, pkMessage->m_bIn);
}

void World_00589410::OnEffect(const void*)
{
    m_kEffect.SetActive(m_bEffects && g_pending_00c164c2);
}

void World_00589410::OnPlay(const void*)
{
    if (m_pkView)
    {
        if (m_kPart.m_bRunning)
        {
            m_kPart.m_bRunning = false;
            m_kPart.Refresh();
        }
        else
        {
            Capture();
        }
    }
}
