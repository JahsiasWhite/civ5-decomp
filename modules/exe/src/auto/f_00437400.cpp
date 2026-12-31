// Forgets a value and says so.
// src: GUESS (confidence: low)
class Object_00437400
{
public:
    // src: GUESS (confidence: low) [0x00437400]
    int Clear();
private:
    char m_ac00[168];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};

int Object_00437400::Clear()
{
    m_iValue = -1;
    return 1;
}
