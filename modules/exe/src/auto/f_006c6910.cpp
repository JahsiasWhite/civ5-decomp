// Marks a value of the given object as unknown.
// src: GUESS (confidence: low)
struct Other_006c6910
{
    char m_ac00[24];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_006c6910
{
public:
    // src: GUESS (confidence: low) [0x006c6910]
    void Clear(Other_006c6910* pkOther);
};

void Object_006c6910::Clear(Other_006c6910* pkOther)
{
    pkOther->m_iValue = -1;
}
