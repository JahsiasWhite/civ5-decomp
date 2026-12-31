// c5d-cflags: -/EHsc
// Makes a new object.
// src: GUESS (confidence: low) [0x0045e0a0]
void* Alloc_007c0080(unsigned int uiSize);
// src: GUESS (confidence: low)
class Object_007c0080
{
public:
    // src: GUESS (confidence: low) [0x007bf540]
    Object_007c0080();
    // src: GUESS (confidence: low)
    static void* operator new(unsigned int uiSize) { return Alloc_007c0080(uiSize); }
private:
    char m_acPad[0xc8];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007c0080]
Object_007c0080* Create_007c0080()
{
    return new Object_007c0080;
}
