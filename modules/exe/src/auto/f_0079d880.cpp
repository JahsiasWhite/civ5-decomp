// c5d-cflags: -/EHsc -/GL
// Tells the tool the background color.

// src: EXE [0x009a7cb8]
extern const char g_szUpdateBackgroundColor_009a7cb8[];
// src: GUESS (confidence: low)
class Sender_0079d640
{
public:
    // src: GUESS (confidence: low) [0x0079d640]
    void Send(const char* szName, const float& fFirst, const float& fSecond, const float& fThird);
};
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

void Viewer_0079d610::OnSendBackgroundColor()
{
    ((Sender_0079d640*)this)->Send(g_szUpdateBackgroundColor_009a7cb8, m_afBackground[0], m_afBackground[1],
                                   m_afBackground[2]);
}
