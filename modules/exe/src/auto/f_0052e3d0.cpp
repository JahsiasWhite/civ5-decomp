// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Adds a curve's points to one of twice as many points, from the last to the first: every new point is a mix of three
// quarters of the nearer old point and one quarter of the other.
// src: GUESS (confidence: low)
struct Vec2_0052e3d0
{
    __forceinline Vec2_0052e3d0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0052e3d0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0052e3d0(const Vec2_0052e3d0& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0052e3d0& operator=(const Vec2_0052e3d0& k)
    {
        x = k.x;
        y = k.y;
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline Vec2_0052e3d0 operator*(float f) const
    {
        Vec2_0052e3d0 kOut(*this);
        kOut.x *= f;
        kOut.y *= f;
        return kOut;
    }
    // src: GUESS (confidence: low)
    __forceinline Vec2_0052e3d0 operator+(const Vec2_0052e3d0& k) const
    {
        return Vec2_0052e3d0(x + k.x, y + k.y);
    }
    // src: GUESS (confidence: low)
    __forceinline Vec2_0052e3d0& operator+=(const Vec2_0052e3d0& k)
    {
        const float fX = k.x + x;
        const float fY = k.y + y;
        x = fX;
        y = fY;
        return *this;
    }

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};

// src: GUESS (confidence: low)
__forceinline Vec2_0052e3d0 AddTo_0052e3d0(Vec2_0052e3d0 k, const Vec2_0052e3d0& kTo)
{
    k.x += kTo.x;
    k.y += kTo.y;
    return k;
}

// src: GUESS (confidence: low) [0x0052e3d0]
void AddRefined_0052e3d0(const Vec2_0052e3d0* pkFirst, const Vec2_0052e3d0* pkLast, Vec2_0052e3d0* pkOut)
{
    --pkLast;
    const Vec2_0052e3d0* pkFar = pkLast - 1;
    --pkOut;
    *pkOut = AddTo_0052e3d0(*pkLast * 0.75f + *pkFar * 0.25f, *pkOut);
    --pkOut;
    *pkOut = AddTo_0052e3d0(*pkLast * 0.25f + *pkFar * 0.75f, *pkOut);
    pkLast = pkFar;
    --pkFar;
    while (pkFar != pkFirst)
    {
        --pkOut;
        *pkOut = AddTo_0052e3d0(*pkLast * 0.75f + *pkFar * 0.25f, *pkOut);
        --pkOut;
        *pkOut = AddTo_0052e3d0(*pkLast * 0.25f + *pkFar * 0.75f, *pkOut);
        --pkFar;
        --pkLast;
    }
    const Vec2_0052e3d0& kFar = *pkFar;
    const Vec2_0052e3d0 kLow = *pkLast * 0.25f + kFar * 0.75f;
    --pkOut;
    *pkOut = AddTo_0052e3d0(*pkLast * 0.75f + kFar * 0.25f, *pkOut);
    --pkOut;
    *pkOut += kLow;
}
