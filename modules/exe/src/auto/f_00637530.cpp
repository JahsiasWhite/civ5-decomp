// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The place a handle stands for: of a unit of a page, or of one of the page's plain places; moved a little at random and
// put on the ground.
// src: GUESS (confidence: low)
struct Vec3_006416a0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_006416a0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};
// src: GUESS (confidence: low)
struct Vec2_006416a0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_006416a0(float fX, float fY) : x(fX), y(fY) {}

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};
// src: GUESS (confidence: low)
struct Handle_006416a0
{
    // src: GUESS (confidence: low)
    short m_sSlot;
    // src: GUESS (confidence: low)
    short m_sPage;
};
// src: GUESS (confidence: low)
class Ground_00637530
{
public:
    // src: GUESS (confidence: low) [0x0050d520]
    float GetHeight(const Vec2_006416a0* pkPlace);
    // src: GUESS (confidence: low)
    __forceinline float GetWater() const { return m_fWater; }

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    float m_fWater;
};
// src: GUESS (confidence: low) [0x00c16574]
extern Ground_00637530* g_pkGround_00c16574;
// src: GUESS (confidence: low)
struct Unit_00637530
{
    // src: GUESS (confidence: low)
    char m_ac00[0x10];
    // src: GUESS (confidence: low)
    Vec3_006416a0 m_kPlace;
    // src: GUESS (confidence: low)
    char m_ac1c[0x7c];
    // src: GUESS (confidence: low)
    unsigned int m_ui98 : 15;
    // src: GUESS (confidence: low)
    unsigned int m_bFree : 1;
    // src: GUESS (confidence: low)
    unsigned int m_bOnWater : 1;
    // src: GUESS (confidence: low)
    unsigned int m_bFixed : 1;
    // src: GUESS (confidence: low)
    unsigned int m_ui98b : 14;
    // src: GUESS (confidence: low)
    char m_ac9c[0xbc];

    // src: GUESS (confidence: low)
    __forceinline bool IsFree() const { return m_bFree; }
    // src: GUESS (confidence: low)
    __forceinline bool IsOnWater() const { return m_bOnWater; }
    // src: GUESS (confidence: low)
    __forceinline bool IsFixed() const { return m_bFixed; }
};
// src: GUESS (confidence: low)
struct Page_00637530
{
    // src: GUESS (confidence: low)
    char m_ac0000[0x54];
    // src: GUESS (confidence: low)
    Unit_00637530 m_akUnits[32];
    // src: GUESS (confidence: low)
    char m_ac2b54[0x38];
    // src: GUESS (confidence: low)
    Vec2_006416a0 m_akPlaces[54];
    // src: GUESS (confidence: low)
    char m_ac2d3c[6];
    // src: GUESS (confidence: low)
    bool m_bOnWater;
    // src: GUESS (confidence: low)
    char m_ac2d43[0x1d];
};
// src: GUESS (confidence: low)
class Field_006416a0
{
public:
    // src: GUESS (confidence: low) [0x00637530]
    void GetPosition(const Handle_006416a0* pHandle, Vec3_006416a0* pResult, float fRange);
    // src: GUESS (confidence: low) [0x00637450]
    void Adjust(Vec3_006416a0* pResult, float fRange);
    // src: GUESS (confidence: low) [0x006372f0]
    void Scatter(Vec3_006416a0* pResult, float fRange);

    // src: GUESS (confidence: low)
    char m_ac000[0x270];
    // src: GUESS (confidence: low)
    Page_00637530 m_akPages[1];
};

// src: GUESS (confidence: low)
__forceinline Vec3_006416a0 GetGround_00637530(const Vec2_006416a0& k) { return Vec3_006416a0(k.x, k.y, 0.0f); }
// src: GUESS (confidence: low)
__forceinline Vec3_006416a0 GetGround_00637530(const Vec2_006416a0* pk) { return Vec3_006416a0(pk->x, pk->y, 0.0f); }


// src: GUESS (confidence: low)
void Field_006416a0::GetPosition(const Handle_006416a0* pHandle, Vec3_006416a0* pResult, float fRange)
{
    const Page_00637530& kPage = m_akPages[pHandle->m_sPage & 0xff];
    if (pHandle->m_sPage != -1 && !(pHandle->m_sPage & 0x100))
    {
        const Unit_00637530& kUnit = kPage.m_akUnits[pHandle->m_sSlot];
        *pResult = kUnit.m_kPlace;
        if (!kUnit.IsFree() && !kUnit.IsFixed())
        {
            Adjust(pResult, fRange);
            if (kUnit.IsOnWater())
                pResult->z = g_pkGround_00c16574->GetWater();
            else if (!kUnit.IsFree())
                pResult->z = g_pkGround_00c16574->GetHeight(&Vec2_006416a0(kUnit.m_kPlace.x, kUnit.m_kPlace.y));
        }
        else
            Scatter(pResult, fRange);
    }
    else
    {
        const Vec2_006416a0& kPlace = kPage.m_akPlaces[pHandle->m_sSlot];
        *pResult = Vec3_006416a0(kPlace.x, kPlace.y, 0.0f);
        Adjust(pResult, fRange);
        float fHeight;
        if (kPage.m_bOnWater)
            fHeight = g_pkGround_00c16574->m_fWater;
        else
            fHeight = g_pkGround_00c16574->GetHeight(&Vec2_006416a0(pResult->x, pResult->y));
        pResult->z = fHeight;
    }
}
