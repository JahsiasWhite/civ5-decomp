// c5d-cflags: -/EHsc
// Makes a new object.
// src: GUESS (confidence: low) [0x0045e0a0]
void* Alloc_007ca6a0(unsigned int uiSize);
// src: GUESS (confidence: low)
class Object_007ca6a0
{
public:
    // src: GUESS (confidence: low) [0x007c59b0]
    Object_007ca6a0();
    // src: GUESS (confidence: low)
    static void* operator new(unsigned int uiSize) { return Alloc_007ca6a0(uiSize); }
private:
    char m_acPad[0x44];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007ca6a0]
Object_007ca6a0* Create_007ca6a0()
{
    return new Object_007ca6a0;
}
