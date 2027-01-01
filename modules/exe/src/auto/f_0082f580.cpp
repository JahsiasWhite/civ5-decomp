// c5d-cflags: -/EHsc -/GL
// c5d-review: the format that was found goes through a reference to the pointer (pkFound): with a plain pointer the compiler
// c5d-review: drops the check after the loop on one of the two ways to it, which the original has.
// c5d-review: GetBits_0082ebb0 has its body here as well as in f_0082ebb0.cpp: the original takes its argument in a register,
// c5d-review: as the compiler only does for a static function of the same file. Both copies match.
// Reads a texture from a DDS file in memory (or from a TGA file, if the caller allows it): finds the format, the size and the
// number of levels in the header, and gives every face and level its place, in the file's own block, in a copy of it, or in
// none yet.
#include <string.h>

// The source file's name, as this call has it.
// src: EXE [0x009c8464]
extern const char g_szFile_009c8464[];
// "Unnamed"
// src: EXE [0x009c8450]
extern const char g_szUnnamed_009c8450[8];
// "Typeless"
// src: EXE [0x009c8458]
extern const char g_szTypeless_009c8458[9];
// src: GUESS (confidence: medium) [0x0045e0a0]
void* __cdecl operator new[](unsigned int uiSize, int iAlign, const char* szFile, int iLine, int iPool, int iSub);
// src: GUESS (confidence: medium) [0x0082eb40]
void CopySwapRedBlue_0082eb40(unsigned int* pDest, const unsigned int* pSource, unsigned int uiBytes);
// src: GUESS (confidence: low) [0x0082ef30]
int GetMessageClass_0082ef30(unsigned int uiFormat);
// The kinds of texture there are, by the names that stand in the files.
// src: GUESS (confidence: low) [0x05de5d44]
extern const char** g_aszKinds_00832b00;
// src: GUESS (confidence: low) [0x05de5d48]
extern unsigned int g_uiKinds_00832b00;

// src: LIB (ddraw.h)
struct DDPIXELFORMAT
{
    unsigned int dwSize;
    unsigned int dwFlags;
    unsigned int dwFourCC;
    unsigned int dwRGBBitCount;
    unsigned int dwRBitMask;
    unsigned int dwGBitMask;
    unsigned int dwBBitMask;
    unsigned int dwRGBAlphaBitMask;
};
// src: GUESS (confidence: low)
struct Format_0082f580
{
    int m_iFormat;          // src: GUESS (confidence: low)
    DDPIXELFORMAT m_kDDS;   // src: GUESS (confidence: low)
    unsigned int m_uiBits;  // src: GUESS (confidence: low)
};
// How the picture formats are described in a DDS file, up to an entry with the format 0x100.
// src: GUESS (confidence: low) [0x0082e750]
static const Format_0082f580 s_akFormats_0082e750[] = {
    {0xb, {0x28, 4, 0x24, 0, 0, 0, 0, 0}, 64},
    {0x36, {0x28, 4, 0x6f, 0, 0, 0, 0, 0}, 16},
    {0x22, {0x28, 4, 0x70, 0, 0, 0, 0, 0}, 32},
    {0xa, {0x28, 4, 0x71, 0, 0, 0, 0, 0}, 64},
    {0x29, {0x28, 4, 0x72, 0, 0, 0, 0, 0}, 32},
    {0x2, {0x28, 4, 0x74, 0, 0, 0, 0, 0}, 128},
    {0x47, {0x28, 4, 0x31545844, 0, 0, 0, 0, 0}, 2},
    {0x4a, {0x28, 4, 0x32545844, 0, 0, 0, 0, 0}, 4},
    {0x4a, {0x28, 4, 0x33545844, 0, 0, 0, 0, 0}, 4},
    {0x4d, {0x28, 4, 0x34545844, 0, 0, 0, 0, 0}, 4},
    {0x4d, {0x28, 4, 0x35545844, 0, 0, 0, 0, 0}, 4},
    {0x102, {0x28, 0x41, 0, 0x20, 0xff0000, 0xff00, 0xff, 0xff000000}, 32},
    {0x101, {0x28, 0x40, 0, 0x20, 0xff0000, 0xff00, 0xff, 0}, 32},
    {0x1c, {0x28, 0x40, 0, 0x10, 0xf800, 0x7e0, 0x1f, 0}, 16},
    {0x109, {0x28, 0x40, 0, 0x10, 0x7c00, 0x3e0, 0x1f, 0}, 16},
    {0x10a, {0x28, 0x41, 0, 0x10, 0x7c00, 0x3e0, 0x1f, 0x8000}, 16},
    {0x10b, {0x28, 0x41, 0, 0x10, 0xf00, 0xf0, 0xf, 0xf000}, 16},
    {0x41, {0x28, 2, 0, 8, 0, 0, 0, 0xff}, 8},
    {0x110, {0x28, 0x20001, 0, 0x10, 0xff, 0, 0, 0xff00}, 16},
    {0x10d, {0x28, 0x40, 0, 0x10, 0xf00, 0xf0, 0xf, 0}, 16},
    {0x116, {0x28, 0x41, 0, 0x20, 0x3ff00000, 0xffc00, 0x3ff, 0xc0000000}, 16},
    {0x10e, {0x28, 0x40, 0, 0x20, 0xffff, 0xffff0000, 0, 0}, 32},
    {0x10f, {0x28, 0x20000, 0, 8, 0xff, 0, 0, 0}, 8},
    {0x111, {0x28, 0x20000, 0, 0x10, 0xffff, 0, 0, 0}, 16},
    {0x100, {0x28, 0, 0, 0, 0, 0, 0, 0}, 0},
};
// What the game's own tools put into the part of the header that nobody else reads: the texture's kind and type.
// src: GUESS (confidence: low)
struct Kind_0082f580
{
    int m_ai00[9];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Type_0082f580
{
    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Header_0082f580
{
    unsigned int m_uiSize;       // src: GUESS (confidence: low)
    unsigned int m_uiFlags;      // src: GUESS (confidence: low)
    unsigned int m_uiHeight;     // src: GUESS (confidence: low)
    unsigned int m_uiWidth;      // src: GUESS (confidence: low)
    unsigned int m_uiPitch;      // src: GUESS (confidence: low)
    unsigned int m_uiDepth;      // src: GUESS (confidence: low)
    unsigned int m_uiMipLevels;  // src: GUESS (confidence: low)
    unsigned int m_uiMaker;      // src: GUESS (confidence: low)
    Kind_0082f580 m_kKind;       // src: GUESS (confidence: low)
    unsigned int m_uiUnknown;    // src: GUESS (confidence: low)
    DDPIXELFORMAT m_kFormat;     // src: GUESS (confidence: low)
    unsigned int m_uiCaps;       // src: GUESS (confidence: low)
    unsigned int m_uiCaps2;      // src: GUESS (confidence: low)
    Type_0082f580 m_kType;       // src: GUESS (confidence: low)
};
// The second header, which a DDS file has if its format is "DX10".
// src: LIB (dds.h)
struct HeaderDX10_0082f580
{
    unsigned int m_uiFormat;     // src: GUESS (confidence: medium)
    unsigned int m_uiDimension;  // src: GUESS (confidence: medium)
    unsigned int m_uiMiscFlag;   // src: GUESS (confidence: medium)
    unsigned int m_uiArraySize;  // src: GUESS (confidence: medium)
    unsigned int m_uiReserved;   // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Level_0082f580
{
    unsigned int m_uiWidth;        // src: GUESS (confidence: low)
    unsigned int m_uiHeight;       // src: GUESS (confidence: low)
    unsigned int m_uiDepth;        // src: GUESS (confidence: low)
    unsigned int m_uiPitch;        // src: GUESS (confidence: low)
    unsigned int m_uiSlicePitch;   // src: GUESS (confidence: low)
    unsigned char* m_apucData[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class TextureData_0082ec70
{
public:
    // src: GUESS (confidence: low) [0x0082f580]
    TextureData_0082ec70(unsigned char* pucData, unsigned int uiSize, unsigned int uiFlags);
    // src: GUESS (confidence: low) [0x0082ec70]
    int LoadTga(unsigned char* pFile, unsigned int uiSize, unsigned int uiFlags);
private:
    // src: GUESS (confidence: low)
    __forceinline void GetLevelSizes(unsigned int uiWidth, unsigned int uiHeight, unsigned int uiDepth,
                                     unsigned int& uiSize, unsigned int& uiPitch, unsigned int& uiSlicePitch) const
    {
        if (m_uiFormat == 0x47)
        {
            uiPitch = ((uiWidth + 3) / 4) * 8;
            uiSlicePitch = uiPitch * ((uiHeight + 3) / 4);
            uiSize = uiSlicePitch * uiDepth;
        }
        else if (m_uiFormat == 0x4a || m_uiFormat == 0x4d)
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
        if (m_uiFormat == 0x47)
        {
            uiPitch = ((uiWidth + 3) / 4) * 8;
            uiSlicePitch = uiPitch * ((uiHeight + 3) / 4);
        }
        else if (m_uiFormat == 0x4a || m_uiFormat == 0x4d)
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
        if (m_uiFormat == 0x47)
            return ((uiHeight + 3) / 4) * ((uiWidth + 3) / 4) * uiDepth * 8;
        if (m_uiFormat == 0x4a || m_uiFormat == 0x4d)
            return ((uiHeight + 3) / 4) * ((uiWidth + 3) / 4) * uiDepth * 16;
        return m_uiBits / 8 * uiDepth * uiHeight * uiWidth;
    }

    unsigned int m_uiFormat;       // src: GUESS (confidence: low)
    int m_iType;                   // src: GUESS (confidence: low)
    unsigned int m_uiWidth;        // src: GUESS (confidence: low)
    unsigned int m_uiHeight;       // src: GUESS (confidence: low)
    unsigned int m_uiDepth;        // src: GUESS (confidence: low)
    int m_iClass;                  // src: GUESS (confidence: low)
    unsigned int m_uiBits;         // src: GUESS (confidence: low)
    int m_iCopies;                 // src: GUESS (confidence: low)
    int m_iForeign;                // src: GUESS (confidence: low)
    int m_iValid;                  // src: GUESS (confidence: low)
    int m_iPowerOfTwo;             // src: GUESS (confidence: low)
    unsigned char* m_pucBlock;     // src: GUESS (confidence: low)
    Level_0082f580 m_akLevels[16];  // src: GUESS (confidence: low), +0x30
    char m_acName[36];             // src: GUESS (confidence: low), +0x2f0
    char m_acType[12];             // src: GUESS (confidence: low), +0x314
    unsigned int m_uiKind;         // src: GUESS (confidence: low), +0x320
    unsigned int m_uiLevels;       // src: GUESS (confidence: low), +0x324
};

// src: GUESS (confidence: low)
#define AT_LEAST_ONE_0082f580(x) ((x) ? (x) : 1)

// src: GUESS (confidence: low) [0x0082ebb0]
static __declspec(noinline) unsigned int GetBits_0082ebb0(unsigned int uiFormat)
{
    switch (uiFormat)
    {
    case 1: case 2: case 3: case 4:
        return 128;
    case 5: case 6: case 7: case 8:
        return 96;
    case 9: case 10: case 11: case 12: case 13: case 14: case 15:
    case 16: case 17: case 18: case 19: case 20: case 21: case 22:
        return 64;
    case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35:
    case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47:
    case 67: case 68: case 69: case 87: case 88:
        return 32;
    case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59:
    case 85: case 86:
        return 16;
    case 60: case 61: case 62: case 63: case 64: case 65:
    case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84:
        return 8;
    case 66:
        return 1;
    case 70: case 71: case 72:
        return 4;
    }
    return 0;
}

// The entry that describes the pixels in the same way as the file does, or the last one (0x100) if there is none.
// src: GUESS (confidence: low)
static __forceinline const Format_0082f580* FindFormat_0082f580(const DDPIXELFORMAT& kWanted, unsigned int uiFormatFlags,
    unsigned int uiHasFourCC, unsigned int uiHasRed, unsigned int uiHasGreen, unsigned int uiHasBlue, unsigned int uiHasAlpha)
{
    const unsigned int uiHasBits = uiFormatFlags & 0xc0442;
    const Format_0082f580* pkFormat = s_akFormats_0082e750;
    while (pkFormat->m_iFormat != 0x100)
    {
        const DDPIXELFORMAT& kDDS = pkFormat->m_kDDS;
        if (kDDS.dwFlags == uiFormatFlags &&
            (!uiHasFourCC || kDDS.dwFourCC == kWanted.dwFourCC) &&
            (!uiHasBits || kDDS.dwRGBBitCount == kWanted.dwRGBBitCount) &&
            (!uiHasRed || kDDS.dwRBitMask == kWanted.dwRBitMask) &&
            (!uiHasBlue || kDDS.dwBBitMask == kWanted.dwBBitMask) &&
            (!uiHasGreen || kDDS.dwGBitMask == kWanted.dwGBitMask) &&
            (!uiHasAlpha || kDDS.dwRGBAlphaBitMask == kWanted.dwRGBAlphaBitMask))
            break;
        ++pkFormat;
    }
    return pkFormat;
}

TextureData_0082ec70::TextureData_0082ec70(unsigned char* pucData, unsigned int uiSize, unsigned int uiFlags)
{
    m_pucBlock = pucData;
    m_iValid = 0;
    m_uiFormat = 0x100;
    m_iType = 0;
    m_uiWidth = 0;
    m_uiHeight = 0;
    m_uiDepth = 0;
    m_iCopies = (uiFlags & 0x81) == 0;
    m_iForeign = (uiFlags & 3) != 0;
    m_uiBits = 0;
    m_iClass = 0;
    m_iPowerOfTwo = 0;
    memset(m_akLevels, 0, sizeof(m_akLevels));
    m_uiLevels = 0;
    m_uiKind = 0;
    memset(m_acName, 0, sizeof(m_acName));
    memset(m_acType, 0, sizeof(m_acType));
    if (uiSize == 0)
        return;
    if (pucData == 0 || *(unsigned int*)pucData != 0x20534444) // "DDS "
    {
        if (uiFlags & 0x20)
            LoadTga(pucData, uiSize, uiFlags);
        return;
    }
    pucData += 4;
    Header_0082f580 kHeader = *(Header_0082f580*)pucData;
    pucData += sizeof(Header_0082f580);
    if (kHeader.m_uiMaker == 0x54585446) // "FTXT"
    {
        memcpy(m_acName, &kHeader.m_kKind, sizeof(m_acName));
        memcpy(m_acType, &kHeader.m_kType, sizeof(m_acType));
        m_acName[35] = 0;
        m_acType[11] = 0;
    }
    else
    {
        memcpy(m_acName, g_szUnnamed_009c8450, sizeof(g_szUnnamed_009c8450));
        memcpy(m_acType, g_szTypeless_009c8458, sizeof(g_szTypeless_009c8458));
    }
    m_uiKind = 0;
    for (unsigned int i = 0; i < g_uiKinds_00832b00; ++i)
    {
        if (_stricmp(m_acName, g_aszKinds_00832b00[i]) == 0)
        {
            m_uiKind = i;
            break;
        }
    }
    m_uiWidth = kHeader.m_uiWidth;
    m_uiHeight = kHeader.m_uiHeight;
    const unsigned int uiDepth = AT_LEAST_ONE_0082f580(kHeader.m_uiDepth);
    m_uiDepth = uiDepth;
    m_iPowerOfTwo = (m_uiWidth & (m_uiWidth - 1)) == 0 && m_uiWidth != 0 && (m_uiHeight & (m_uiHeight - 1)) == 0 &&
                    m_uiHeight != 0 && (m_uiDepth & (m_uiDepth - 1)) == 0 && m_uiDepth != 0;
    unsigned int uiFaces = 1;
    if (kHeader.m_uiCaps2 & 0xfc00)
    {
        if ((kHeader.m_uiCaps2 & 0xfc00) != 0xfc00)
            return;
        m_iType = 2;
        uiFaces = 6;
    }
    else
        m_iType = uiDepth != 1;
    m_uiLevels = kHeader.m_uiMipLevels;
    if (m_uiLevels == 0)
        m_uiLevels = 1;
    if (kHeader.m_kFormat.dwSize != 0x20)
        return;
    unsigned int uiFormatFlags = kHeader.m_kFormat.dwFlags;
    const unsigned int uiHasRed = kHeader.m_kFormat.dwFlags & 0xe0040;
    const unsigned int uiHasGreen = kHeader.m_kFormat.dwFlags & 0xc0440;
    const unsigned int uiHasBlue = kHeader.m_kFormat.dwFlags & 0xc0040;
    const unsigned int uiHasAlpha = kHeader.m_kFormat.dwFlags & 0x80003;
    if (uiFormatFlags & 4)
        uiFormatFlags = 4;
    const unsigned int uiHasFourCC = uiFormatFlags & 4;
    if (uiHasFourCC && kHeader.m_kFormat.dwFourCC == 0x30315844) // "DX10"
    {
        const HeaderDX10_0082f580* pkHeader10 = (const HeaderDX10_0082f580*)pucData;
        m_uiFormat = pkHeader10->m_uiFormat;
        m_iType = 0;
        if (pkHeader10->m_uiMiscFlag & 4)
            m_iType = 2;
        m_uiBits = GetBits_0082ebb0(pkHeader10->m_uiFormat);
        pucData += sizeof(HeaderDX10_0082f580);
    }
    else
    {
        const Format_0082f580* const& pkFound = FindFormat_0082f580(
            kHeader.m_kFormat, uiFormatFlags, uiHasFourCC, uiHasRed, uiHasGreen, uiHasBlue, uiHasAlpha);
        const Format_0082f580& kFormat = *pkFound;
        if (kFormat.m_iFormat == 0x100)
            return;
        m_uiFormat = kFormat.m_iFormat;
        m_uiBits = kFormat.m_uiBits;
        m_iClass = (uiHasRed != 0) + (uiHasGreen != 0) + (uiHasBlue != 0) + (uiHasAlpha != 0);
        if (m_iClass == 0)
            m_iClass = GetMessageClass_0082ef30(m_uiFormat);
    }
    unsigned int uiNewFormat = m_uiFormat;
    if (!(uiFlags & 4))
    {
        if (m_uiFormat == 0x102 || m_uiFormat == 0x101 || m_uiFormat == 0x1b)
            uiNewFormat = 0x1c;
        if (m_uiFormat == 0x10f)
            uiNewFormat = 0x3d;
        if (m_uiFormat == 0x41)
            uiNewFormat = 0x41;
        if (m_uiFormat == 0x111)
            uiNewFormat = 0x38;
        if (m_uiFormat == 2)
            uiNewFormat = 2;
        if (m_uiFormat == 0xa)
            uiNewFormat = 0xa;
    }
    if (uiNewFormat > 0x100 && !(uiFlags & 0x10))
        return;
    if (uiFlags & 0x80)
    {
        m_pucBlock = 0;
        for (unsigned int uiFace = 0; uiFace < uiFaces; ++uiFace)
        {
            for (unsigned int i = 0; i < m_uiLevels; ++i)
            {
                const unsigned int uiLevelWidth = AT_LEAST_ONE_0082f580(m_uiWidth >> i);
                const unsigned int uiLevelHeight = AT_LEAST_ONE_0082f580(m_uiHeight >> i);
                const unsigned int uiLevelDepth = AT_LEAST_ONE_0082f580(m_uiDepth >> i);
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
        return;
    }
    unsigned char* pucBlock = 0;
    if (!m_iForeign)
    {
        unsigned int uiTotal = 0;
        for (unsigned int uiFace = 0; uiFace < uiFaces; ++uiFace)
        {
            for (unsigned int i = 0; i < m_uiLevels; ++i)
            {
                const unsigned int uiLevelWidth = AT_LEAST_ONE_0082f580(kHeader.m_uiWidth >> i);
                const unsigned int uiLevelHeight = AT_LEAST_ONE_0082f580(kHeader.m_uiHeight >> i);
                const unsigned int uiLevelDepth = AT_LEAST_ONE_0082f580(uiDepth >> i);
                uiTotal += GetSize(uiLevelWidth, uiLevelHeight, uiLevelDepth);
            }
        }
        pucBlock = new (1, g_szFile_009c8464, 0x2ba, 0x0a, 0) unsigned char[uiTotal];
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
            const unsigned int uiLevelWidth = AT_LEAST_ONE_0082f580(m_uiWidth >> i);
            const unsigned int uiLevelHeight = AT_LEAST_ONE_0082f580(m_uiHeight >> i);
            const unsigned int uiLevelDepth = AT_LEAST_ONE_0082f580(m_uiDepth >> i);
            if (uiFace == 0)
            {
                m_akLevels[i].m_uiWidth = uiLevelWidth;
                m_akLevels[i].m_uiHeight = uiLevelHeight;
                m_akLevels[i].m_uiDepth = uiLevelDepth;
            }
            unsigned int uiPitch;
            unsigned int uiSlicePitch;
            unsigned int uiLevelSize;
            GetLevelSizes(uiLevelWidth, uiLevelHeight, uiLevelDepth, uiLevelSize, uiPitch, uiSlicePitch);
            m_akLevels[i].m_uiPitch = uiPitch;
            m_akLevels[i].m_uiSlicePitch = uiSlicePitch;
            if (m_iForeign)
            {
                m_akLevels[i].m_apucData[uiFace] = pucData;
                if (!(uiFlags & 4) && (m_uiFormat == 0x102 || m_uiFormat == 0x101))
                    CopySwapRedBlue_0082eb40((unsigned int*)pucData, (const unsigned int*)pucData, uiLevelSize);
            }
            else
            {
                m_akLevels[i].m_apucData[uiFace] = pucBlock;
                pucBlock += uiLevelSize;
                if (!(uiFlags & 4) && (m_uiFormat == 0x102 || m_uiFormat == 0x101))
                    CopySwapRedBlue_0082eb40((unsigned int*)m_akLevels[i].m_apucData[uiFace], (const unsigned int*)pucData,
                                             uiLevelSize);
                else
                    memcpy(m_akLevels[i].m_apucData[uiFace], pucData, uiLevelSize);
            }
            pucData += uiLevelSize;
        }
    }
    m_uiFormat = uiNewFormat;
    m_iValid = 1;
}
