// c5d-cflags: -/EHsc -/GL
// Makes the resource for one Granny asset.
typedef unsigned int size_t;
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(size_t uiSize, int iFlags, const char* szFile, int iLine, int iPool, int iSubID);
// src: GUESS (confidence: low)
__forceinline void operator delete(void*, int, const char*, int, int, int) {}
// What the resources of the game have in common.
// src: GUESS (confidence: low)
class Base_0083e0e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Base_0083e0e0(int iName)
    {
        m_i04 = 0;
        m_i08 = 0;
        m_iName = iName;
        m_fTime = 0.0f;
        m_bReady = false;
    }
    virtual void V00();

    int m_i04;      // src: GUESS (confidence: low)
    int m_i08;      // src: GUESS (confidence: low)
    int m_iName;    // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
    bool m_bReady;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handle_0083e0e0
{
    // src: GUESS (confidence: low)
    __forceinline Handle_0083e0e0() : m_pkResource(0) {}

    void* m_pkResource;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Texture_0083e730 : public Base_0083e0e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Texture_0083e730(int iName) : Base_0083e0e0(iName) {}
    virtual void V00();

    Handle_0083e0e0 m_kResource;  // src: GUESS (confidence: low)
};

extern const char g_szFile_009c8ff8[];  // "..\\FGrannyAssetResource.cpp"; src: EXE [0x009c8ff8]
// src: GUESS (confidence: low) [0x0083e0e0]
Texture_0083e730* MakeResource_0083e0e0(int iName)
{
    return new (1, g_szFile_009c8ff8, 0x42d, 0x1b, 0) Texture_0083e730(iName);
}
