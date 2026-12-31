// Copies the message to or from a stream.
// src: GUESS (confidence: low)
class Stream_007c0b10
{
public:
    // src: GUESS (confidence: low) [0x00478ec0]
    void Copy(void* pvValue);
};
// src: GUESS (confidence: low) [0x004a4d30]
void CopyKind_007c0b10(Stream_007c0b10* pkStream, int* piKind);
// src: GUESS (confidence: low)
class Object_007c0b10
{
public:
    // src: GUESS (confidence: low) [0x007c0b10]
    void Copy(Stream_007c0b10* pkStream);
    // src: GUESS (confidence: low) [0x004234b0]
    void CopyBase(Stream_007c0b10* pkStream);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    char m_ac38[24];  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};

void Object_007c0b10::Copy(Stream_007c0b10* pkStream)
{
    CopyBase(pkStream);
    CopyKind_007c0b10(pkStream, &m_iKind);
    pkStream->Copy(&m_iFirst);
    pkStream->Copy(&m_iSecond);
}
