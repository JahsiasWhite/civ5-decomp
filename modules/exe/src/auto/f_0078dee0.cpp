// c5d-cflags: -/EHsc -/GL
// Two event handlers of the music: one forgets the current era, the other takes a new one.

// src: GUESS (confidence: low)
struct MusicEvent_0078df20
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iEra;
};
// src: GUESS (confidence: low)
class HandlerSet_0078f220
{
public:
    // src: GUESS (confidence: low) [0x0078dee0]
    void OnEvent_0078dee0(int iArg);
    // src: GUESS (confidence: low) [0x0078df20]
    void OnEvent_0078df20(int iArg);

    // src: GUESS (confidence: low)
    char m_ac00[0x38];
    // src: GUESS (confidence: low)
    int m_iEra;
    // src: GUESS (confidence: low)
    char m_ac3c[5];
    // src: GUESS (confidence: low)
    bool m_b41;
    // src: GUESS (confidence: low)
    bool m_b42;
    // src: GUESS (confidence: low)
    bool m_b43;
    // src: GUESS (confidence: low)
    bool m_b44;
    // src: GUESS (confidence: low)
    bool m_b45;
};

void HandlerSet_0078f220::OnEvent_0078dee0(int)
{
    m_iEra = -1;
    m_b41 = true;
    m_b42 = true;
    m_b43 = true;
    m_b44 = true;
}

void HandlerSet_0078f220::OnEvent_0078df20(int iArg)
{
    const MusicEvent_0078df20* pEvent = (const MusicEvent_0078df20*)iArg;
    if (m_iEra != pEvent->m_iEra)
    {
        m_iEra = pEvent->m_iEra;
        m_b41 = true;
        m_b42 = false;
        m_b45 = true;
    }
}
