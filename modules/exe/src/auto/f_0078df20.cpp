// Keeps an event's value and sets some flags when it is new.
// src: GUESS (confidence: low)
struct Event_0078df20
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0078df20
{
public:
    // src: GUESS (confidence: low) [0x0078df20]
    void OnEvent(const Event_0078df20& kEvent);
private:
    char m_ac00[56];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
    char m_ac3c[5];  // src: GUESS (confidence: low)
    bool m_b41;  // src: GUESS (confidence: low)
    bool m_b42;  // src: GUESS (confidence: low)
    char m_ac43[2];  // src: GUESS (confidence: low)
    bool m_b45;  // src: GUESS (confidence: low)
};

void Object_0078df20::OnEvent(const Event_0078df20& kEvent)
{
    int iValue = kEvent.m_iValue;
    if (m_iValue != iValue)
    {
        m_iValue = iValue;
        m_b41 = true;
        m_b42 = false;
        m_b45 = true;
    }
}
