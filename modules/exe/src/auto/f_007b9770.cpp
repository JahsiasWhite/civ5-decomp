// c5d-cflags: -/EHsc
// Makes a new object.
// src: GUESS (confidence: low) [0x0045e0a0]
void* Alloc_007b9770(unsigned int uiSize);
// src: GUESS (confidence: low)
class Object_007b9770
{
public:
    // src: GUESS (confidence: low) [0x007bb6b0]
    Object_007b9770();
    // src: GUESS (confidence: low)
    static void* operator new(unsigned int uiSize) { return Alloc_007b9770(uiSize); }
private:
    char m_acPad[0x80];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007b9770]
Object_007b9770* Create_007b9770()
{
    return new Object_007b9770;
}
