// Copies the message to or from a stream.
// src: GUESS (confidence: low)
class Stream_007c1430
{
public:
    // src: GUESS (confidence: low) [0x00478f20]
    void Copy(int* piValue);
    // src: GUESS (confidence: low) [0x00478bb0]
    void CopyByte(char* pcValue);
};
// src: GUESS (confidence: low) [0x004a4d90]
void CopyKind_007c1430(Stream_007c1430* pkStream, int* piKind);
// src: GUESS (confidence: low)
class Object_007c1430
{
public:
    // src: GUESS (confidence: low) [0x007c1430]
    void Copy(Stream_007c1430* pkStream);
    // src: GUESS (confidence: low) [0x00423440]
    void CopyBase(Stream_007c1430* pkStream);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
    char m_c3c;  // src: GUESS (confidence: low)
    char m_ac3d[3];  // src: GUESS (confidence: low)
    int m_i40;  // src: GUESS (confidence: low)
};

void Object_007c1430::Copy(Stream_007c1430* pkStream)
{
    CopyBase(pkStream);
    CopyKind_007c1430(pkStream, &m_i30);
    pkStream->Copy(&m_i34);
    pkStream->CopyByte(&m_c3c);
    CopyKind_007c1430(pkStream, &m_i40);
    CopyKind_007c1430(pkStream, &m_i38);
}
