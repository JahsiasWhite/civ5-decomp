// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Passes the time on in seconds.
// src: GUESS (confidence: low)
class Object_00446410
{
public:
    // src: GUESS (confidence: low) [0x00446410]
    void Call(unsigned int uiTime);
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
    virtual void Slot06();
    // src: GUESS (confidence: low)
    virtual void Slot07();
    // src: GUESS (confidence: low)
    virtual void Slot08();
    // src: GUESS (confidence: low)
    virtual void Slot09();
    // src: GUESS (confidence: low)
    virtual void Slot10();
    // src: GUESS (confidence: low)
    virtual void Slot11();
    // src: GUESS (confidence: low)
    virtual void Slot12();
    // src: GUESS (confidence: low)
    virtual void Slot13();
    // src: GUESS (confidence: low)
    virtual void Slot14();
    // src: GUESS (confidence: low)
    virtual void Slot15();
    // src: GUESS (confidence: low)
    virtual void Slot16();
    // src: GUESS (confidence: low)
    virtual void Slot17();
    // src: GUESS (confidence: low)
    virtual void Slot18();
    // src: GUESS (confidence: low)
    virtual void Slot19();
    // src: GUESS (confidence: low)
    virtual void Slot20();
    // src: GUESS (confidence: low)
    virtual void CallNext(float fTime);
};

void Object_00446410::Call(unsigned int uiTime)
{
    CallNext(uiTime * 0.001f);
}
