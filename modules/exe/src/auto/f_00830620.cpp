// c5d-cflags: -/EHsc -/GL
// Writes a picture into a stream in the DDS format: the header, and then the data of every face and mip level.
#include <string.h>

// src: GUESS (confidence: low)
class FDataStream
{
public:
    // src: GUESS (confidence: low) [0x00478bb0]
    void operator<<(const char& rcValue);
};
// src: GUESS (confidence: low)
struct Block_00830410
{
    // src: GUESS (confidence: low)
    __forceinline Block_00830410(const char* pcData, int iSize) : m_pcData(pcData), m_iSize(iSize) {}

    const char* m_pcData;  // src: GUESS (confidence: low)
    int m_iSize;           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00830410]
FDataStream& WriteBlock_00830410(FDataStream& kStream, const Block_00830410& kBlock);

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
struct Format_00830620
{
    int m_iFormat;          // src: GUESS (confidence: low)
    DDPIXELFORMAT m_kDDS;   // src: GUESS (confidence: low)
    unsigned int m_uiBits;  // src: GUESS (confidence: low)
};
// How the picture formats are described in a DDS file, up to an entry with the format 0x100.
// src: GUESS (confidence: low) [0x0082e750]
static const Format_00830620 s_akFormats_0082e750[] = {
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
// What the writer adds of its own: nine values in the part of the header that nobody else reads.
// src: GUESS (confidence: low)
struct Extra_00830620
{
    int m_ai00[9];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Rest_00830620
{
    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Header_00830620
{
    unsigned int m_uiSize;       // src: GUESS (confidence: low)
    unsigned int m_uiFlags;      // src: GUESS (confidence: low)
    unsigned int m_uiHeight;     // src: GUESS (confidence: low)
    unsigned int m_uiWidth;      // src: GUESS (confidence: low)
    unsigned int m_uiPitch;      // src: GUESS (confidence: low)
    unsigned int m_uiDepth;      // src: GUESS (confidence: low)
    unsigned int m_uiMipLevels;  // src: GUESS (confidence: low)
    unsigned int m_uiMaker;      // src: GUESS (confidence: low)
    Extra_00830620 m_kExtra;     // src: GUESS (confidence: low)
    unsigned int m_uiUnknown;    // src: GUESS (confidence: low)
    DDPIXELFORMAT m_kFormat;     // src: GUESS (confidence: low)
    unsigned int m_uiCaps;       // src: GUESS (confidence: low)
    unsigned int m_uiCaps2;      // src: GUESS (confidence: low)
    Rest_00830620 m_kRest;       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Level_00830620
{
    int m_ai00[5];                 // src: GUESS (confidence: low)
    const char* m_apcFaces14[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Stream_008320f0;
// src: GUESS (confidence: low)
class Picture_008320f0
{
public:
    // src: GUESS (confidence: low) [0x00830620]
    int Write(Stream_008320f0* pStream);
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetWidth(unsigned int uiLevel) const { return AtLeastOne(m_uiWidth >> uiLevel); }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetHeight(unsigned int uiLevel) const { return AtLeastOne(m_uiHeight >> uiLevel); }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetDepth(unsigned int uiLevel) const { return AtLeastOne(m_uiDepth >> uiLevel); }
    // src: GUESS (confidence: low)
    static __forceinline unsigned int AtLeastOne(unsigned int uiValue) { return uiValue ? uiValue : 1; }

    int m_iFormat;                   // src: GUESS (confidence: low)
    int m_iKind;                     // src: GUESS (confidence: low)
    unsigned int m_uiWidth;          // src: GUESS (confidence: low)
    unsigned int m_uiHeight;         // src: GUESS (confidence: low)
    unsigned int m_uiDepth;          // src: GUESS (confidence: low)
    int m_ai14[7];                   // src: GUESS (confidence: low)
    Level_00830620 m_akLevels30[16];  // src: GUESS (confidence: low)
    Extra_00830620 m_kExtra2f0;      // src: GUESS (confidence: low)
    Rest_00830620 m_kRest314;        // src: GUESS (confidence: low)
    int m_i320;                      // src: GUESS (confidence: low)
    unsigned int m_uiLevels324;      // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
static __forceinline const Format_00830620* FindFormat_00830620(int iFormat)
{
    const Format_00830620* pkFormat = s_akFormats_0082e750;
    while (pkFormat->m_iFormat != 0x100 && pkFormat->m_iFormat != iFormat)
        ++pkFormat;
    return pkFormat;
}

int Picture_008320f0::Write(Stream_008320f0* pStream)
{
    FDataStream& kStream = *(FDataStream*)pStream;
    WriteBlock_00830410(kStream, Block_00830410("DDS ", 4));
    Header_00830620 kHeader;
    memset(&kHeader, 0, sizeof(kHeader));
    kHeader.m_uiSize = sizeof(kHeader);
    kHeader.m_uiWidth = m_uiWidth;
    kHeader.m_uiHeight = m_uiHeight;
    kHeader.m_uiMaker = 0x54585446;
    kHeader.m_kExtra = m_kExtra2f0;
    kHeader.m_kRest = m_kRest314;
    kHeader.m_uiCaps = 0x1000;
    kHeader.m_uiFlags = 0x1007;
    if (m_iKind == 2)
    {
        kHeader.m_uiCaps |= 8;
        kHeader.m_uiCaps2 |= 0xfe00;
    }
    if (m_uiLevels324)
    {
        kHeader.m_uiFlags |= 0x20000;
        kHeader.m_uiCaps |= 0x400008;
        kHeader.m_uiMipLevels = m_uiLevels324;
    }
    if (m_uiDepth > 1)
    {
        kHeader.m_uiFlags |= 0x800000;
        kHeader.m_uiCaps2 |= 0x200000;
        kHeader.m_uiDepth = m_uiDepth;
    }
    const Format_00830620* const& pkFormat = FindFormat_00830620(m_iFormat);
    if (pkFormat->m_iFormat == 0x100)
        return 0;
    kHeader.m_kFormat = pkFormat->m_kDDS;
    kHeader.m_kFormat.dwSize = sizeof(DDPIXELFORMAT);
    unsigned int uiFaces = m_iKind == 2 ? 6 : 1;
    for (int i = 0; i < (int)sizeof(kHeader); ++i)
        kStream << ((const char*)&kHeader)[i];
    for (unsigned int uiFace = 0; uiFace < uiFaces; ++uiFace)
    {
        for (unsigned int uiLevel = 0; uiLevel < m_uiLevels324; ++uiLevel)
        {
            const unsigned int uiWidth = GetWidth(uiLevel);
            const unsigned int uiHeight = GetHeight(uiLevel);
            const unsigned int uiDepth = GetDepth(uiLevel);
            int iSize;
            if (m_iFormat == 0x47)
                iSize = ((uiHeight + 3) / 4) * ((uiWidth + 3) / 4) * uiDepth * 8;
            else if (m_iFormat != 0x4a && m_iFormat != 0x4d)
                iSize = pkFormat->m_uiBits / 8 * uiDepth * uiHeight * uiWidth;
            else
                iSize = ((uiHeight + 3) / 4) * ((uiWidth + 3) / 4) * uiDepth * 16;
            const char* pcData = m_akLevels30[uiLevel].m_apcFaces14[uiFace];
            for (int i = 0; i < iSize; ++i)
                kStream << pcData[i];
        }
    }
    return 1;
}
