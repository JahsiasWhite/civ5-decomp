// Turns the object on or off.
// src: GUESS (confidence: low)
class Object_007a6c30
{
public:
    // src: GUESS (confidence: low) [0x007a6c30]
    void SetOn(bool bOn);
    // src: GUESS (confidence: low) [0x007a6640]
    void TurnOn();
    // src: GUESS (confidence: low) [0x007a66a0]
    void TurnOff();
};

void Object_007a6c30::SetOn(bool bOn)
{
    if (bOn)
        TurnOn();
    else
        TurnOff();
}
