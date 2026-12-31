// Writes the message to a stream.
// src: GUESS (confidence: low)
class Stream_007c2230
{
public:
    // src: GUESS (confidence: low) [0x00478f20]
    void Write(const unsigned int& uiValue);
};
// src: GUESS (confidence: low) [0x004a4d90]
void WriteKind_007c2230(Stream_007c2230* pkStream, const int* piKind);
// src: GUESS (confidence: low)
class Object_007c2230
{
public:
    // src: GUESS (confidence: low) [0x007c2230]
    void Write(Stream_007c2230* pkStream);
    // src: GUESS (confidence: low) [0x00423440]
    void WriteBase(Stream_007c2230* pkStream);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    unsigned int m_uiValue;  // src: GUESS (confidence: low)
};

void Object_007c2230::Write(Stream_007c2230* pkStream)
{
    WriteBase(pkStream);
    WriteKind_007c2230(pkStream, &m_iKind);
    unsigned int uiValue = m_uiValue;
    pkStream->Write(uiValue);
}
