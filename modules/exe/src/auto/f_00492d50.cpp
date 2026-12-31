// Notes whether the given text has anything in it.
// src: GUESS (confidence: low)
class Object_00492d50
{
public:
    // src: GUESS (confidence: low) [0x00492d50]
    void OnText(const char* szText);
private:
    char m_ac00[5044];  // src: GUESS (confidence: low)
    bool m_bHasText;  // src: GUESS (confidence: low)
};

void Object_00492d50::OnText(const char* szText)
{
    m_bHasText = szText && *szText;
}
