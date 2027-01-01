// c5d-cflags: -/EHsc -/GL
// Splits a long row of points into batches of at least sixteen and adds them one after the other.

// src: GUESS (confidence: low)
struct Point_00522f20
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Range_00522f20
{
    // src: GUESS (confidence: low)
    __forceinline Range_00522f20() : m_i0(0), m_i4(-1), m_pk8(0), m_uC(0) {}
    // src: GUESS (confidence: low)
    __forceinline void Set(const Point_00522f20* pk, unsigned int u) { m_i4 = -1; m_i0 = 0; m_pk8 = pk; m_uC = u; }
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
    // src: GUESS (confidence: low)
    __forceinline Ends_00522f20(unsigned int a, unsigned int b) : m_u0(a), m_u4(b) {}
    unsigned int m_u0;  // src: GUESS (confidence: low)
    unsigned int m_u4;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Mesh_00522e20
{
public:
    // src: GUESS (confidence: low)
    Ends_00522f20 Add_00522e20(Range_00522f20& kRange, unsigned int uId, unsigned int uPrev, unsigned int uNext);
    unsigned int m_u0;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_00522f20
{
public:
    // src: GUESS (confidence: low)
    void AddPoints_00522f20(const Point_00522f20* pk, unsigned int u, bool bLoop);
    int m_ai0[85];  // src: GUESS (confidence: low)
    Mesh_00522e20 m_k154;  // src: GUESS (confidence: low)
};

void Object_00522f20::AddPoints_00522f20(const Point_00522f20* pk, unsigned int u, bool bLoop)
{
    Range_00522f20 kR;
    const unsigned int uId = ++m_k154.m_u0;
    unsigned int uCount = u / 16;
    if (bLoop && uCount < 2)
        uCount = 2;
    unsigned int uPer = u / uCount;
    unsigned int uStart = 0;
    bool bLast = false;
    Ends_00522f20 k(0xffff, 0xffff);
    unsigned int uFirst = 0xffff;
    for (unsigned int i = 0; i < uCount; ++i)
    {
        if (i > 0)
            kR.Set(pk + uStart - 1, uPer + 1);
        else
            kR.Set(pk + uStart, uPer);
        unsigned int uNext = 0xffff;
        if (i == uCount - 1 && bLoop)
            uNext = uFirst;
        k = m_k154.Add_00522e20(kR, uId, k.m_u4, uNext);
        uStart += uPer;
        if (i == 0)
            uFirst = k.m_u0;
        if (bLast || uStart == u)
            break;
        const unsigned int uLeft = u - uStart;
        if (uLeft < 24)
        {
            bLast = true;
            uPer = uLeft - 1;
            i = uCount - 2;
        }
        else
            uPer = uPer < uLeft ? uPer : uLeft;
    }
}
