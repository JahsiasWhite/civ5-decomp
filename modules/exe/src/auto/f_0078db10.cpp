// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The turn of the screen that plays sounds and texts for testing: draws again when a whole second has passed, and plays
// the sounds that wait for their time.
// src: GUESS (confidence: low)
class Timer_0078f130
{
public:
    // src: GUESS (confidence: low) [0x0078f130]
    void Update(float fSeconds);
};
// src: GUESS (confidence: low)
class View_0078dac0
{
public:
    friend class Second_0078fb30;
    // src: GUESS (confidence: low) [0x0078dac0]
    void Update(bool bNewSecond);

private:
    // src: GUESS (confidence: low) [0x0078ae50]
    void Draw();
};
// src: GUESS (confidence: low)
class View_0078b490
{
public:
    // src: GUESS (confidence: low) [0x0078d360]
    void DrawNearMouse();
};
// src: GUESS (confidence: low)
class Panel_0078db10
{
public:
    // src: GUESS (confidence: low) [0x00786f10]
    int Play_00786f10(const char* szSound);
};
// src: GUESS (confidence: low)
class Fielde0Holder_009067b0
{
public:
    // src: GUESS (confidence: low) [0x0086c580]
    char GetFielde0() const;
};
// src: GUESS (confidence: low)
class Engine_00665d50;
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;
// src: GUESS (confidence: low)
struct Screen_0078db10
{
    char m_ac000[0x14b];  // src: GUESS (confidence: low)
    bool m_bDraw;  // src: GUESS (confidence: low), +0x14b
};
// src: GUESS (confidence: low)
struct Owner_0078db10
{
    char m_ac00[0xc0];  // src: GUESS (confidence: low)
    Screen_0078db10* m_pkScreen;  // src: GUESS (confidence: low), +0xc0
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0;
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
struct Entry_0078db10
{
    int m_i00;  // src: GUESS (confidence: low)
    char m_szName[0x100];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_0078fb30
{
public:
    // src: GUESS (confidence: low) [0x0078db10]
    void Update(float fSeconds);

private:
    // src: GUESS (confidence: low) [0x0078bb20]
    void OnSecond_0078bb20();

    int m_i000;  // src: GUESS (confidence: low)
    char m_ac004[0x4c];  // src: GUESS (confidence: low), +0x04, a Timer_0078f130
    bool m_bFirst;       // src: GUESS (confidence: low), +0x50
    bool m_bHidden;  // src: GUESS (confidence: low)
    char m_ac052[0xa];  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low), +0x5c
    char m_ac060[0x84c];  // src: GUESS (confidence: low)
    bool m_bChanged;  // src: GUESS (confidence: low), +0x8ac
    char m_ac8ad[0x53];  // src: GUESS (confidence: low)
    int m_iMode;  // src: GUESS (confidence: low), +0x900
    char m_ac904[0x14];  // src: GUESS (confidence: low)
    int m_iPlaying;  // src: GUESS (confidence: low), +0x918
    char m_ac91c[0x1c];  // src: GUESS (confidence: low)
    Entry_0078db10* m_pkEntries;  // src: GUESS (confidence: low), +0x938
    char m_ac93c[0x30];  // src: GUESS (confidence: low)
    int m_iChosen;  // src: GUESS (confidence: low), +0x96c
    bool m_bChosen;  // src: GUESS (confidence: low)
    char m_szNext[0x103];  // src: GUESS (confidence: low), +0x971
    float m_fNextWait;     // src: GUESS (confidence: low), +0xa74
    int m_iNextPlaying;  // src: GUESS (confidence: low)
    int m_iWaiting;  // src: GUESS (confidence: low), +0xa7c
    float m_fWait;   // src: GUESS (confidence: low), +0xa80
};

void Second_0078fb30::Update(float fSeconds)
{
    if (m_bFirst)
    {
        ((Owner_0078db10*)g_pEngineOwner_0076c1c0)->m_pkScreen->m_bDraw = true;
        m_bFirst = false;
    }
    const int iSecond = (int)m_fTime;
    bool bNewSecond = false;
    m_fTime += fSeconds;
    if (iSecond != (int)m_fTime)
        bNewSecond = true;
    ((Timer_0078f130*)m_ac004)->Update(fSeconds);
    if (bNewSecond)
        OnSecond_0078bb20();
    if (m_bChanged)
    {
        m_bChanged = false;
        ((View_0078dac0*)this)->Update(bNewSecond);
    }
    else if (bNewSecond && !m_bHidden && !((Fielde0Holder_009067b0*)g_pkEngine_00665d50)->GetFielde0())
    {
        if (m_iMode == 0)
            ((View_0078dac0*)this)->Draw();
        else
            ((View_0078b490*)this)->DrawNearMouse();
    }
    if (m_fWait > 0.0f && m_iWaiting >= 0)
    {
        m_fWait -= fSeconds;
        if (m_fWait < 0.0f)
        {
            const Entry_0078db10& kEntry = m_pkEntries[m_iWaiting];
            m_iPlaying = ((Panel_0078db10*)this)->Play_00786f10(kEntry.m_szName);
            m_iWaiting = -1;
        }
    }
    if (m_iChosen != -1 && !m_bChosen)
        m_bChosen = true;
    if (m_szNext[0])
    {
        if (m_fNextWait > 0.0f)
            m_fNextWait -= fSeconds;
        if (m_fNextWait <= 0.0f)
        {
            m_iNextPlaying = ((Panel_0078db10*)this)->Play_00786f10(m_szNext);
            m_szNext[0] = 0;
        }
    }
}
