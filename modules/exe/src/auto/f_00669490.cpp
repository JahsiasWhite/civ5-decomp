// Keeps a number in a new record.
// src: GUESS (confidence: low)
class Object_00669490
{
public:
    // src: GUESS (confidence: low) [0x00669490]
    void AddValue(float fValue);
    // src: GUESS (confidence: low) [0x00668c10]
    float* NewValue();
};

void Object_00669490::AddValue(float fValue)
{
    *NewValue() = fValue;
}
