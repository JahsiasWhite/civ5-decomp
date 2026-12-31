// c5d-cflags: -/EHsc
// Sets one of the object's handles.
// src: GUESS (confidence: low)
class Handle_0068be10
{
public:
    // src: GUESS (confidence: low)
    Handle_0068be10(const Handle_0068be10& kOther);
    // src: GUESS (confidence: low) [0x0086b230]
    ~Handle_0068be10();
    // src: GUESS (confidence: low) [0x0086b260]
    void operator=(const Handle_0068be10& kOther);
private:
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0068be10
{
public:
    // src: GUESS (confidence: low) [0x0068be10]
    void SetHandle(Handle_0068be10 kHandle);
private:
    char m_ac00[164];  // src: GUESS (confidence: low)
    Handle_0068be10 m_kHandle;  // src: GUESS (confidence: low)
};

void Object_0068be10::SetHandle(Handle_0068be10 kHandle)
{
    m_kHandle = kHandle;
}
