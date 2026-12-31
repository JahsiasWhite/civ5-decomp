// c5d-cflags: -/EHsc
// Makes a new object.
// src: GUESS (confidence: low) [0x0045e0a0]
void* Alloc_007ca740(unsigned int uiSize);
// src: GUESS (confidence: low)
class Object_007ca740
{
public:
    // src: GUESS (confidence: low) [0x007c8180]
    Object_007ca740();
    // src: GUESS (confidence: low)
    static void* operator new(unsigned int uiSize) { return Alloc_007ca740(uiSize); }
private:
    char m_acPad[0x48];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007ca740]
Object_007ca740* Create_007ca740()
{
    return new Object_007ca740;
}
