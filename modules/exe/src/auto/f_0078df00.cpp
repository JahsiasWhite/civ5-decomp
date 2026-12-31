// c5d-cflags: -/EHsc -/GL
// An event handler of the music: goes on only if the event says so.

// src: GUESS (confidence: low)
struct MusicEvent_0078df00
{
    bool m_bChanged;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_0078f220
{
public:
    // src: GUESS (confidence: low) [0x0078df00]
    void OnEvent_0078df00(int iArg);

    char m_ac00[0x28];   // src: GUESS (confidence: low)
    bool m_b28;          // src: GUESS (confidence: low)
    char m_ac29[0x18];   // src: GUESS (confidence: low)
    bool m_bChanged;     // src: GUESS (confidence: low)
    bool m_b42;          // src: GUESS (confidence: low)
    char m_ac43[4];      // src: GUESS (confidence: low)
    bool m_b47;          // src: GUESS (confidence: low)
};

void HandlerSet_0078f220::OnEvent_0078df00(int iArg)
{
    if (((const MusicEvent_0078df00*)iArg)->m_bChanged)
        m_bChanged = true;
}
