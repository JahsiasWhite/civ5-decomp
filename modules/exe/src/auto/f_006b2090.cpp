// c5d-cflags: -/EHsc
// Sets one of the object's handles.
// src: GUESS (confidence: low)
class Handle_006b2090
{
public:
    // src: GUESS (confidence: low)
    Handle_006b2090(const Handle_006b2090& kOther);
    // src: GUESS (confidence: low) [0x0086b230]
    ~Handle_006b2090();
    // src: GUESS (confidence: low) [0x0086b260]
    void operator=(const Handle_006b2090& kOther);
private:
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_006b2090
{
public:
    // src: GUESS (confidence: low) [0x006b2090]
    void SetHandle(Handle_006b2090 kHandle);
private:
    char m_ac00[184];  // src: GUESS (confidence: low)
    Handle_006b2090 m_kHandle;  // src: GUESS (confidence: low)
};

void Object_006b2090::SetHandle(Handle_006b2090 kHandle)
{
    m_kHandle = kHandle;
}
