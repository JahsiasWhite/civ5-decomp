// Reads the message from a stream.
// src: GUESS (confidence: low)
class Stream_007c2a10
{
public:
    // src: GUESS (confidence: low) [0x004795d0]
    void Read(int* piValue);
};
// src: GUESS (confidence: low) [0x004a4d30]
void ReadKind_007c2a10(Stream_007c2a10* pkStream, int* piKind);
// src: GUESS (confidence: low)
class Object_007c2a10
{
public:
    // src: GUESS (confidence: low) [0x007c2a10]
    void Read(Stream_007c2a10* pkStream);
    // src: GUESS (confidence: low) [0x004234b0]
    void ReadBase(Stream_007c2a10* pkStream);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};

void Object_007c2a10::Read(Stream_007c2a10* pkStream)
{
    ReadBase(pkStream);
    ReadKind_007c2a10(pkStream, &m_iKind);
    int iValue;
    pkStream->Read(&iValue);
    m_iFirst = iValue;
    pkStream->Read(&m_iSecond);
}
