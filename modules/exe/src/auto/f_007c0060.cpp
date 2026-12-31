// c5d-cflags: -/EHsc
// Makes a new object.
// src: GUESS (confidence: low) [0x0045e0a0]
void* Alloc_007c0060(unsigned int uiSize);
// src: GUESS (confidence: low)
class Object_007c0060
{
public:
    // src: GUESS (confidence: low) [0x007bf3f0]
    Object_007c0060();
    // src: GUESS (confidence: low)
    static void* operator new(unsigned int uiSize) { return Alloc_007c0060(uiSize); }
private:
    char m_acPad[0xd0];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007c0060]
Object_007c0060* Create_007c0060()
{
    return new Object_007c0060;
}
