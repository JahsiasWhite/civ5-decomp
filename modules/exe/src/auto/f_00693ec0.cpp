// Passes a call on to one entry of the object's array.
// src: GUESS (confidence: low)
class Entry_00693ec0
{
public:
    // src: GUESS (confidence: low) [0x0086b230]
    void Call();
private:
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00693ec0
{
public:
    // src: GUESS (confidence: low) [0x00693ec0]
    void Call(int iIndex);
private:
    char m_ac00[132];  // src: GUESS (confidence: low)
    Entry_00693ec0 m_akEntries[4];  // src: GUESS (confidence: low)
};

void Object_00693ec0::Call(int iIndex)
{
    m_akEntries[iIndex].Call();
}
