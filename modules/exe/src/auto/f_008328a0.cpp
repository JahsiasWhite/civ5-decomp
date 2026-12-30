// c5d-cflags: -/EHsc -/GL
// Fills a texture in memory with the colors that a function gives for each of its places.

// The source file's name, as this call has it.
// src: EXE [0x009c85d8]
extern const char g_szFile_009c85d8[];
void* __cdecl operator new[](unsigned int uiSize, int iAlign, const char* szFile, int iLine, int iPool, int iSub);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pvBlock);
// src: GUESS (confidence: low) [0x00832480]
void Convert_00832480(unsigned char* pucDest, int iDestFormat, const unsigned char* pucSource, int iSourceFormat,
                      unsigned int uiWidth, unsigned int uiHeight, unsigned int uiDepth);
// src: GUESS (confidence: low)
struct Vec3_008328a0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_008328a0() : x(0.0f), y(0.0f), z(0.0f) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_008328a0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Color_008328a0
{
    float r;  // src: GUESS (confidence: low)
    float g;  // src: GUESS (confidence: low)
    float b;  // src: GUESS (confidence: low)
    float a;  // src: GUESS (confidence: low)
};
typedef void (*Fill_008328a0)(Color_008328a0* pkColor, const Vec3_008328a0* pkPlace, const Vec3_008328a0* pkSize,
                              void* pvData);
// src: GUESS (confidence: low)
class TextureData_005e4310
{
public:
    // src: GUESS (confidence: low) [0x008328a0]
    void SetCallback(void (*pfnCallback)(void*), void* pvData);

    int m_iFormat;  // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
    unsigned int m_uiWidth;  // src: GUESS (confidence: low)
    unsigned int m_uiHeight;  // src: GUESS (confidence: low)
    unsigned int m_uiDepth;  // src: GUESS (confidence: low)
    char m_ac14[0x30];  // src: GUESS (confidence: low)
    unsigned char* m_pucData;  // src: GUESS (confidence: low), +0x44
};

void TextureData_005e4310::SetCallback(void (*pfnCallback)(void*), void* pvData)
{
    Vec3_008328a0 kPlace;
    const Vec3_008328a0 kStep(1.0f / (float)m_uiWidth, 1.0f / (float)m_uiHeight, 1.0f / (float)m_uiDepth);
    Vec3_008328a0 kSize(kPlace);
    kSize = Vec3_008328a0((float)m_uiWidth, (float)m_uiHeight, (float)m_uiDepth);
    Color_008328a0* pkColors = new (1, g_szFile_009c85d8, 0xa4f, 10,
                                    0) Color_008328a0[m_uiWidth * m_uiHeight * m_uiDepth];
    Color_008328a0* pkColor = pkColors;
    for (unsigned int uiZ = 0; uiZ < m_uiDepth; ++uiZ)
    {
        for (unsigned int uiY = 0; uiY < m_uiHeight; ++uiY)
        {
            for (unsigned int uiX = 0; uiX < m_uiWidth; ++uiX)
            {
                kPlace.x = ((float)uiX + 0.5f) * kStep.x;
                kPlace.y = ((float)uiY + 0.5f) * kStep.y;
                kPlace.z = ((float)uiZ + 0.5f) * kStep.z;
                ((Fill_008328a0)pfnCallback)(pkColor, &kPlace, &kSize, pvData);
                ++pkColor;
            }
        }
    }
    Convert_00832480(m_pucData, m_iFormat, (const unsigned char*)pkColors, 2, m_uiWidth, m_uiHeight, m_uiDepth);
    FStringFree(pkColors);
}
