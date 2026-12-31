// c5d-cflags: -/EHsc -/GL
// Keeps the background color that the tool sends.

// src: GUESS (confidence: low)
class Viewer_0079d610
{
public:
    // src: GUESS (confidence: low) [0x0079d610]
    void OnSetBackgroundColor(float fRed, float fGreen, float fBlue);
    // src: GUESS (confidence: low) [0x0079d880]
    void OnSendBackgroundColor();

    char m_ac000[0x3f8];       // src: GUESS (confidence: low)
    float m_afBackground[3];   // src: GUESS (confidence: low)
};

void Viewer_0079d610::OnSetBackgroundColor(float fRed, float fGreen, float fBlue)
{
    m_afBackground[0] = fRed;
    m_afBackground[1] = fGreen;
    m_afBackground[2] = fBlue;
}
