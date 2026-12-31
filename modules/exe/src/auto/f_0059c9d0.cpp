// Tells the object's part, if there is one.
// src: GUESS (confidence: low)
class Part_0059c9d0
{
public:
    // src: GUESS (confidence: low) [0x005a5e00]
    void Call();
};
// src: GUESS (confidence: low)
class Object_0059c9d0
{
public:
    // src: GUESS (confidence: low) [0x0059c9d0]
    void Call(int);
private:
    char m_ac00[200];  // src: GUESS (confidence: low)
    Part_0059c9d0* m_pkPart;  // src: GUESS (confidence: low)
};

void Object_0059c9d0::Call(int)
{
    if (m_pkPart)
        m_pkPart->Call();
}
