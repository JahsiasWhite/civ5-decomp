// Picks one of the object's numbers.
// src: GUESS (confidence: low)
class Object_007a5830
{
public:
    // src: GUESS (confidence: low) [0x007a5830]
    void Pick(int iIndex);
private:
    char m_ac00[1372];  // src: GUESS (confidence: low)
    float m_fPicked;  // src: GUESS (confidence: low)
    char m_ac560[1608];  // src: GUESS (confidence: low)
    float m_afValues[13154];  // src: GUESS (confidence: low)
    char m_acd930[24576];  // src: GUESS (confidence: low)
    int m_iPicked;  // src: GUESS (confidence: low)
};

void Object_007a5830::Pick(int iIndex)
{
    m_iPicked = iIndex;
    m_fPicked = m_afValues[iIndex];
}
