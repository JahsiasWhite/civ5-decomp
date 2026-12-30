// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The place that an attack on a page aims at: its unit nearest to a given place, no lower than half its model's height, or
// else the page's own place on the ground; moved a little at random.
// src: GUESS (confidence: low)
struct Vec3_006416a0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_006416a0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2_006416a0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_006416a0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_006416a0(const Vec2_006416a0& k) : x(k.x), y(k.y) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline Vec3_006416a0 GetGround_00637780(const Vec2_006416a0& k) { return Vec3_006416a0(k.x, k.y, 0.0f); }
// src: GUESS (confidence: low)
struct Handle_00648d60
{
    // src: GUESS (confidence: low)
    __forceinline Handle_00648d60() {}
    short m_sSlot;  // src: GUESS (confidence: low)
    short m_sPage;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Ground_00637530
{
public:
    // src: GUESS (confidence: low)
    float GetHeight(const Vec2_006416a0* pkPlace);
    // src: GUESS (confidence: low)
    __forceinline float GetWater() const { return m_fWater; }
    int m_i00;  // src: GUESS (confidence: low)
    float m_fWater;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
extern Ground_00637530* g_pkGround_00c16574;
// src: GUESS (confidence: low)
struct Model_00637780
{
    char m_ac00[0x5c];  // src: GUESS (confidence: low)
    float m_fHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Unit_00637780
{
    char m_ac00[0x10];  // src: GUESS (confidence: low)
    Vec3_006416a0 m_kPlace;  // src: GUESS (confidence: low)
    char m_ac1c[0x40];  // src: GUESS (confidence: low)
    const Model_00637780* m_pkModel;  // src: GUESS (confidence: low)
    char m_ac60[0xf8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Page_00637780
{
    char m_ac0000[0x24];  // src: GUESS (confidence: low)
    Vec2_006416a0 m_kPlace;  // src: GUESS (confidence: low)
    char m_ac002c[0x28];  // src: GUESS (confidence: low)
    Unit_00637780 m_akUnits[32];  // src: GUESS (confidence: low)
    char m_ac2b54[0x1ed];  // src: GUESS (confidence: low)
    bool m_bUnits;  // src: GUESS (confidence: low)
    bool m_bOnWater;  // src: GUESS (confidence: low)
    char m_ac2d43[0x1d];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
Handle_00648d60 FindNearest_00648d60(const Vec2_006416a0& kPlace, const Page_00637780& kUnits, float fDistance,
                                     unsigned int uiSkip);
// src: GUESS (confidence: low)
class Field_006416a0
{
public:
    // src: GUESS (confidence: low)
    void GetTarget(const Vec2_006416a0& kFrom, const Page_00637780& kPage, Vec3_006416a0* pResult, float fRange);
    // src: GUESS (confidence: low)
    void Adjust(Vec3_006416a0* pResult, float fRange);
    // src: GUESS (confidence: low)
    void Scatter(Vec3_006416a0* pResult, float fRange);
    char m_ac000[0x270];  // src: GUESS (confidence: low)
    Page_00637780 m_akPages[1];  // src: GUESS (confidence: low)
};
void Field_006416a0::GetTarget(const Vec2_006416a0& kFrom, const Page_00637780& kPage, Vec3_006416a0* pResult,
                               float fRange)
{
    const Vec2_006416a0& kPlace = kPage.m_kPlace;
    *pResult = GetGround_00637780(kPlace);
    if (kPage.m_bUnits)
    {
        const Handle_00648d60 kNearest = FindNearest_00648d60(Vec2_006416a0(kFrom.x, kFrom.y), kPage, 1280.0f, 0);
        const Unit_00637780& kUnit = kNearest.m_sPage != -1 && !(kNearest.m_sPage & 0x100)
            ? m_akPages[kNearest.m_sPage & 0xff].m_akUnits[kNearest.m_sSlot] : kPage.m_akUnits[0];
        *pResult = kUnit.m_kPlace;
        const float fHeight = kUnit.m_pkModel->m_fHeight * 0.5f;
        if (fHeight > pResult->z)
            pResult->z = fHeight;
        Scatter(pResult, fRange);
    }
    else
    {
        Adjust(pResult, fRange);
        if (kPage.m_bOnWater)
            pResult->z = g_pkGround_00c16574->GetWater();
        else
            pResult->z = g_pkGround_00c16574->GetHeight(&kPlace);
    }
}
