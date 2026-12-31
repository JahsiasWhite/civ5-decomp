// Passes the arguments on to a virtual method of one of them.
// src: GUESS (confidence: low)
class Object_0084d8a0
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00();
    // src: GUESS (confidence: low)
    virtual void Slot01();
    // src: GUESS (confidence: low)
    virtual void Slot02();
    // src: GUESS (confidence: low)
    virtual void Slot03();
    // src: GUESS (confidence: low)
    virtual void Slot04();
    // src: GUESS (confidence: low)
    virtual void Slot05();
    // src: GUESS (confidence: low)
    virtual void Call(int iFirst, int iSecond, int iThird);
};

// src: GUESS (confidence: low) [0x0084d8a0]
void Call_0084d8a0(int iFirst, int iSecond, Object_0084d8a0* pkObject, int iThird)
{
    pkObject->Call(iThird, iFirst, iSecond);
}
