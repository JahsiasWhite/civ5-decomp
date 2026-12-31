// c5d-cflags: -/EHsc
// Makes a new object.
// src: GUESS (confidence: low) [0x0045e0a0]
void* Alloc_007c2f70(unsigned int uiSize);
// src: GUESS (confidence: low)
class Object_007c2f70
{
public:
    // src: GUESS (confidence: low) [0x007c08e0]
    Object_007c2f70();
    // src: GUESS (confidence: low)
    static void* operator new(unsigned int uiSize) { return Alloc_007c2f70(uiSize); }
private:
    char m_acPad[0x5c];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007c2f70]
Object_007c2f70* Create_007c2f70()
{
    return new Object_007c2f70;
}
