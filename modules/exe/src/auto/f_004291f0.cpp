// Writes the object to a stream.
// src: GUESS (confidence: low)
class Stream_004291f0
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00();
    // src: GUESS (confidence: low)
    virtual void Slot01();
    // src: GUESS (confidence: low)
    virtual void Call(int iCount, const void* pvFrom);
};
// src: GUESS (confidence: low)
class Object_004291f0
{
public:
    // src: GUESS (confidence: low) [0x004291f0]
    void Write(Stream_004291f0* pkStream);
    // src: GUESS (confidence: low) [0x00423440]
    void DoWrite(Stream_004291f0* pkStream);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_i30;  // src: GUESS (confidence: low)
};

void Object_004291f0::Write(Stream_004291f0* pkStream)
{
    DoWrite(pkStream);
    pkStream->Call(1, &m_i30);
}
