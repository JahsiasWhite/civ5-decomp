// c5d-cflags: -/EHsc
// Makes a new object.
// src: GUESS (confidence: low) [0x009a78b8]
extern const char g_szFile_0079ca00[];
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low)
class Object_0079ca00
{
public:
    // src: GUESS (confidence: low) [0x0079db80]
    Object_0079ca00();
private:
    char m_acData[0x430];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0079ca00]
Object_0079ca00* MakeObject_0079ca00()
{
    return new (1, g_szFile_0079ca00, 57, 26, 0) Object_0079ca00;
}
