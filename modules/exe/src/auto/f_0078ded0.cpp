// c5d-cflags: -/EHsc -/GL
// An event handler of the music: starts anew.

// src: GUESS (confidence: low)
class HandlerSet_0078f220
{
public:
    // src: GUESS (confidence: low) [0x0078ded0]
    void OnEvent_0078ded0(int iArg);

    char m_ac00[0x28];   // src: GUESS (confidence: low)
    bool m_b28;          // src: GUESS (confidence: low)
    char m_ac29[0x18];   // src: GUESS (confidence: low)
    bool m_bChanged;     // src: GUESS (confidence: low)
    bool m_b42;          // src: GUESS (confidence: low)
    char m_ac43[4];      // src: GUESS (confidence: low)
    bool m_b47;          // src: GUESS (confidence: low)
};

void HandlerSet_0078f220::OnEvent_0078ded0(int iArg)
{
    m_b28 = false;
    m_bChanged = true;
    m_b42 = false;
}
