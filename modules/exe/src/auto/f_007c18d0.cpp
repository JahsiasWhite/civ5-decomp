// Copies the message to or from a stream.
// src: GUESS (confidence: low)
class Stream_007c18d0
{
public:
    // src: GUESS (confidence: low) [0x00478e80]
    void Copy(void* pvValue);
};
// src: GUESS (confidence: low) [0x004a4d30]
void CopyKind_007c18d0(Stream_007c18d0* pkStream, int* piKind);
// src: GUESS (confidence: low)
class Object_007c18d0
{
public:
    // src: GUESS (confidence: low) [0x007c18d0]
    void Copy(Stream_007c18d0* pkStream);
    // src: GUESS (confidence: low) [0x004234b0]
    void CopyBase(Stream_007c18d0* pkStream);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    char m_cThird;  // src: GUESS (confidence: low)
    char m_cFourth;  // src: GUESS (confidence: low)
};

void Object_007c18d0::Copy(Stream_007c18d0* pkStream)
{
    CopyBase(pkStream);
    CopyKind_007c18d0(pkStream, &m_iFirst);
    CopyKind_007c18d0(pkStream, &m_iSecond);
    pkStream->Copy(&m_cThird);
    pkStream->Copy(&m_cFourth);
}
