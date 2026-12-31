// Copies the message to or from a stream.
// src: GUESS (confidence: low)
class Stream_007c06f0
{
public:
    // src: GUESS (confidence: low) [0x00478bb0]
    void Copy(void* pvValue);
};
// src: GUESS (confidence: low) [0x004a4d50]
void CopyKind_007c06f0(Stream_007c06f0* pkStream, int* piKind);
// src: GUESS (confidence: low)
class Object_007c06f0
{
public:
    // src: GUESS (confidence: low) [0x007c06f0]
    void Copy(Stream_007c06f0* pkStream);
    // src: GUESS (confidence: low) [0x00423440]
    void CopyBase(Stream_007c06f0* pkStream);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    char m_cFirst;  // src: GUESS (confidence: low)
    char m_cSecond;  // src: GUESS (confidence: low)
};

void Object_007c06f0::Copy(Stream_007c06f0* pkStream)
{
    CopyBase(pkStream);
    CopyKind_007c06f0(pkStream, &m_iKind);
    pkStream->Copy(&m_cFirst);
    pkStream->Copy(&m_cSecond);
}
