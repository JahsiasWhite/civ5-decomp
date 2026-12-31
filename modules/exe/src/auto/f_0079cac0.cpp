// c5d-cflags: -/EHsc
// Makes a new object.
// src: GUESS (confidence: low) [0x009a7958]
extern const char g_szFile_0079cac0[];
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low)
class Object_0079cac0
{
public:
    // src: GUESS (confidence: low) [0x007a9cd0]
    Object_0079cac0();
private:
    char m_acData[0x157c0];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0079cac0]
Object_0079cac0* MakeObject_0079cac0()
{
    return new (1, g_szFile_0079cac0, 57, 26, 0) Object_0079cac0;
}
