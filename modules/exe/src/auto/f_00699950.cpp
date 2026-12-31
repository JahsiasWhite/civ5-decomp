// c5d-cflags: -/EHsc
// Sets the object's handle and notes it.
// src: GUESS (confidence: low)
class Handle_00699950
{
public:
    // src: GUESS (confidence: low)
    Handle_00699950(const Handle_00699950& kOther);
    // src: GUESS (confidence: low) [0x0086b230]
    ~Handle_00699950();
    // src: GUESS (confidence: low) [0x0086b260]
    void operator=(const Handle_00699950& kOther);
private:
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00699950
{
public:
    // src: GUESS (confidence: low) [0x00699950]
    void SetHandle(Handle_00699950 kHandle);
private:
    char m_ac00[64];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    char m_ac44[8];  // src: GUESS (confidence: low)
    Handle_00699950 m_kHandle;  // src: GUESS (confidence: low)
};

void Object_00699950::SetHandle(Handle_00699950 kHandle)
{
    m_uiFlags |= 0x4000;
    m_kHandle = kHandle;
}
