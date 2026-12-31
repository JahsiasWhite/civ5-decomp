// Sets a size given in units of 1024.

// src: GUESS (confidence: low)
class Object_004922b0
{
public:
    // src: GUESS (confidence: low) [0x004922b0]
    void SetSizeInK(int iSize);

private:
    // src: GUESS (confidence: low)
    char m_pad00[0x10];
    // src: GUESS (confidence: low)
    int m_iSize;    // +0x10
};

void Object_004922b0::SetSizeInK(int iSize)
{
    m_iSize = iSize * 1024;
}
