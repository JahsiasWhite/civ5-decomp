// c5d-cflags: +/GS-
// Expand 16-bit rows and pack the requested rectangle contiguously.

// src: GUESS (confidence: low)
struct RleRun;
// src: GUESS (confidence: medium) [0x00515480]
void __cdecl f_00515480(const RleRun* src, unsigned short count, unsigned short* dst);

// The part wanted.
// src: GUESS (confidence: low)
struct Part_00515710
{
    // src: GUESS (confidence: low)
    int iLeft;
    // src: GUESS (confidence: low)
    int iTop;
    // src: GUESS (confidence: low)
    int iRight;
    // src: GUESS (confidence: low)
    int iBottom;
};

// src: GUESS (confidence: low)
class RleLayers_00515530
{
public:
    // src: GUESS (confidence: low) [0x00515620]
    void Unpack(int iFirstRow, Part_00515710 kPart, unsigned short* pTo, bool bSmall);

    // src: GUESS (confidence: low)
    char m_pad00000[0x8016c];
    // src: GUESS (confidence: low)
    unsigned short* m_pusRuns;
    // src: GUESS (confidence: low)
    int m_ai80170[2];
    // src: GUESS (confidence: low)
    int* m_piRowOffsets;
};

void RleLayers_00515530::Unpack(int iFirstRow, Part_00515710 kPart, unsigned short* pTo, bool bSmall)
{
    const int iWidth = bSmall ? 0x80 : 0x200;
    int iOut = 0;
    const int iBottom = kPart.iBottom;
    // Guard the empty range before caching the left edge so VC9 keeps it in the loop preheader.
    if (kPart.iTop >= iBottom)
        return;

    const int iLeft = kPart.iLeft;
    for (int y = kPart.iTop; y < iBottom; ++y)
    {
        unsigned short ausRow[0x200];
        const unsigned short* pusRow = m_pusRuns + m_piRowOffsets[iFirstRow + y];
        f_00515480(reinterpret_cast<const RleRun*>(pusRow), (unsigned short)iWidth, ausRow);
        for (int x = iLeft; x < kPart.iRight; ++x)
            pTo[iOut++] = ausRow[x];
    }
}
