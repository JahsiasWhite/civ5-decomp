// c5d-cflags: -/EHsc -/GL
// Describes a texture in memory: works out the size of each of its levels and gives every face and level its place, in the
// caller's block of data, in one of its own, or in none yet.
#include <string.h>

// The source file's name, as this call has it.
// src: EXE [0x009c84f8]
extern const char g_szFile_009c84f8[];
// "Unnamed"
// src: EXE [0x009c84e4]
extern const char g_szUnnamed_009c84e4[8];
// "Typeless"
// src: EXE [0x009c84ec]
extern const char g_szTypeless_009c84ec[9];
// src: GUESS (confidence: medium) [0x0045e0a0]
void* __cdecl operator new[](unsigned int uiSize, int iAlign, const char* szFile, int iLine, int iPool, int iSub);
// src: GUESS (confidence: low) [0x0082ee30]
int GetFlag82ee30(unsigned int uiFormat);
// src: GUESS (confidence: low) [0x0082ef30]
int GetMessageClass_0082ef30(unsigned int uiFormat);

// src: GUESS (confidence: low)
struct Level_0082f020
{
    unsigned int m_uiWidth;     // src: GUESS (confidence: low)
    unsigned int m_uiHeight;    // src: GUESS (confidence: low)
    unsigned int m_uiDepth;     // src: GUESS (confidence: low)
    unsigned int m_uiPitch;     // src: GUESS (confidence: low)
    unsigned int m_uiSlicePitch;  // src: GUESS (confidence: low)
    unsigned char* m_apucData[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class TextureData_0082f020
{
public:
    // src: GUESS (confidence: low) [0x0082f020]
    TextureData_0082f020(int iFormat, int iType, unsigned int uiWidth, unsigned int uiHeight, unsigned int uiDepth,
                         unsigned int uiLevels, unsigned int uiFlags, unsigned char* pucData, int iUnused);
    // src: GUESS (confidence: low)
    __forceinline void GetLevelSizes(unsigned int uiWidth, unsigned int uiHeight, unsigned int uiDepth,
                                     unsigned int& uiSize, unsigned int& uiPitch, unsigned int& uiSlicePitch) const
    {
        if (m_iFormat == 0x47)
        {
            uiPitch = ((uiWidth + 3) / 4) * 8;
            uiSlicePitch = uiPitch * ((uiHeight + 3) / 4);
            uiSize = uiSlicePitch * uiDepth;
        }
        else if (m_iFormat == 0x4a || m_iFormat == 0x4d)
        {
            uiPitch = ((uiWidth + 3) / 4) * 16;
            uiSlicePitch = uiPitch * ((uiHeight + 3) / 4);
            uiSize = uiSlicePitch * uiDepth;
        }
        else
        {
            uiPitch = m_uiBits / 8 * uiWidth;
            uiSlicePitch = uiPitch * uiHeight;
            uiSize = uiSlicePitch * uiDepth;
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void GetPitches(unsigned int uiWidth, unsigned int uiHeight, unsigned int& uiPitch,
                                  unsigned int& uiSlicePitch) const
    {
        if (m_iFormat == 0x47)
        {
            uiPitch = ((uiWidth + 3) / 4) * 8;
            uiSlicePitch = uiPitch * ((uiHeight + 3) / 4);
        }
        else if (m_iFormat == 0x4a || m_iFormat == 0x4d)
        {
            uiPitch = ((uiWidth + 3) / 4) * 16;
            uiSlicePitch = uiPitch * ((uiHeight + 3) / 4);
        }
        else
        {
            uiPitch = m_uiBits / 8 * uiWidth;
            uiSlicePitch = uiPitch * uiHeight;
        }
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetSize(unsigned int uiWidth, unsigned int uiHeight, unsigned int uiDepth) const
    {
        if (m_iFormat == 0x47)
            return ((uiWidth + 3) / 4) * ((uiHeight + 3) / 4) * uiDepth * 8;
        if (m_iFormat == 0x4a || m_iFormat == 0x4d)
            return ((uiWidth + 3) / 4) * ((uiHeight + 3) / 4) * uiDepth * 16;
        return uiWidth * uiHeight * uiDepth * (m_uiBits / 8);
    }
private:
    int m_iFormat;              // src: GUESS (confidence: low)
    int m_iType;                // src: GUESS (confidence: low)
    unsigned int m_uiWidth;     // src: GUESS (confidence: low)
    unsigned int m_uiHeight;    // src: GUESS (confidence: low)
    unsigned int m_uiDepth;     // src: GUESS (confidence: low)
    int m_iClass;               // src: GUESS (confidence: low)
    unsigned int m_uiBits;      // src: GUESS (confidence: low)
    int m_iCopies;              // src: GUESS (confidence: low)
    int m_iForeign;             // src: GUESS (confidence: low)
    int m_iValid;               // src: GUESS (confidence: low)
    int m_iPowerOfTwo;          // src: GUESS (confidence: low)
    unsigned char* m_pucBlock;  // src: GUESS (confidence: low)
    Level_0082f020 m_akLevels[16];  // src: GUESS (confidence: low), +0x30
    char m_acName[36];          // src: GUESS (confidence: low), +0x2f0
    char m_acType[12];          // src: GUESS (confidence: low), +0x314
    int m_i320;                 // src: GUESS (confidence: low)
    unsigned int m_uiLevels;    // src: GUESS (confidence: low), +0x324
};

// src: GUESS (confidence: low)
__forceinline unsigned int AtLeastOne_0082f020(unsigned int ui) { return ui ? ui : 1; }

TextureData_0082f020::TextureData_0082f020(int iFormat, int iType, unsigned int uiWidth, unsigned int uiHeight,
                                           unsigned int uiDepth, unsigned int uiLevels, unsigned int uiFlags,
                                           unsigned char* pucData, int iUnused)
{
    m_uiBits = GetFlag82ee30(iFormat);
    m_iClass = GetMessageClass_0082ef30(iFormat);
    m_uiWidth = uiWidth;
    m_uiHeight = uiHeight;
    m_uiDepth = uiDepth;
    m_iFormat = iFormat;
    m_pucBlock = 0;
    m_i320 = 0;
    memset(m_acName, 0, sizeof(m_acName));
    memset(m_acType, 0, sizeof(m_acType));
    memcpy(m_acName, g_szUnnamed_009c84e4, sizeof(g_szUnnamed_009c84e4));
    memcpy(m_acType, g_szTypeless_009c84ec, sizeof(g_szTypeless_009c84ec));
    m_iType = iType;
    memset(m_akLevels, 0, sizeof(m_akLevels));
    const unsigned int uiFaces = m_iType == 2 ? 6 : 1;
    m_uiLevels = uiLevels;
    m_iCopies = ~uiFlags & 1;
    m_iForeign = (uiFlags & 3) != 0;
    m_iPowerOfTwo = (m_uiWidth & (m_uiWidth - 1)) == 0 && m_uiWidth != 0 && (m_uiHeight & (m_uiHeight - 1)) == 0 &&
                    m_uiHeight != 0 && (m_uiDepth & (m_uiDepth - 1)) == 0 && m_uiDepth != 0;
    if (uiFlags & 0x80)
    {
        m_pucBlock = 0;
        for (unsigned int uiFace = 0; uiFace < uiFaces; ++uiFace)
        {
            for (unsigned int i = 0; i < m_uiLevels; ++i)
            {
                const unsigned int uiLevelWidth = AtLeastOne_0082f020(m_uiWidth >> i);
                const unsigned int uiLevelHeight = AtLeastOne_0082f020(m_uiHeight >> i);
                const unsigned int uiLevelDepth = AtLeastOne_0082f020(m_uiDepth >> i);
                if (uiFace == 0)
                {
                    m_akLevels[i].m_uiWidth = uiLevelWidth;
                    m_akLevels[i].m_uiHeight = uiLevelHeight;
                    m_akLevels[i].m_uiDepth = uiLevelDepth;
                }
                unsigned int uiPitch;
                unsigned int uiSlicePitch;
                GetPitches(uiLevelWidth, uiLevelHeight, uiPitch, uiSlicePitch);
                m_akLevels[i].m_uiPitch = uiPitch;
                m_akLevels[i].m_uiSlicePitch = uiSlicePitch;
                m_akLevels[i].m_apucData[uiFace] = 0;
            }
        }
        m_iValid = m_uiLevels > 0;
        return;
    }
    unsigned char* pucBlock = pucData;
    m_pucBlock = pucBlock;
    unsigned int uiTotal = 0;
    for (unsigned int uiFace = 0; uiFace < uiFaces; ++uiFace)
    {
        for (unsigned int i = 0; i < m_uiLevels; ++i)
        {
            const unsigned int uiLevelWidth = AtLeastOne_0082f020(m_uiWidth >> i);
            const unsigned int uiLevelHeight = AtLeastOne_0082f020(m_uiHeight >> i);
            unsigned int uiLevelDepth = m_uiDepth >> i;
            if (uiLevelDepth == 0)
                uiLevelDepth = 1;
            uiTotal += GetSize(uiLevelWidth, uiLevelHeight, uiLevelDepth);
        }
    }
    if (!m_iForeign)
    {
        pucBlock = new (1, g_szFile_009c84f8, 0x7da, 0x0a, 0) unsigned char[uiTotal];
        m_pucBlock = pucBlock;
        if (!pucBlock)
        {
            m_iValid = 0;
            return;
        }
    }
    for (unsigned int uiFace = 0; uiFace < uiFaces; ++uiFace)
    {
        for (unsigned int i = 0; i < m_uiLevels; ++i)
        {
            const unsigned int uiLevelWidth = AtLeastOne_0082f020(m_uiWidth >> i);
            unsigned int uiLevelHeight = m_uiHeight >> i;
            if (uiLevelHeight == 0)
                uiLevelHeight = 1;
            unsigned int uiLevelDepth = m_uiDepth >> i;
            if (uiLevelDepth == 0)
                uiLevelDepth = 1;
            unsigned int uiPitch;
            unsigned int uiSlicePitch;
            unsigned int uiSize;
            GetLevelSizes(uiLevelWidth, uiLevelHeight, uiLevelDepth, uiSize, uiPitch, uiSlicePitch);
            m_akLevels[i].m_uiSlicePitch = uiSlicePitch;
            m_akLevels[i].m_uiPitch = uiPitch;
            m_akLevels[i].m_uiWidth = uiLevelWidth;
            m_akLevels[i].m_uiHeight = uiLevelHeight;
            m_akLevels[i].m_uiDepth = uiLevelDepth;
            if (!m_iForeign)
            {
                m_akLevels[i].m_apucData[uiFace] = pucBlock;
                pucBlock += uiSize;
                memset(m_akLevels[i].m_apucData[uiFace], 0, uiSize);
            }
            else if (pucData)
            {
                m_akLevels[i].m_apucData[uiFace] = pucData;
                if (!(uiFlags & 0x40))
                    memset(pucData, 0, uiSize);
                pucData += uiSize;
            }
        }
    }
    m_iValid = m_uiLevels > 0;
}
