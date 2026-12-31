// Reads the object from a stream.
// src: GUESS (confidence: low)
class Stream_004278b0
{
public:
    // src: GUESS (confidence: low) [0x004795d0]
    void Read(int& iValue);
};
// src: GUESS (confidence: low)
class Object_004278b0
{
public:
    // src: GUESS (confidence: low) [0x004278b0]
    void Read(Stream_004278b0* pkStream);
    // src: GUESS (confidence: low) [0x004234b0]
    void DoRead(Stream_004278b0* pkStream);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
};

void Object_004278b0::Read(Stream_004278b0* pkStream)
{
    DoRead(pkStream);
    int iValue;
    pkStream->Read(iValue);
    m_i30 = iValue;
    pkStream->Read(m_i34);
}
