// Passes a value on to one entry of the object's part.
// src: GUESS (confidence: low)
class Entry_005043f0
{
public:
    // src: GUESS (confidence: low) [0x00501db0]
    void Call(int iValue);
private:
    int m_ai00[224];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part_005043f0
{
    char m_ac00[8];  // src: GUESS (confidence: low)
    Entry_005043f0* m_pkEntries;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_005043f0
{
public:
    // src: GUESS (confidence: low) [0x005043f0]
    void Call(int, int iIndex, int iValue);
private:
    char m_ac00[3088];  // src: GUESS (confidence: low)
    Part_005043f0* m_pkPart;  // src: GUESS (confidence: low)
};

void Object_005043f0::Call(int, int iIndex, int iValue)
{
    m_pkPart->m_pkEntries[iIndex].Call(iValue);
}
