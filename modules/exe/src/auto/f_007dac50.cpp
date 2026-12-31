// Passes the argument on to the object's part and gives it back.
// src: GUESS (confidence: low)
class Part_007dac50
{
public:
    // src: GUESS (confidence: low) [0x007d3fe0]
    void Call(int* piValue);
};
// src: GUESS (confidence: low)
class Object_007dac50
{
public:
    // src: GUESS (confidence: low) [0x007dac50]
    int* Call(int* piValue);
private:
    char m_ac00[4];  // src: GUESS (confidence: low)
    Part_007dac50* m_pkPart;  // src: GUESS (confidence: low)
};

int* Object_007dac50::Call(int* piValue)
{
    m_pkPart->Call(piValue);
    return piValue;
}
