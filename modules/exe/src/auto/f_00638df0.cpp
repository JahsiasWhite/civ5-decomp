// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The place another one has to go to when it follows a handle: ahead of a moving unit by as much as the unit walks in the time the way takes, or one
// of the page's plain places; moved a little at random and put on the ground.
// c5d-review: noalias on the declaration of Normalize (0x0055c560): the original drops a store that only a function that keeps the address could
// read.
// c5d-review: GetPace is a second copy of 0x00635f50 under its own name, not built in: the original keeps values in xmm registers over its call.
#include <math.h>
#include <algorithm>

// src: GUESS (confidence: low)
struct Vec3_006416a0;
// src: GUESS (confidence: low)
struct Vec2_006416a0;
// src: GUESS (confidence: low)
struct Handle_006416a0;
// src: GUESS (confidence: low)
struct Vector3_0055c560
{
    // src: GUESS (confidence: low) [0x0055c560]
    __declspec(noalias) Vector3_0055c560& Normalize();
};
// src: GUESS (confidence: low)
struct Vec3_00638df0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_00638df0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_00638df0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_00638df0(const Vec3_00638df0& k) : x(k.x), y(k.y), z(k.z) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_00638df0& operator+=(const Vec3_00638df0& k) { x += k.x; y += k.y; z += k.z; return *this; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_00638df0 operator+(Vec3_00638df0 k) const { k += *this; return k; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_00638df0 operator-(Vec3_00638df0 k) const { return *this + (-k); }
    // src: GUESS (confidence: low)
    __forceinline Vec3_00638df0 operator-() const { Vec3_00638df0 r(*this); r.x = -r.x; r.y = -r.y; r.z = -r.z; return r; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_00638df0 operator*(float f) const { return Vec3_00638df0(x * f, y * f, z * f); }
    // src: GUESS (confidence: low)
    __forceinline float Dot(Vec3_00638df0 o) const { return x * o.x + y * o.y + z * o.z; }
    // src: GUESS (confidence: low)
    __forceinline float Length() const { return LenC(*this); }
    // src: GUESS (confidence: low)
    static __forceinline float LenC(Vec3_00638df0 k) { float f = k.y * k.y; f += k.z * k.z; f += k.x * k.x; return sqrtf(f); }
    // src: GUESS (confidence: low)
    __forceinline void Normalize() { ((Vector3_0055c560*)this)->Normalize(); }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2_00638df0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_00638df0(float fX, float fY) : x(fX), y(fY) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline Vec3_00638df0 GetUnit_00638df0(Vec3_00638df0 k) { k.Normalize(); return k; }
// src: GUESS (confidence: low)
struct Handle_00638df0
{
    short m_sSlot;  // src: GUESS (confidence: low)
    short m_sPage;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Ground_00637530
{
public:
    // src: GUESS (confidence: low) [0x0050d520]
    float GetHeight(const Vec2_006416a0* pkPlace);
    int m_i00;  // src: GUESS (confidence: low)
    float m_fWater;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0096a140]
extern const float g_fSmall_0096a140;
// src: GUESS (confidence: low) [0x00c16574]
extern Ground_00637530* g_pkGround_00c16574;
// src: GUESS (confidence: low)
struct Kind_00638df0
{
    char m_ac00[0x14];  // src: GUESS (confidence: low)
    float m_fSpeed;  // src: GUESS (confidence: low)
    float m_fOwnSpeed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Unit_00638df0
{
    int m_i00;  // src: GUESS (confidence: low)
    Vec3_00638df0 m_kNext;  // src: GUESS (confidence: low)
    Vec3_00638df0 m_kPlace;  // src: GUESS (confidence: low)
    char m_ac1c[0x30];  // src: GUESS (confidence: low)
    float m_fTurn;  // src: GUESS (confidence: low)
    char m_ac50[0xc];  // src: GUESS (confidence: low)
    Kind_00638df0* m_pkKind;  // src: GUESS (confidence: low)
    char m_ac60[0x14];  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    char m_ac78[0x20];  // src: GUESS (confidence: low)
    unsigned int m_ui98 : 15;  // src: GUESS (confidence: low)
    unsigned int m_bFree : 1;  // src: GUESS (confidence: low)
    unsigned int m_bOnWater : 1;  // src: GUESS (confidence: low)
    unsigned int m_ui98b : 15;  // src: GUESS (confidence: low)
    char m_ac9c[0xc];  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
    char m_acac[0xac];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    __forceinline bool IsFree() const { return m_bFree; }
    // src: GUESS (confidence: low)
    __forceinline bool IsOnWater() const { return m_bOnWater; }
    // src: GUESS (confidence: low)
    __forceinline float GetSpeed() const
    {
        if (m_iKind == 0x5aa)
        {
            const float f = m_pkKind->m_fOwnSpeed;
            return f != 0.0f ? f : m_pkKind->m_fSpeed;
        }
        return m_pkKind->m_fSpeed;
    }
    // src: GUESS (confidence: low)
    float GetPace() const;
};
__declspec(noinline) float Unit_00638df0::GetPace() const
{
    if (m_iKind == 0x5aa)
    {
        const float f = m_pkKind->m_fOwnSpeed;
        return f != 0.0f ? f : m_pkKind->m_fSpeed;
    }
    return m_pkKind->m_fSpeed;
}
// src: GUESS (confidence: low)
struct Page_00638df0
{
    char m_ac0000[0x54];  // src: GUESS (confidence: low)
    Unit_00638df0 m_akUnits[32];  // src: GUESS (confidence: low)
    char m_ac2b54[0x38];  // src: GUESS (confidence: low)
    Vec2_00638df0 m_akPlaces[54];  // src: GUESS (confidence: low)
    char m_ac2d3c[6];  // src: GUESS (confidence: low)
    bool m_bOnWater;  // src: GUESS (confidence: low)
    char m_ac2d43[0x1d];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Field_006416a0
{
public:
    // src: GUESS (confidence: low) [0x00638df0]
    void GetPlaceAhead(const Handle_006416a0* pHandle, Vec3_006416a0* pResult, float fRange, float fSpeed,
                       const Vec3_006416a0* pFrom);
    // src: GUESS (confidence: low) [0x00637450]
    void Adjust(Vec3_006416a0* pResult, float fRange);
    // src: GUESS (confidence: low) [0x006372f0]
    void Scatter(Vec3_006416a0* pResult, float fRange);
};
// src: GUESS (confidence: low)
struct FieldData_00638df0
{
    char m_ac000[0x270];  // src: GUESS (confidence: low)
    Page_00638df0 m_akPages[1];  // src: GUESS (confidence: low)
};

void Field_006416a0::GetPlaceAhead(const Handle_006416a0* pHandle, Vec3_006416a0* pResult, float fRange, float fSpeed,
                                   const Vec3_006416a0* pFrom)
{
    const Handle_00638df0& kHandle = *(const Handle_00638df0*)pHandle;
    Vec3_00638df0& kResult = *(Vec3_00638df0*)pResult;
    const Page_00638df0& kPage = ((FieldData_00638df0*)this)->m_akPages[kHandle.m_sPage & 0xff];
    if (kHandle.m_sPage != -1 && !(kHandle.m_sPage & 0x100))
    {
        const Unit_00638df0& kUnit = kPage.m_akUnits[kHandle.m_sSlot];
        kResult = kUnit.m_kPlace;
        if (fSpeed > 0.0f)
        {
            Vec3_00638df0 kDiff;
            kDiff = kUnit.m_kPlace - *(const Vec3_00638df0*)pFrom;
            const float fDistance = kDiff.Length();
            const Vec3_00638df0 kAway = GetUnit_00638df0(kDiff);
            Vec3_00638df0 kTo;
            if (kUnit.m_iState == 1)
            {
                kTo.x = sinf(kUnit.m_fTurn);
                kTo.y = -cosf(kUnit.m_fTurn);
                kTo.z = 0.0f;
            }
            else
            {
                const Vec3_00638df0 kNext = kUnit.m_kNext;
                kTo = kNext - kUnit.m_kPlace;
                if (kTo.x < g_fSmall_0096a140 && kTo.x > -0.005f && kTo.y < g_fSmall_0096a140 && kTo.y > -0.005f)
                {
                    kTo = kNext;
                    goto Found;
                }
                kTo.Normalize();
            }
            {
                float fWalk = -kAway.Dot(kTo);
                fWalk *= kUnit.GetSpeed();
                const float fPart = fabsf(fWalk);
                const float fBoth = fWalk + fSpeed;
                if (fPart > 0.01f && fBoth > 0.01f)
                    kTo = kUnit.m_kPlace + kTo * (std::min(1.0f, fPart / fBoth) * fDistance);
                else
                    kTo = kUnit.m_kPlace + kTo * (kUnit.GetPace() * 128.0f);
            }
        Found:
            kResult.x = kTo.x;
            kResult.y = kTo.y;
        }
        if (kUnit.IsFree())
            Scatter(pResult, fRange);
        else
        {
            Adjust(pResult, fRange);
            if (kUnit.IsOnWater())
                kResult.z = g_pkGround_00c16574->m_fWater;
            else if (!kUnit.IsFree())
                kResult.z = g_pkGround_00c16574->GetHeight((const Vec2_006416a0*)&Vec2_00638df0(kUnit.m_kPlace.x,
                        kUnit.m_kPlace.y));
        }
    }
    else
    {
        const Vec2_00638df0& kPlace = kPage.m_akPlaces[kHandle.m_sSlot];
        kResult = Vec3_00638df0(kPlace.x, kPlace.y, 0.0f);
        Adjust(pResult, fRange);
        float fHeight;
        if (kPage.m_bOnWater)
            fHeight = g_pkGround_00c16574->m_fWater;
        else
            fHeight = g_pkGround_00c16574->GetHeight((const Vec2_006416a0*)&Vec2_00638df0(kResult.x, kResult.y));
        kResult.z = fHeight;
    }
}
