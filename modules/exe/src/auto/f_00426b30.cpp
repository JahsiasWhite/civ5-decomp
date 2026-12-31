// Reads the object from a stream.
// src: GUESS (confidence: low)
class Stream_00426b30
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00();
    // src: GUESS (confidence: low)
    virtual void Call(int iCount, void* pvTo);
};
// src: GUESS (confidence: low)
class Object_00426b30
{
public:
    // src: GUESS (confidence: low) [0x00426b30]
    void Read(Stream_00426b30* pkStream);
    // src: GUESS (confidence: low) [0x004234b0]
    void DoRead(Stream_00426b30* pkStream);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_i30;  // src: GUESS (confidence: low)
};

void Object_00426b30::Read(Stream_00426b30* pkStream)
{
    DoRead(pkStream);
    pkStream->Call(1, &m_i30);
}
