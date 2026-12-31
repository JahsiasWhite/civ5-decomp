// c5d-cflags: -/EHsc
// Makes a new object.
// src: GUESS (confidence: low) [0x0045e0a0]
void* Alloc_007c3af0(unsigned int uiSize);
// src: GUESS (confidence: low)
class Object_007c3af0
{
public:
    // src: GUESS (confidence: low) [0x007c1750]
    Object_007c3af0();
    // src: GUESS (confidence: low)
    static void* operator new(unsigned int uiSize) { return Alloc_007c3af0(uiSize); }
private:
    char m_acPad[0x148];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007c3af0]
Object_007c3af0* Create_007c3af0()
{
    return new Object_007c3af0;
}
