// c5d-cflags: -/EHsc
// Makes a new object.
// src: GUESS (confidence: low) [0x0045e0a0]
void* Alloc_007cdb20(unsigned int uiSize);
// src: GUESS (confidence: low)
class Object_007cdb20
{
public:
    // src: GUESS (confidence: low) [0x007cc4f0]
    Object_007cdb20();
    // src: GUESS (confidence: low)
    static void* operator new(unsigned int uiSize) { return Alloc_007cdb20(uiSize); }
private:
    char m_acPad[0x180];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007cdb20]
Object_007cdb20* Create_007cdb20()
{
    return new Object_007cdb20;
}
