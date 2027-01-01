// c5d-cflags: -/EHsc -/GL
// One step of a wavelet split of a row of points: the halves of the points that are kept, and of the differences.

// src: GUESS (confidence: low)
struct Pair_0062c0e0
{
    // src: GUESS (confidence: low)
    __forceinline Pair_0062c0e0() {}
    // src: GUESS (confidence: low)
    __forceinline Pair_0062c0e0(const float& fX, const float& fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Pair_0062c0e0(const Pair_0062c0e0& k) : x(k.x), y(k.y) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
__forceinline Pair_0062c0e0 operator+(Pair_0062c0e0 a, Pair_0062c0e0 b) { return Pair_0062c0e0(a.x + b.x, a.y + b.y); }
// src: GUESS (confidence: low)
__forceinline Pair_0062c0e0 operator*(Pair_0062c0e0 a, float f) { a.x *= f; a.y *= f; return a; }

void Merge_0062c0e0(Pair_0062c0e0* pkA, Pair_0062c0e0* pkB, Pair_0062c0e0* pkOut)
{
    Pair_0062c0e0* p0 = pkA;
    Pair_0062c0e0* p1 = p0 + 1;
    Pair_0062c0e0* p2 = p1 + 1;
    Pair_0062c0e0* pkEnd = pkB - 1;
    Pair_0062c0e0* p3 = p2 + 1;
    --pkOut;
    while (p3 != pkEnd)
    {
        *++pkOut = *p0 * 0.25f + *p1 * -0.75f + *p2 * 0.75f + *p3 * -0.25f;
        p0 = p2;
        p1 = p3;
        p2 += 2;
        p3 += 2;
    }
    *++pkOut = *p0 * 0.25f + *p1 * -0.75f + *p2 * 0.75f + *p3 * -0.25f;
}

void Combine_0062c0e0(Pair_0062c0e0* pkA, Pair_0062c0e0* pkB, Pair_0062c0e0* pkOut)
{
    Pair_0062c0e0* p0 = pkA;
    Pair_0062c0e0* p1 = p0 + 1;
    Pair_0062c0e0* p2 = p1 + 1;
    Pair_0062c0e0* pkEnd = pkB - 1;
    Pair_0062c0e0* p3 = p2 + 1;
    *pkOut = *p0 * 1.5f + *p1 * -0.5f;
    while (p3 != pkEnd)
    {
        *++pkOut = *p0 * -0.25f + *p1 * 0.75f + *p2 * 0.75f + *p3 * -0.25f;
        p0 = p2;
        p1 = p3;
        p2 += 2;
        p3 += 2;
    }
    *++pkOut = *p0 * -0.25f + *p1 * 0.75f + *p2 * 0.75f + *p3 * -0.25f;
    *++pkOut = *p2 * -0.5f + *p3 * 1.5f;
}
