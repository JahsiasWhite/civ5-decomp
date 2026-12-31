// c5d-cflags: -/EHsc
// Makes a new object.
// src: GUESS (confidence: low) [0x0045e0a0]
void* Alloc_007bb180(unsigned int uiSize);
// src: GUESS (confidence: low)
class Object_007bb180
{
public:
    // src: GUESS (confidence: low) [0x007bbec0]
    Object_007bb180();
    // src: GUESS (confidence: low)
    static void* operator new(unsigned int uiSize) { return Alloc_007bb180(uiSize); }
private:
    char m_acPad[0x78];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007bb180]
Object_007bb180* Create_007bb180()
{
    return new Object_007bb180;
}
