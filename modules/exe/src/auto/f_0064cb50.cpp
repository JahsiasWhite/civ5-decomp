// c5d-cflags: -/EHsc
// Makes a new object.
// src: GUESS (confidence: low) [0x00950b60]
extern const char g_szFile_0064cb50[];
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low)
class Object_0064cb50
{
public:
    // src: GUESS (confidence: low) [0x0064d020]
    Object_0064cb50();
private:
    char m_acData[0x54];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0064cb50]
Object_0064cb50* MakeObject_0064cb50()
{
    return new (1, g_szFile_0064cb50, 46, 34, 0) Object_0064cb50;
}
