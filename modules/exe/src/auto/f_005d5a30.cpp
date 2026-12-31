// Turns the object's part on or off.
// src: GUESS (confidence: low)
class Part_005d5a30
{
public:
    // src: GUESS (confidence: low) [0x00454b40]
    void SetOn(int iOn);
};
// src: GUESS (confidence: low)
class Object_005d5a30
{
public:
    // src: GUESS (confidence: low) [0x005d5a30]
    void OnEvent(const int* piEvent);
private:
    char m_ac00[4568];  // src: GUESS (confidence: low)
    Part_005d5a30 m_kPart;  // src: GUESS (confidence: low)
};

void Object_005d5a30::OnEvent(const int* piEvent)
{
    int iEvent = *piEvent;
    if (iEvent == 0)
        m_kPart.SetOn(1);
    else if (iEvent == 1)
        m_kPart.SetOn(0);
}
