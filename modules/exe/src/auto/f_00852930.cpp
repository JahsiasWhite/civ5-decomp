// c5d-cflags: -/EHsc
// Makes an instance of the asset.
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low)
class Instance_00852930
{
public:
    // src: GUESS (confidence: low) [0x008507b0]
    Instance_00852930(void* pvAsset, int iFlags);
private:
    char m_acPad[0xd8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x009cb4c0]
extern const char g_szFile_00852930[];
// src: GUESS (confidence: low)
class Object_00852930
{
public:
    // src: GUESS (confidence: low) [0x00852930]
    Instance_00852930* Create();
};

Instance_00852930* Object_00852930::Create()
{
    return new (1, g_szFile_00852930, 0x55a, 28, 0) Instance_00852930(this, 1);
}
