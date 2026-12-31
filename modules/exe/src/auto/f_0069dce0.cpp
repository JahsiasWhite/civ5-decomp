// Works out some of the object's flags again.
// src: GUESS (confidence: low)
class Object_0069dce0
{
public:
    // src: GUESS (confidence: low) [0x0069dce0]
    void Update(int iValue);
    // src: GUESS (confidence: low) [0x0069d8a0]
    unsigned int GetFlags(int iValue);
private:
    char m_ac00[64];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};

void Object_0069dce0::Update(int iValue)
{
    m_uiFlags &= ~0x1b0;
    m_uiFlags |= GetFlags(iValue);
}
