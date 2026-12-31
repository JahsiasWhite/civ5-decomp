// Copies the message to or from a stream.
// src: GUESS (confidence: low)
class Stream_007c1890
{
public:
    // src: GUESS (confidence: low) [0x00478bb0]
    void Copy(void* pvValue);
};
// src: GUESS (confidence: low) [0x004a4d90]
void CopyKind_007c1890(Stream_007c1890* pkStream, int* piKind);
// src: GUESS (confidence: low)
class Object_007c1890
{
public:
    // src: GUESS (confidence: low) [0x007c1890]
    void Copy(Stream_007c1890* pkStream);
    // src: GUESS (confidence: low) [0x00423440]
    void CopyBase(Stream_007c1890* pkStream);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    char m_cThird;  // src: GUESS (confidence: low)
    char m_cFourth;  // src: GUESS (confidence: low)
};

void Object_007c1890::Copy(Stream_007c1890* pkStream)
{
    CopyBase(pkStream);
    CopyKind_007c1890(pkStream, &m_iFirst);
    CopyKind_007c1890(pkStream, &m_iSecond);
    pkStream->Copy(&m_cThird);
    pkStream->Copy(&m_cFourth);
}
