// c5d-cflags: -/EHsc
// Makes a new object.
// src: GUESS (confidence: low) [0x00950b60]
extern const char g_szFile_00846540[];
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low)
class Object_00846540
{
public:
    // src: GUESS (confidence: low) [0x008681e0]
    Object_00846540();
private:
    char m_acData[0x44];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00846540]
Object_00846540* MakeObject_00846540()
{
    return new (1, g_szFile_00846540, 46, 36, 0) Object_00846540;
}
