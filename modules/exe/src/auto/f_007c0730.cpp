// Copies the message to or from a stream.
// src: GUESS (confidence: low)
class Stream_007c0730
{
public:
    // src: GUESS (confidence: low) [0x00478e80]
    void Copy(void* pvValue);
};
// src: GUESS (confidence: low) [0x004a4d70]
void CopyKind_007c0730(Stream_007c0730* pkStream, int* piKind);
// src: GUESS (confidence: low)
class Object_007c0730
{
public:
    // src: GUESS (confidence: low) [0x007c0730]
    void Copy(Stream_007c0730* pkStream);
    // src: GUESS (confidence: low) [0x004234b0]
    void CopyBase(Stream_007c0730* pkStream);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    char m_cFirst;  // src: GUESS (confidence: low)
    char m_cSecond;  // src: GUESS (confidence: low)
};

void Object_007c0730::Copy(Stream_007c0730* pkStream)
{
    CopyBase(pkStream);
    CopyKind_007c0730(pkStream, &m_iKind);
    pkStream->Copy(&m_cFirst);
    pkStream->Copy(&m_cSecond);
}
