// Writes the object to a stream.
// src: GUESS (confidence: low)
class Stream_00429100
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00();
    // src: GUESS (confidence: low)
    virtual void Slot01();
    // src: GUESS (confidence: low)
    virtual void Call(int iCount, const void* pvFrom);
    // src: GUESS (confidence: low) [0x00478f20]
    void Write(const int& iValue);
};
// src: GUESS (confidence: low)
class Object_00429100
{
public:
    // src: GUESS (confidence: low) [0x00429100]
    void Write(Stream_00429100* pkStream);
    // src: GUESS (confidence: low) [0x00423440]
    void DoWrite(Stream_00429100* pkStream);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
};

void Object_00429100::Write(Stream_00429100* pkStream)
{
    DoWrite(pkStream);
    pkStream->Write(m_i30);
    pkStream->Call(1, &m_i34);
}
