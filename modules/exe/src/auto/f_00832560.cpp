// c5d-cflags: -/EHsc -/GL
// Makes a copy of a texture in memory in another format: works out the sizes of its levels anew and converts them one by one.
#include <string.h>

// The source file's name, as this call has it.
// src: EXE [0x009c8514]
extern const char g_szFile_009c8514[];
// src: GUESS (confidence: medium) [0x0045e0a0]
void* __cdecl operator new[](unsigned int uiSize, int iAlign, const char* szFile, int iLine, int iPool, int iSub);
// src: GUESS (confidence: low) [0x0082ee30]
int GetFlag82ee30(unsigned int uiFormat);
// src: GUESS (confidence: low) [0x0082ef30]
int GetMessageClass_0082ef30(unsigned int uiFormat);

// src: GUESS (confidence: low)
struct Level_00832560
{
    unsigned int m_uiWidth;     // src: GUESS (confidence: low)
    unsigned int m_uiHeight;    // src: GUESS (confidence: low)
    unsigned int m_uiDepth;     // src: GUESS (confidence: low)
    unsigned int m_uiPitch;     // src: GUESS (confidence: low)
    unsigned int m_uiSlicePitch;  // src: GUESS (confidence: low)
    unsigned char* m_apucData[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Name_00832560
{
    char m_ac[36];              // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Type_00832560
{
    char m_ac[12];              // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00832480]
void Convert_00832480(unsigned char* pucDest, int iDestFormat, const unsigned char* pucSource, int iSourceFormat,
                      unsigned int uiWidth, unsigned int uiHeight, unsigned int uiDepth);

// src: GUESS (confidence: low)
class Picture_0049bb80
{
public:
    // src: GUESS (confidence: low) [0x00832560]
    Picture_0049bb80(Picture_0049bb80* pSource, int iFormat);
private:
    int m_iFormat;              // src: GUESS (confidence: low)
    int m_iType;                // src: GUESS (confidence: low)
    unsigned int m_uiWidth;     // src: GUESS (confidence: low)
    unsigned int m_uiHeight;    // src: GUESS (confidence: low)
    unsigned int m_uiDepth;     // src: GUESS (confidence: low)
    int m_iClass;               // src: GUESS (confidence: low)
    unsigned int m_uiBits;      // src: GUESS (confidence: low)
    int m_iOwned;               // src: GUESS (confidence: low)
    int m_iForeign;             // src: GUESS (confidence: low)
    int m_iValid;               // src: GUESS (confidence: low)
    int m_iPowerOfTwo;          // src: GUESS (confidence: low)
    unsigned char* m_pucBlock;  // src: GUESS (confidence: low)
    Level_00832560 m_akLevels[16];  // src: GUESS (confidence: low), +0x30
    Name_00832560 m_kName;          // src: GUESS (confidence: low), +0x2f0
    Type_00832560 m_kType;          // src: GUESS (confidence: low), +0x314
    int m_i320;                 // src: GUESS (confidence: low)
    unsigned int m_uiLevels;    // src: GUESS (confidence: low), +0x324
};

// src: GUESS (confidence: low)
__forceinline unsigned int AtLeastOne_00832560(unsigned int ui) { return ui ? ui : 1; }

// src: GUESS (confidence: low)
__forceinline void GetLevelSizes_00832560(const int& iFormat, const unsigned int& uiBits, unsigned int uiWidth,
                                          unsigned int uiHeight, unsigned int uiDepth,
                                 unsigned int& uiSize, unsigned int& uiPitch, unsigned int& uiSlicePitch)
{
    if (iFormat == 0x47)
    {
        uiPitch = ((uiWidth + 3) / 4) * 8;
        uiSlicePitch = uiPitch * ((uiHeight + 3) / 4);
        uiSize = uiSlicePitch * uiDepth;
    }
    else if (iFormat == 0x4a || iFormat == 0x4d)
    {
        uiPitch = ((uiWidth + 3) / 4) * 16;
        uiSlicePitch = uiPitch * ((uiHeight + 3) / 4);
        uiSize = uiSlicePitch * uiDepth;
    }
    else
    {
        uiPitch = uiBits / 8 * uiWidth;
        uiSlicePitch = uiPitch * uiHeight;
        uiSize = uiSlicePitch * uiDepth;
    }
}
// src: GUESS (confidence: low)
__forceinline unsigned int GetSize_00832560(int iFormat, const unsigned int& uiBits, unsigned int uiWidth,
                                            unsigned int uiHeight, unsigned int uiDepth)
{
    if (iFormat == 0x47)
        return ((uiWidth + 3) / 4) * ((uiHeight + 3) / 4) * uiDepth * 8;
    if (iFormat == 0x4a || iFormat == 0x4d)
        return ((uiWidth + 3) / 4) * ((uiHeight + 3) / 4) * uiDepth * 16;
    return uiWidth * uiHeight * uiDepth * (uiBits / 8);
}

Picture_0049bb80::Picture_0049bb80(Picture_0049bb80* pSource, int iFormat)
{
    m_iOwned = 1;
    m_uiBits = GetFlag82ee30(iFormat);
    m_iClass = GetMessageClass_0082ef30(iFormat);
    memset(m_akLevels, 0, sizeof(m_akLevels));
    m_kName = pSource->m_kName;
    m_kType = pSource->m_kType;
    m_pucBlock = 0;
    m_i320 = pSource->m_i320;
    m_uiWidth = pSource->m_uiWidth;
    m_uiHeight = pSource->m_uiHeight;
    m_uiDepth = pSource->m_uiDepth;
    m_iType = pSource->m_iType;
    const unsigned int uiFaces = m_iType == 2 ? 6 : 1;
    m_uiLevels = pSource->m_uiLevels;
    m_iFormat = iFormat;
    m_iValid = pSource->m_iValid;
    if (!m_iValid)
    {
        m_uiLevels = 0;
        return;
    }
    unsigned int uiTotal = 0;
    for (unsigned int uiFace = 0; uiFace < uiFaces; ++uiFace)
    {
        for (unsigned int i = 0; i < m_uiLevels; ++i)
        {
            const unsigned int uiLevelWidth = AtLeastOne_00832560(m_uiWidth >> i);
            const unsigned int uiLevelHeight = AtLeastOne_00832560(m_uiHeight >> i);
            unsigned int uiLevelDepth = m_uiDepth >> i;
            if (uiLevelDepth == 0)
                uiLevelDepth = 1;
            uiTotal += GetSize_00832560(iFormat, m_uiBits, uiLevelWidth, uiLevelHeight, uiLevelDepth);
        }
    }
    unsigned char* pucBlock = new (1, g_szFile_009c8514, 0x867, 0x0a, 0) unsigned char[uiTotal];
    m_pucBlock = pucBlock;
    for (unsigned int uiFace = 0; uiFace < uiFaces; ++uiFace)
    {
        for (unsigned int i = 0; i < m_uiLevels; ++i)
        {
            const unsigned int uiLevelWidth = AtLeastOne_00832560(m_uiWidth >> i);
            const unsigned int uiLevelHeight = AtLeastOne_00832560(m_uiHeight >> i);
            const unsigned int uiLevelDepth = AtLeastOne_00832560(m_uiDepth >> i);
            unsigned int uiPitch;
            unsigned int uiSlicePitch;
            unsigned int uiSize;
            GetLevelSizes_00832560(m_iFormat, m_uiBits, uiLevelWidth, uiLevelHeight, uiLevelDepth, uiSize, uiPitch,
                                   uiSlicePitch);
            m_akLevels[i].m_uiSlicePitch = uiSlicePitch;
            m_akLevels[i].m_uiPitch = uiPitch;
            m_akLevels[i].m_uiWidth = uiLevelWidth;
            m_akLevels[i].m_uiHeight = uiLevelHeight;
            m_akLevels[i].m_uiDepth = uiLevelDepth;
            m_akLevels[i].m_apucData[uiFace] = pucBlock;
            pucBlock += uiSize;
            Convert_00832480(m_akLevels[i].m_apucData[uiFace], m_iFormat, pSource->m_akLevels[i].m_apucData[uiFace],
                             pSource->m_iFormat, uiLevelWidth, uiLevelHeight, uiLevelDepth);
        }
    }
}
