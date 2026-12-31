// Sets one of the object's flags.
// src: GUESS (confidence: low)
class Object_00665000
{
public:
    // src: GUESS (confidence: low) [0x00665000]
    void SetFlag(bool bFlag);
private:
    char m_ac00[448];  // src: GUESS (confidence: low)
    bool m_bFlag;  // src: GUESS (confidence: low)
};

void Object_00665000::SetFlag(bool bFlag)
{
    if (m_bFlag != bFlag)
        m_bFlag = bFlag;
}
