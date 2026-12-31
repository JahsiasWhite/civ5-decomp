// c5d-cflags: -/EHsc
// Makes a new object.
// src: GUESS (confidence: low) [0x00950b60]
extern const char g_szFile_004dbc80[];
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low)
class Object_004dbc80
{
public:
    // src: GUESS (confidence: low) [0x0084d310]
    Object_004dbc80();
private:
    char m_acData[0xa0];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x004dbc80]
Object_004dbc80* MakeObject_004dbc80()
{
    return new (1, g_szFile_004dbc80, 46, 34, 0) Object_004dbc80;
}
