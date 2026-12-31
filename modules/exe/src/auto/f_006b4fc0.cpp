// c5d-cflags: -/EHsc
// Sets one of the object's handles.
// src: GUESS (confidence: low)
class Handle_006b4fc0
{
public:
    // src: GUESS (confidence: low)
    Handle_006b4fc0(const Handle_006b4fc0& kOther);
    // src: GUESS (confidence: low) [0x0086b230]
    ~Handle_006b4fc0();
    // src: GUESS (confidence: low) [0x0086b260]
    void operator=(const Handle_006b4fc0& kOther);
private:
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_006b4fc0
{
public:
    // src: GUESS (confidence: low) [0x006b4fc0]
    void SetHandle(Handle_006b4fc0 kHandle);
private:
    char m_ac00[264];  // src: GUESS (confidence: low)
    Handle_006b4fc0 m_kHandle;  // src: GUESS (confidence: low)
};

void Object_006b4fc0::SetHandle(Handle_006b4fc0 kHandle)
{
    m_kHandle = kHandle;
}
