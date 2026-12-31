// Passes the value of the given event on.
// src: GUESS (confidence: low)
struct Event_006685b0
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_006685b0
{
public:
    // src: GUESS (confidence: low) [0x006685b0]
    void OnEvent(const Event_006685b0& kEvent);
    // src: GUESS (confidence: low) [0x00667150]
    void Call(int iValue, int iFlag);
};

void Object_006685b0::OnEvent(const Event_006685b0& kEvent)
{
    Call(kEvent.m_iValue, -1);
}
