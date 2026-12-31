// Sets a number of one entry of the object's part.
// src: GUESS (confidence: low)
struct Entry_00504720
{
    int m_ai00[18];  // src: GUESS (confidence: low)
    float m_f48;  // src: GUESS (confidence: low)
    int m_ai4c[205];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part_00504720
{
    char m_ac00[8];  // src: GUESS (confidence: low)
    Entry_00504720* m_pkEntries;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00504720
{
public:
    // src: GUESS (confidence: low) [0x00504720]
    void Call(int, int iIndex, const float& fValue);
private:
    char m_ac00[3088];  // src: GUESS (confidence: low)
    Part_00504720* m_pkPart;  // src: GUESS (confidence: low)
};

void Object_00504720::Call(int, int iIndex, const float& fValue)
{
    m_pkPart->m_pkEntries[iIndex].m_f48 = fValue;
}
