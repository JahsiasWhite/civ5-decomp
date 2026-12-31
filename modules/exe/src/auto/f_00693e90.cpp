// c5d-cflags: -/EHsc
// Sets one of the object's handles.
// src: GUESS (confidence: low)
class Handle_00693e90
{
public:
    // src: GUESS (confidence: low)
    Handle_00693e90(const Handle_00693e90& kOther);
    // src: GUESS (confidence: low) [0x0086b230]
    ~Handle_00693e90();
    // src: GUESS (confidence: low) [0x0086b260]
    void operator=(const Handle_00693e90& kOther);
private:
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00693e90
{
public:
    // src: GUESS (confidence: low) [0x00693e90]
    void SetHandle(int iIndex, Handle_00693e90 kHandle);
private:
    char m_ac00[132];  // src: GUESS (confidence: low)
    Handle_00693e90 m_akHandles[1];  // src: GUESS (confidence: low)
};

void Object_00693e90::SetHandle(int iIndex, Handle_00693e90 kHandle)
{
    m_akHandles[iIndex] = kHandle;
}
