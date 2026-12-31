// Whether an index is inside the object's array.
// src: GUESS (confidence: low)
class Object_0084f550
{
public:
    // src: GUESS (confidence: low) [0x0084f550]
    bool IsValid(unsigned int uiIndex);
private:
    char m_ac00[8];  // src: GUESS (confidence: low)
    int* m_piBegin;  // src: GUESS (confidence: low)
    int* m_piEnd;  // src: GUESS (confidence: low)
};

bool Object_0084f550::IsValid(unsigned int uiIndex)
{
    return uiIndex < (unsigned int)(m_piEnd - m_piBegin);
}
