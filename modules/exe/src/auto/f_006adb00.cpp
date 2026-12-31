// c5d-cflags: -/EHsc
// Sets one of the object's handles.
// src: GUESS (confidence: low)
class Handle_006adb00
{
public:
    // src: GUESS (confidence: low)
    Handle_006adb00(const Handle_006adb00& kOther);
    // src: GUESS (confidence: low) [0x0086b230]
    ~Handle_006adb00();
    // src: GUESS (confidence: low) [0x0086b260]
    void operator=(const Handle_006adb00& kOther);
private:
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_006adb00
{
public:
    // src: GUESS (confidence: low) [0x006adb00]
    void SetHandle(Handle_006adb00 kHandle);
private:
    char m_ac00[132];  // src: GUESS (confidence: low)
    Handle_006adb00 m_kHandle;  // src: GUESS (confidence: low)
};

void Object_006adb00::SetHandle(Handle_006adb00 kHandle)
{
    m_kHandle = kHandle;
}
