// Sets one of the numbers of the object's part, scaled, and updates it.
// src: GUESS (confidence: low)
struct Part_004bc640
{
    char m_ac00[2196];  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_004bc640
{
public:
    // src: GUESS (confidence: low) [0x004bc640]
    void OnEvent(float fValue, int, int);
    // src: GUESS (confidence: low) [0x004bba90]
    void Update();
private:
    char m_ac00[20];  // src: GUESS (confidence: low)
    Part_004bc640* m_pkPart;  // src: GUESS (confidence: low)
};

void Object_004bc640::OnEvent(float fValue, int, int)
{
    if (m_pkPart)
    {
        m_pkPart->m_fValue = fValue * 1000.0f;
        Update();
    }
}
