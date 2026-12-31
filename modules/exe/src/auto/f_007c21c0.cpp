// Writes the message to a stream.
// src: GUESS (confidence: low)
class Stream_007c21c0
{
public:
    // src: GUESS (confidence: low) [0x00478f20]
    void Write(const unsigned int& uiValue);
};
// src: GUESS (confidence: low) [0x004a4d90]
void WriteKind_007c21c0(Stream_007c21c0* pkStream, const int* piKind);
// src: GUESS (confidence: low)
class Object_007c21c0
{
public:
    // src: GUESS (confidence: low) [0x007c21c0]
    void Write(Stream_007c21c0* pkStream);
    // src: GUESS (confidence: low) [0x00423440]
    void WriteBase(Stream_007c21c0* pkStream);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiSecond;  // src: GUESS (confidence: low)
};

void Object_007c21c0::Write(Stream_007c21c0* pkStream)
{
    WriteBase(pkStream);
    WriteKind_007c21c0(pkStream, &m_iKind);
    pkStream->Write(m_uiFirst);
    unsigned int uiValue = m_uiSecond;
    pkStream->Write(uiValue);
}
