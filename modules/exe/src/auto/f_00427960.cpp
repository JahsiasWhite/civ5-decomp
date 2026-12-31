// Writes the object to a stream.
// src: GUESS (confidence: low)
class Stream_00427960
{
public:
    // src: GUESS (confidence: low) [0x00478f20]
    void Write(const int& iValue);
};
// src: GUESS (confidence: low)
class Object_00427960
{
public:
    // src: GUESS (confidence: low) [0x00427960]
    void Write(Stream_00427960* pkStream);
    // src: GUESS (confidence: low) [0x00423440]
    void DoWrite(Stream_00427960* pkStream);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_i30;  // src: GUESS (confidence: low)
};

void Object_00427960::Write(Stream_00427960* pkStream)
{
    DoWrite(pkStream);
    int iValue = m_i30;
    pkStream->Write(iValue);
}
