// c5d-cflags: -/EHsc
// Makes a new object.
// src: GUESS (confidence: low) [0x009a7980]
extern const char g_szFile_0079caf0[];
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low)
class Object_0079caf0
{
public:
    // src: GUESS (confidence: low) [0x007aa030]
    Object_0079caf0();
private:
    char m_acData[0x1c8];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0079caf0]
Object_0079caf0* MakeObject_0079caf0()
{
    return new (1, g_szFile_0079caf0, 57, 26, 0) Object_0079caf0;
}
