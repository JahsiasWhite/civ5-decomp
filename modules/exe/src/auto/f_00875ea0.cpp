// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Starts the next part of a sound that is made of several: picks one at random, plays it, and picks how long the pause
// after it is.

// src: GUESS (confidence: low)
class Random_00875ea0
{
public:
    // src: GUESS (confidence: low) [0x004603a0]
    unsigned int NextScaled(unsigned int uiMost);
};
// src: GUESS (confidence: low) [0x00885550]
Random_00875ea0* GetRandom_00875ea0();
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// The sounds that the sound hardware plays.
// src: GUESS (confidence: low)
class Voices_00875ea0
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual int Play(int iKind, int iFirst, int iSecond, int iPlace);
    // src: GUESS (confidence: low)
    virtual void Stop(int iKind, int iVoice);
};
// src: GUESS (confidence: low)
struct Engine_00875ea0
{
    // src: GUESS (confidence: low)
    __forceinline Voices_00875ea0* GetVoices() const { return m_pkVoices; }
    char m_ac00[0x9c];
    Voices_00875ea0* m_pkVoices;  // +0x9c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00875ea0* g_pkEngine_00875ea0;
// src: GUESS (confidence: low)
struct Part_00875ea0
{
    int m_iFirst;   // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Child_00875ea0
{
public:
    // src: GUESS (confidence: low)
    __forceinline int GetSecond(int i) const { return m_akParts[i].m_iSecond; }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetNumParts() const { return m_uiParts; }
    // src: GUESS (confidence: low) [0x008842b0]
    bool Unload();
    // src: GUESS (confidence: low) [0x00885090]
    bool PlayScript(unsigned int uiScript, int iA, int iPart, const void* pkName, bool bLoop, int iB,
                    const void* pkOther);
    // src: GUESS (confidence: low) [0x00884510]
    void Clear();
    // src: GUESS (confidence: low) [0x00884340]
    void Reset();
    // src: GUESS (confidence: low) [0x00884470]
    void Start(int iHow);

    int m_i00;
    Part_00875ea0 m_akParts[16];  // +0x04, src: GUESS (confidence: low)
    unsigned int m_uiParts;       // +0x84, src: GUESS (confidence: low)
    char m_ac88[0x18];
    int m_iVoice;  // +0xa0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_00875ea0
{
public:
    // src: GUESS (confidence: low) [0x008708d0]
    void Free(Child_00875ea0* pkChild);
};
// src: GUESS (confidence: low) [0x05efca24]
extern Pool_00875ea0 g_kPool_00875ea0;
// src: GUESS (confidence: low)
struct Pauses_00875ea0
{
    // src: GUESS (confidence: low)
    __forceinline const int& GetLeast() const { return m_iLeast; }
    char m_ac00[0x20];
    int m_iLeast;  // +0x20, src: GUESS (confidence: low)
    int m_iMost;   // +0x24, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sound_00880400
{
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    // src: GUESS (confidence: low)
    virtual void OnPause();
    // src: GUESS (confidence: low) [0x00875ea0]
    void UpdateFade();

private:
    // src: GUESS (confidence: low)
    __forceinline bool IsStream() const { return m_iState == 2 || m_iState == 3; }
    // src: GUESS (confidence: low)
    __forceinline void SetLocked(bool bLocked)
    {
        m_bLocked = bLocked;
        if (bLocked && IsStream() && m_pkChild)
        {
            m_pkChild->Reset();
            m_pkChild->Start(1);
        }
    }

    int m_iState;  // +0x04, src: GUESS (confidence: low)
    char m_ac08[0xc];
    int m_iVoice;  // +0x14, src: GUESS (confidence: low)
    char m_ac18[0x4];
    unsigned int m_uiScript;  // +0x1c, src: GUESS (confidence: low)
    char m_ac20[0x8];
    bool m_bLocked;     // +0x28, src: GUESS (confidence: low)
    float m_fEndTime;   // +0x2c, src: GUESS (confidence: low)
    float m_fNextTime;  // +0x30, src: GUESS (confidence: low)
    int m_iPart;        // +0x34, src: GUESS (confidence: low)
    char m_ac38[0x14];
    Child_00875ea0* m_pkChild;    // +0x4c, src: GUESS (confidence: low)
    Pauses_00875ea0* m_pkPauses;  // +0x50, src: GUESS (confidence: low)
    int m_iPlace;                 // +0x54, src: GUESS (confidence: low)
};

void Sound_00880400::UpdateFade()
{
    g_pkEngine_00875ea0->GetVoices()->Stop(m_iState, m_iVoice);
    if (m_pkPauses == 0)
        return;
    int iVoice;
    m_iPart = GetRandom_00875ea0()->NextScaled(m_pkChild->GetNumParts());
    if (IsStream())
    {
        m_pkChild->Unload();
        if (!m_pkChild->PlayScript(m_uiScript, 2, m_iPart, 0, false, 0, 0))
        {
            Log_00422eb0(1, "ApplyScriptUpdate(): Stream could not be loaded, GlobalId: %d", m_uiScript);
            m_pkChild->Clear();
            g_kPool_00875ea0.Free(m_pkChild);
            SetLocked(true);
            return;
        }
        iVoice = m_pkChild->m_iVoice;
    }
    else
    {
        iVoice = g_pkEngine_00875ea0->GetVoices()->Play(m_iState, m_pkChild->m_akParts[m_iPart].m_iFirst,
                                                       m_pkChild->GetSecond(m_iPart), m_iPlace);
    }
    m_iVoice = iVoice;
    if (m_pkPauses->m_iMost != -1 && m_pkPauses->GetLeast() != -1)
    {
        const float fMore = (float)GetRandom_00875ea0()->NextScaled(m_pkPauses->m_iMost - m_pkPauses->GetLeast());
        m_fNextTime = (fMore + (float)m_pkPauses->GetLeast()) * 0.001f + m_fEndTime;
        OnPause();
    }
    else
        m_fNextTime = m_fEndTime;
    m_fEndTime = 0.0f;
}
