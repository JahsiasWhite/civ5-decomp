// c5d-cflags: -/EHsc -/GL
// Tests a flat shape with several corners against a view volume: 0 = outside, 1 = partly inside, 2 = completely inside.

// src: GUESS (confidence: low)
struct Vec3_0083a350
{
    // src: GUESS (confidence: low)
    Vec3_0083a350() : m_fX(0.0f), m_fY(0.0f), m_fZ(0.0f) {}
    // src: GUESS (confidence: low)
    Vec3_0083a350(float fX, float fY, float fZ) : m_fX(fX), m_fY(fY), m_fZ(fZ) {}
    // src: GUESS (confidence: low)
    Vec3_0083a350(const Vec3_0083a350& k) : m_fX(k.m_fX), m_fY(k.m_fY), m_fZ(k.m_fZ) {}
    // src: GUESS (confidence: low)
    Vec3_0083a350 operator-() const { return Vec3_0083a350(-m_fX, -m_fY, -m_fZ); }
    // src: GUESS (confidence: low)
    Vec3_0083a350& operator+=(const Vec3_0083a350& k) { m_fX += k.m_fX; m_fY += k.m_fY; m_fZ += k.m_fZ; return *this; }
    // src: GUESS (confidence: low)
    Vec3_0083a350 operator+(Vec3_0083a350 k) const { k += *this; return k; }
    // src: GUESS (confidence: low)
    Vec3_0083a350 operator-(const Vec3_0083a350& k) const { Vec3_0083a350 n = k; n.m_fX = -n.m_fX; n.m_fY = -n.m_fY; n.m_fZ = -n.m_fZ; return *this + n; }
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
static __forceinline Vec3_0083a350 Cross_0083a350(const Vec3_0083a350& a, const Vec3_0083a350& b)
{
    return Vec3_0083a350(a.m_fY * b.m_fZ - a.m_fZ * b.m_fY, a.m_fZ * b.m_fX - a.m_fX * b.m_fZ,
                         a.m_fX * b.m_fY - a.m_fY * b.m_fX);
}
// src: GUESS (confidence: low)
struct Plane_0083a350
{
    float m_fA;  // src: GUESS (confidence: low)
    float m_fB;  // src: GUESS (confidence: low)
    float m_fC;  // src: GUESS (confidence: low)
    float m_fD;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
static __forceinline float Dot_0083a350(const Plane_0083a350& kPlane, const Vec3_0083a350& k)
{
    return kPlane.m_fD + kPlane.m_fA * k.m_fX + kPlane.m_fB * k.m_fY + kPlane.m_fC * k.m_fZ;
}

// The two sides are added up in different orders: the exe has them that way.
// src: GUESS (confidence: low)
static __forceinline float SideA_0083a350(Plane_0083a350 p, const Vec3_0083a350& k)
{
    float f = p.m_fA * k.m_fX;
    f += p.m_fB * k.m_fY;
    f += p.m_fC * k.m_fZ;
    f += p.m_fD;
    return f;
}

// src: GUESS (confidence: low)
static __forceinline float SideB_0083a350(const Plane_0083a350& p, const Vec3_0083a350& k)
{
    return p.m_fA * k.m_fX + (p.m_fB * k.m_fY + p.m_fC * k.m_fZ) + p.m_fD;
}

// src: GUESS (confidence: low)
extern "C"
{
// src: SDK [0x0080e7a2]
Plane_0083a350* __stdcall D3DXPlaneFromPoints(Plane_0083a350* pOut, const Vec3_0083a350* pV1,
                                              const Vec3_0083a350* pV2, const Vec3_0083a350* pV3);
// src: SDK [0x008e6c02]
Plane_0083a350* __stdcall D3DXPlaneFromPointNormal(Plane_0083a350* pOut, const Vec3_0083a350* pPoint,
                                                   const Vec3_0083a350* pNormal);
}

// src: GUESS (confidence: low)
struct Vec3_00835350;
// src: GUESS (confidence: low)
struct Volume_0083a130
{
    // src: GUESS (confidence: low) [0x0083a130]
    void GetCorners(Vec3_00835350* akCorners) const;
};

// An edge of the volume: its two corners, and another corner of the volume.
// src: GUESS (confidence: low)
struct Edge_0083a350
{
    unsigned char m_ucFrom;  // src: GUESS (confidence: low)
    unsigned char m_ucTo;  // src: GUESS (confidence: low)
    unsigned char m_ucOther;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x009c8d20]
extern const Edge_0083a350 g_akEdges_009c8d20[12];

// src: GUESS (confidence: low)
class Frustum_00581a10
{
public:
    // src: GUESS (confidence: low) [0x0083a350]
    int Test(const void* pvPoints, int iNumPoints);

    Plane_0083a350 m_akPlanes[6];  // src: GUESS (confidence: low)
};

int Frustum_00581a10::Test(const void* pvPoints, int iNumPoints)
{
    const Vec3_0083a350* akPoints = (const Vec3_0083a350*)pvPoints;
    const unsigned int uiNumPoints = iNumPoints;
    const unsigned int uiAll = (1 << (uiNumPoints + 1)) - 1;
    unsigned int uiInside = uiAll;
    for (int iPlane = 0; iPlane < 6; ++iPlane)
    {
        unsigned int uiBits = 0;
        for (unsigned int ui = 0; ui < uiNumPoints; ++ui)
        {
            if (Dot_0083a350(m_akPlanes[iPlane], akPoints[ui]) > 0.0f)
                uiBits |= 1 << ui;
        }
        if (uiBits == 0)
            goto Outside;
        uiInside &= uiBits;
    }
    if (uiInside == uiAll)
        return 2;
    if (uiInside == 0)
    {
        Vec3_0083a350 akCorners[8];
        ((const Volume_0083a130*)this)->GetCorners((Vec3_00835350*)akCorners);
        Plane_0083a350 kPlane;
        D3DXPlaneFromPoints(&kPlane, &akPoints[0], &akPoints[1], &akPoints[2]);
        float fMin = 3.402823466e+38f;
        float fMax = -3.402823466e+38f;
        for (int i = 0; i < 8; ++i)
        {
            const float f = Dot_0083a350(kPlane, akCorners[i]);
            if (fMin > f)
                fMin = f;
            if (f > fMax)
                fMax = f;
        }
        if (fMin > 0.0f || 0.0f > fMax)
            goto Outside;
        for (int iEdge = 0; iEdge < 12; ++iEdge)
        {
            const Vec3_0083a350& kTo = akCorners[g_akEdges_009c8d20[iEdge].m_ucTo];
            const Vec3_0083a350& kFrom = akCorners[g_akEdges_009c8d20[iEdge].m_ucFrom];
            const Vec3_0083a350 kEdge = kFrom - kTo;
            const Vec3_0083a350& kOther = akCorners[g_akEdges_009c8d20[iEdge].m_ucOther];
            for (unsigned int ui = 0; ui < uiNumPoints; ++ui)
            {
                const Vec3_0083a350& kNext = akPoints[(ui + 1) % uiNumPoints];
                const Vec3_0083a350 kSpan = kNext - akPoints[ui];
                Vec3_0083a350 kNormal;
                kNormal = Cross_0083a350(kSpan, kEdge);
                Plane_0083a350 kSide;
                D3DXPlaneFromPointNormal(&kSide, &kTo, &kNormal);
                const float fNext = SideA_0083a350(kSide, kNext);
                const float fOther = SideB_0083a350(kSide, kOther);
                if (fNext > 0.0f && 0.0f > fOther)
                    goto Outside;
                if (0.0f > fNext && fOther > 0.0f)
                    goto Outside;
            }
        }
    }
    return 1;
Outside:
    return 0;
}
