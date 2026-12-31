// c5d-cflags: -/EHsc
// Makes a new object.
// src: GUESS (confidence: low) [0x009a78e0]
extern const char g_szFile_0079ca30[];
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low)
class Object_0079ca30
{
public:
    // src: GUESS (confidence: low) [0x0079ed70]
    Object_0079ca30();
private:
    char m_acData[0x20];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0079ca30]
Object_0079ca30* MakeObject_0079ca30()
{
    return new (1, g_szFile_0079ca30, 57, 26, 0) Object_0079ca30;
}
