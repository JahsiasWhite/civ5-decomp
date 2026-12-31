// c5d-cflags: -/EHsc
// Makes a new object.
// src: GUESS (confidence: low) [0x00950b60]
extern const char g_szFile_006515b0[];
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low)
class Object_006515b0
{
public:
    // src: GUESS (confidence: low) [0x00650c20]
    Object_006515b0();
private:
    char m_acData[0xc0];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006515b0]
Object_006515b0* MakeObject_006515b0()
{
    return new (1, g_szFile_006515b0, 46, 36, 0) Object_006515b0;
}
