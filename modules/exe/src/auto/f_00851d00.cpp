// Passes a size on to the object's part when it's more than before.
// src: GUESS (confidence: low)
class Part_00851d00
{
public:
    // src: GUESS (confidence: low) [0x00559090]
    void Grow(unsigned int uiSize);
    char m_ac00[8];  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00851d00
{
public:
    // src: GUESS (confidence: low) [0x00851d00]
    void Grow(unsigned int uiSize);
private:
    char m_ac00[4];  // src: GUESS (confidence: low)
    Part_00851d00* m_pkPart;  // src: GUESS (confidence: low)
};

void Object_00851d00::Grow(unsigned int uiSize)
{
    if (m_pkPart && uiSize > m_pkPart->m_uiSize)
        m_pkPart->Grow(uiSize);
}
