// Sets one flag of the object's part, if there is one.
// src: GUESS (confidence: low)
struct Part_00448600
{
    char m_ac00[140];  // src: GUESS (confidence: low)
    bool m_abFlags[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00448600
{
public:
    // src: GUESS (confidence: low) [0x00448600]
    void SetFlag(int iIndex, bool bFlag);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    Part_00448600* m_pkPart;  // src: GUESS (confidence: low)
};

void Object_00448600::SetFlag(int iIndex, bool bFlag)
{
    if (m_pkPart)
        m_pkPart->m_abFlags[iIndex] = bFlag;
}
