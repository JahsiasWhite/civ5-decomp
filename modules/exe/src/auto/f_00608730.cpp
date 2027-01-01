// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Makes a list of points smoother: every pair of neighbours gives two new points, a quarter of the way
// from each of them. Works from the end, so that the new points may overwrite the old ones.

// src: GUESS (confidence: high)
struct Vector3_00608730
{
    // src: GUESS (confidence: high)
    float x, y, z;
    // src: GUESS (confidence: high)
    Vector3_00608730() {}
    // src: GUESS (confidence: high)
    Vector3_00608730(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: high)
    Vector3_00608730(const Vector3_00608730& k) { x = k.x; y = k.y; z = k.z; }
    // src: GUESS (confidence: high)
    friend __forceinline Vector3_00608730 operator*(Vector3_00608730 k,
                                                    float f) { k.x *= f; k.y *= f; k.z *= f; return k; }
    // src: GUESS (confidence: high)
    Vector3_00608730 operator+(Vector3_00608730 k) const { k.x += x; k.y += y; k.z += z; return k; }
};

// src: GUESS (confidence: medium) [0x00608730]
void SmoothPoints_00608730(const Vector3_00608730* pkFirst, const Vector3_00608730* pkEnd, Vector3_00608730* pkOut)
{
    --pkEnd;
    const Vector3_00608730* pkPrevious = pkEnd - 1;
    *--pkOut = *pkEnd * 0.75f + *pkPrevious * 0.25f;
    *--pkOut = *pkEnd * 0.25f + *pkPrevious * 0.75f;
    pkEnd = pkPrevious;
    --pkPrevious;
    while (pkPrevious != pkFirst)
    {
        *--pkOut = *pkEnd * 0.75f + *pkPrevious * 0.25f;
        *--pkOut = *pkEnd * 0.25f + *pkPrevious * 0.75f;
        --pkPrevious;
        --pkEnd;
    }
    const Vector3_00608730 kFar = *pkEnd * 0.25f + *pkPrevious * 0.75f;
    const Vector3_00608730 kNear = *pkEnd * 0.75f + *pkPrevious * 0.25f;
    *--pkOut = kNear;
    *--pkOut = kFar;
}
