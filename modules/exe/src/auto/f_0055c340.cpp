// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// A hex was seen or lost: makes the part of the map that the camera may show larger, or starts it over for all hexes.

// src: GUESS (confidence: low)
struct Vec2_005105a0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Hex_0055c340
{
    // src: GUESS (confidence: low)
    __forceinline Hex_0055c340(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}

    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_005105a0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_005105a0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_005105a0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_005105a0(const Hex_0055c340& kHex) : x((float)kHex.x), y((float)kHex.y), z((float)kHex.z) {}

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec4_0055c340 : public Vec3_005105a0
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_0055c340() {}
    // src: GUESS (confidence: low)
    __forceinline Vec4_0055c340(float fX, float fY, float fZ, float fW) : Vec3_005105a0(fX, fY, fZ), w(fW) {}

    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Projector_004c0a50
{
public:
    // src: GUESS (confidence: low) [0x005105a0]
    Vec2_005105a0* Project(Vec2_005105a0* out, const Vec3_005105a0* in);
};
// src: GUESS (confidence: low) [0x00c16574]
extern Projector_004c0a50* g_pkProjector_00c16574;
// src: GUESS (confidence: low) [0x00c1657c]
extern float g_fDefaultLeft_0055bbf0;
// src: GUESS (confidence: low) [0x00c16588]
extern float g_fDefaultTop_0055bbf0;
// src: GUESS (confidence: low) [0x00c16580]
extern float g_fDefaultRight_0055bbf0;
// src: GUESS (confidence: low) [0x00c1658c]
extern float g_fDefaultBottom_0055bbf0;
// src: GUESS (confidence: low)
struct Event_0055c340
{
    int m_i00;  // src: GUESS (confidence: low)
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
    unsigned char m_uc8;  // src: GUESS (confidence: low)
    bool m_bAll;  // src: GUESS (confidence: low)
};
// The state of a hex: 0 seen, 1 known, 2 unknown.
// src: GUESS (confidence: low)
__forceinline int ToKind_0055c340(unsigned char uc)
{
    int iKind = 0;
    if (uc == 3)
        iKind = 0;
    else if (uc == 1)
        iKind = 1;
    else if (uc == 0)
        iKind = 2;
    return iKind;
}
// src: GUESS (confidence: low)
class HandlerSet_0055f7f0
{
public:
    // src: GUESS (confidence: low) [0x0055c340]
    void OnEvent_0055c340(int iArg);

    char m_ac000[0x108];  // src: GUESS (confidence: low)
    bool m_b108;  // src: GUESS (confidence: low)
    int m_i10c;  // src: GUESS (confidence: low)
    float m_fMinX;  // src: GUESS (confidence: low)
    float m_fMaxX;  // src: GUESS (confidence: low)
    float m_fMinY;  // src: GUESS (confidence: low)
    float m_fMaxY;  // src: GUESS (confidence: low)
};

void HandlerSet_0055f7f0::OnEvent_0055c340(int iArg)
{
    const Event_0055c340* pkEvent = (const Event_0055c340*)iArg;
    const int iKind = ToKind_0055c340(pkEvent->m_uc8);
    if (pkEvent->m_bAll)
    {
        if (iKind != 2)
        {
            m_fMinX = g_fDefaultLeft_0055bbf0;
            m_fMaxX = g_fDefaultTop_0055bbf0;
            m_fMinY = g_fDefaultRight_0055bbf0;
            m_fMaxY = g_fDefaultBottom_0055bbf0;
        }
        else
        {
            m_fMinX = g_fDefaultTop_0055bbf0;
            m_fMaxX = g_fDefaultLeft_0055bbf0;
            m_fMinY = g_fDefaultBottom_0055bbf0;
            m_fMaxY = g_fDefaultRight_0055bbf0;
        }
        return;
    }
    if (m_b108)
    {
        const Hex_0055c340 kHex(pkEvent->m_sX, pkEvent->m_sY);
        const Vec3_005105a0 kAt(kHex);
        Vec4_0055c340 kPlace(kAt.x, kAt.y, kAt.z, 1.0f);
        Vec4_0055c340 kOn;
        g_pkProjector_00c16574->Project((Vec2_005105a0*)&kOn, &kPlace);
        if (iKind != 2)
        {
            if (m_fMinX > kOn.x - 64.0f)
                m_fMinX = kOn.x - 64.0f;
            if (kOn.x + 64.0f > m_fMaxX)
                m_fMaxX = kOn.x + 64.0f;
            if (m_fMinY > kOn.y - 55.424f)
                m_fMinY = kOn.y - 55.424f;
            if (kOn.y + 55.424f > m_fMaxY)
                m_fMaxY = kOn.y + 55.424f;
            if (g_fDefaultLeft_0055bbf0 > m_fMinX)
                m_fMinX = g_fDefaultLeft_0055bbf0;
            if (m_fMaxX > g_fDefaultTop_0055bbf0)
                m_fMaxX = g_fDefaultTop_0055bbf0;
            if (g_fDefaultRight_0055bbf0 > m_fMinY)
                m_fMinY = g_fDefaultRight_0055bbf0;
            if (m_fMaxY > g_fDefaultBottom_0055bbf0)
                m_fMaxY = g_fDefaultBottom_0055bbf0;
        }
    }
}
