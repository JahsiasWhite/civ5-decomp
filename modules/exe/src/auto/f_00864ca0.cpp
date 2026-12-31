// c5d-cflags: -/EHsc
// Makes a new object.
// src: GUESS (confidence: low) [0x00950b60]
extern const char g_szFile_00864ca0[];
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low)
class Object_00864ca0
{
public:
    // src: GUESS (confidence: low) [0x00869a70]
    Object_00864ca0();
private:
    char m_acData[0x24];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00864ca0]
Object_00864ca0* MakeObject_00864ca0()
{
    return new (1, g_szFile_00864ca0, 46, 36, 0) Object_00864ca0;
}
