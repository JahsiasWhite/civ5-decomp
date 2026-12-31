// Passes the argument on to the object's part and gives it back.
// src: GUESS (confidence: low)
class Part_007dacd0
{
public:
    // src: GUESS (confidence: low) [0x007d4ad0]
    void Call(int* piValue);
};
// src: GUESS (confidence: low)
class Object_007dacd0
{
public:
    // src: GUESS (confidence: low) [0x007dacd0]
    int* Call(int* piValue);
private:
    char m_ac00[8];  // src: GUESS (confidence: low)
    Part_007dacd0* m_pkPart;  // src: GUESS (confidence: low)
};

int* Object_007dacd0::Call(int* piValue)
{
    m_pkPart->Call(piValue);
    return piValue;
}
