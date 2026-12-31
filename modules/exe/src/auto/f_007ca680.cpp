// c5d-cflags: -/EHsc
// Makes a new object.
// src: GUESS (confidence: low) [0x0045e0a0]
void* Alloc_007ca680(unsigned int uiSize);
// src: GUESS (confidence: low)
class Object_007ca680
{
public:
    // src: GUESS (confidence: low) [0x007c5650]
    Object_007ca680();
    // src: GUESS (confidence: low)
    static void* operator new(unsigned int uiSize) { return Alloc_007ca680(uiSize); }
private:
    char m_acPad[0x40];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007ca680]
Object_007ca680* Create_007ca680()
{
    return new Object_007ca680;
}
