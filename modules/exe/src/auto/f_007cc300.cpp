// c5d-cflags: -/EHsc
// Makes a new object.
// src: GUESS (confidence: low) [0x0045e0a0]
void* Alloc_007cc300(unsigned int uiSize);
// src: GUESS (confidence: low)
class Object_007cc300
{
public:
    // src: GUESS (confidence: low) [0x007cb880]
    Object_007cc300();
    // src: GUESS (confidence: low)
    static void* operator new(unsigned int uiSize) { return Alloc_007cc300(uiSize); }
private:
    char m_acPad[0x44];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007cc300]
Object_007cc300* Create_007cc300()
{
    return new Object_007cc300;
}
