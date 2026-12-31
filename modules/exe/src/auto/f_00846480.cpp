// c5d-cflags: -/EHsc
// Makes a new object.
// src: GUESS (confidence: low) [0x00950b60]
extern const char g_szFile_00846480[];
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low)
class Object_00846480
{
public:
    // src: GUESS (confidence: low) [0x0085af30]
    Object_00846480();
private:
    char m_acData[0xb8];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00846480]
Object_00846480* MakeObject_00846480()
{
    return new (1, g_szFile_00846480, 46, 36, 0) Object_00846480;
}
