// Gives a value of the object, or zero when there is none.
// src: GUESS (confidence: low)
class Object_00849190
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
    virtual void Slot06();
    // src: GUESS (confidence: low)
    virtual float GetValue();
};

// src: GUESS (confidence: low) [0x00849190]
float Get_00849190(int, int, int, int, int, int, Object_00849190* pkObject)
{
    return pkObject ? pkObject->GetValue() : 0.0f;
}
