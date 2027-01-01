// c5d-cflags: -/EHsc -/GL
// One refining step of a row of points: every pair of neighbours gives two new points.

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

void Split_0052e1a0(Pair_0062c0e0* pkA, Pair_0062c0e0* pkB, Pair_0062c0e0* pkOut)
{
    Pair_0062c0e0* p0 = pkA;
    Pair_0062c0e0* p1 = p0 + 1;
    *pkOut = *p0 * -0.25f;
    *++pkOut = *p0 * -0.75f;
    *++pkOut = *p0 * 0.75f + *p1 * -0.25f;
    *++pkOut = *p0 * 0.25f + *p1 * -0.75f;
    p0 = p1;
    ++p1;
    while (p1 != pkB)
    {
        *++pkOut = *p0 * 0.75f + *p1 * -0.25f;
        *++pkOut = *p0 * 0.25f + *p1 * -0.75f;
        ++p1;
        ++p0;
    }
    *++pkOut = *p0 * 0.75f;
    *++pkOut = *p0 * 0.25f;
}
