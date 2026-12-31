// Reads the object from a stream.
// src: GUESS (confidence: low)
class Stream_00427990
{
public:
    // src: GUESS (confidence: low) [0x004795d0]
    void Read(int& iValue);
};
// src: GUESS (confidence: low)
class Object_00427990
{
public:
    // src: GUESS (confidence: low) [0x00427990]
    void Read(Stream_00427990* pkStream);
    // src: GUESS (confidence: low) [0x004234b0]
    void DoRead(Stream_00427990* pkStream);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_i30;  // src: GUESS (confidence: low)
};

void Object_00427990::Read(Stream_00427990* pkStream)
{
    DoRead(pkStream);
    int iValue;
    pkStream->Read(iValue);
    m_i30 = iValue;
}
