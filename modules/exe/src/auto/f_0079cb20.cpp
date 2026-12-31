// c5d-cflags: -/EHsc
// Makes a new object.
// src: GUESS (confidence: low) [0x009a79a8]
extern const char g_szFile_0079cb20[];
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low)
class Object_0079cb20
{
public:
    // src: GUESS (confidence: low) [0x007acfe0]
    Object_0079cb20();
private:
    char m_acData[0x24ea0];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0079cb20]
Object_0079cb20* MakeObject_0079cb20()
{
    return new (1, g_szFile_0079cb20, 57, 26, 0) Object_0079cb20;
}
