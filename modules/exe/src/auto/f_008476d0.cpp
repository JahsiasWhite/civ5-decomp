// c5d-cflags: -/EHsc -/GL
// Makes the resource for one texture; a flag tells it not to be shared.
typedef unsigned int size_t;
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(size_t uiSize, int iFlags, const char* szFile, int iLine, int iPool, int iSubID);
// src: GUESS (confidence: low)
__forceinline void operator delete(void*, int, const char*, int, int, int) {}
// What the resources of the game have in common.
// src: GUESS (confidence: low)
class Base_008476d0
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Base_008476d0(int iName)
    {
        m_i04 = 0;
        m_i08 = 0;
        m_iName = iName;
        m_fTime = 0.0f;
        m_bReady = false;
    }
    // src: GUESS (confidence: low) [0x0084aa80]
    virtual ~Base_008476d0();

    int m_i04;      // src: GUESS (confidence: low)
    int m_i08;      // src: GUESS (confidence: low)
    int m_iName;    // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
    bool m_bReady;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Texture_00847880 : public Base_008476d0
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Texture_00847880(int iName) : Base_008476d0(iName), m_bShared(true), m_pkResource(0) {}
    // src: GUESS (confidence: low) [0x00847880]
    virtual ~Texture_00847880();

    bool m_bShared;      // src: GUESS (confidence: low)
    void* m_pkResource;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x008476d0]
Texture_00847880* MakeTexture_008476d0(int iName, unsigned int uiFlags)
{
    Texture_00847880* pkTexture = new (1, "..\\FTextureResource.cpp", 0x278, 0xa, 0) Texture_00847880(iName);
    if (uiFlags & 0x20000)
        pkTexture->m_bShared = false;
    return pkTexture;
}
