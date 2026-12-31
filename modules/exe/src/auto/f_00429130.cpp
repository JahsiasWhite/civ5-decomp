// Reads the object from a stream.
// src: GUESS (confidence: low)
class Stream_00429130
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00();
    // src: GUESS (confidence: low)
    virtual void Call(int iCount, void* pvTo);
    // src: GUESS (confidence: low) [0x004795d0]
    void Read(int& iValue);
};
// src: GUESS (confidence: low)
class Object_00429130
{
public:
    // src: GUESS (confidence: low) [0x00429130]
    void Read(Stream_00429130* pkStream);
    // src: GUESS (confidence: low) [0x004234b0]
    void DoRead(Stream_00429130* pkStream);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
};

void Object_00429130::Read(Stream_00429130* pkStream)
{
    DoRead(pkStream);
    pkStream->Read(m_i30);
    pkStream->Call(1, &m_i34);
}
