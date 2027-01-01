// c5d-cflags: -/EHsc
// c5d-review: __declspec(noalias) on the called function that adds the lines, for the order of the first loads and stores.
// Adds one batch of points to the mesh and gives back the numbers of its first and last point.

// src: GUESS (confidence: low)
struct Point_00522f20
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Range_00522f20
{
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    const Point_00522f20* m_pk8;  // src: GUESS (confidence: low)
    unsigned int m_uC;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Ends_00522f20
{
    // src: GUESS (confidence: low)
    __forceinline Ends_00522f20() {}
    unsigned int m_u0;  // src: GUESS (confidence: low)
    unsigned int m_u4;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
void FreeAligned_004959d0(void* p);
// src: GUESS (confidence: low)
struct Tag_00522e20
{
    // src: GUESS (confidence: low)
    __forceinline Tag_00522e20(unsigned int u) { m_uc6 = 0; m_u0 = u; }
    unsigned int m_u0;  // src: GUESS (confidence: low)
    unsigned short m_us4;  // src: GUESS (confidence: low)
    unsigned char m_uc6;  // src: GUESS (confidence: low)
    unsigned char m_uc7;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Lines_00522e20
{
    // src: GUESS (confidence: low)
    __forceinline Lines_00522e20() : m_pk0(m_ak12), m_u4(0), m_u8(16) {}
    // src: GUESS (confidence: low)
    __forceinline ~Lines_00522e20() { if (m_pk0 != m_ak12) FreeAligned_004959d0(m_pk0); }
    unsigned int* m_pk0;  // src: GUESS (confidence: low)
    unsigned int m_u4;  // src: GUESS (confidence: low)
    unsigned int m_u8;  // src: GUESS (confidence: low)
    unsigned int m_ak12[16];  // src: GUESS (confidence: low)
    bool m_b4C;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Line_00522e20
{
    int m_ai0[5];  // src: GUESS (confidence: low)
    unsigned short m_us14;  // src: GUESS (confidence: low)
    unsigned short m_us16;  // src: GUESS (confidence: low)
    int m_ai18[8];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Map_00522600
{
public:
    // src: GUESS (confidence: low)
    __declspec(noalias) void AddLines_00522600(Range_00522f20& kRange, unsigned int& uId, Lines_00522e20& kLines,
                                               Tag_00522e20& kTag, unsigned int uPrev, unsigned int uNext, int iWraps);
    int m_ai0[49];  // src: GUESS (confidence: low)
    Line_00522e20* m_pkC4;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Mesh_00522e20
{
public:
    // src: GUESS (confidence: low)
    Ends_00522f20 Add_00522e20(Range_00522f20& kRange, unsigned int uId, unsigned int uPrev, unsigned int uNext);
    unsigned int m_u0;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    union
    {
        Map_00522600 m_kMap;  // src: GUESS (confidence: low)
        // src: GUESS (confidence: low)
        struct
        {
            int m_ai4[29];  // src: GUESS (confidence: low)
            float m_f78;  // src: GUESS (confidence: low)
            int m_i7C;  // src: GUESS (confidence: low)
            float m_f80;  // src: GUESS (confidence: low)
        };
    };
};

Ends_00522f20 Mesh_00522e20::Add_00522e20(Range_00522f20& kRange, unsigned int uId, unsigned int uPrev,
                                          unsigned int uNext)
{
    Tag_00522e20 kTag(uId);
    const float fW = m_f80 - m_f78;
    int iN = 0;
    float x = kRange.m_pk8[0].x;
    while (x >= m_f80)
    {
        x -= fW;
        --iN;
    }
    while (m_f78 > x)
    {
        x += fW;
        ++iN;
    }
    Ends_00522f20 kEnds;
    kEnds.m_u4 = 0xffff;
    kEnds.m_u0 = 0xffff;
    Lines_00522e20 kLines;
    m_kMap.AddLines_00522600(kRange, uId, kLines, kTag, uPrev, uNext, iN);
    if (kLines.m_u4 != 0)
    {
        const Line_00522e20* pk = m_kMap.m_pkC4;
        kEnds.m_u0 = pk[kLines.m_pk0[0]].m_us16;
        kEnds.m_u4 = pk[kLines.m_pk0[kLines.m_u4 - 1]].m_us14;
    }
    return kEnds;
}
