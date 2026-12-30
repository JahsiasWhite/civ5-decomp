// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Moves one missile on by one step: finds the place it has to hit, turns it towards there by as much as it can turn in the time, moves it ahead, and
// ends its picture when it is there; otherwise the picture gets its new place.
// c5d-review: noalias on the declaration of Normalize (0x0055c560), as in 0x00638df0.
#include <math.h>

// src: GUESS (confidence: low)
struct Vec3_006416a0;
// src: GUESS (confidence: low)
struct Handle_006416a0;
// src: GUESS (confidence: low)
struct Vector3_0055c560
{
    // src: GUESS (confidence: low) [0x0055c560]
    __declspec(noalias) Vector3_0055c560& Normalize();
};
// src: GUESS (confidence: low)
struct Vec3_00639520
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_00639520() {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_00639520(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_00639520(const Vec3_00639520& k) : x(k.x), y(k.y), z(k.z) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_00639520& operator+=(const Vec3_00639520& k) { x += k.x; y += k.y; z += k.z; return *this; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_00639520 operator+(Vec3_00639520 k) const { k += *this; return k; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_00639520 operator-(Vec3_00639520 k) const { return *this + (-k); }
    // src: GUESS (confidence: low)
    __forceinline Vec3_00639520 operator-() const { Vec3_00639520 r(*this); r.x = -r.x; r.y = -r.y; r.z = -r.z; return r; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_00639520 operator*(float f) const { Vec3_00639520 r(*this); r *= f; return r; }
    // src: GUESS (confidence: low)
    __forceinline float Dot(Vec3_00639520 o) const { float f = x * o.x; f += z * o.z; f += y * o.y; return f; }
    // src: GUESS (confidence: low)
    __forceinline float LengthA() const { return LengthAC(*this); }
    // src: GUESS (confidence: low)
    static __forceinline float LengthAC(Vec3_00639520 k) { float f = k.z * k.z; f += k.y * k.y; f += k.x * k.x; return sqrtf(f); }
    // src: GUESS (confidence: low)
    __forceinline float LengthB() const { return LengthBC(*this); }
    // src: GUESS (confidence: low)
    static __forceinline float LengthBC(const Vec3_00639520& k) { float f = k.x * k.x; f += k.z * k.z; f += k.y * k.y; return sqrtf(f); }
    // src: GUESS (confidence: low)
    __forceinline Vec3_00639520& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
    // src: GUESS (confidence: low)
    __forceinline void Normalize() { ((Vector3_0055c560*)this)->Normalize(); }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Matrix_00639520
{
    float m_aaf[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2_00639520
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handle_00639520
{
    short m_sSlot;  // src: GUESS (confidence: low)
    short m_sPage;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
extern "C"
{
// src: SDK [0x0080e7de]
Matrix_00639520* __stdcall D3DXMatrixRotationX(Matrix_00639520* pOut, float fAngle);
// src: SDK [0x0080e736]
Matrix_00639520* __stdcall D3DXMatrixRotationZ(Matrix_00639520* pOut, float fAngle);
// src: SDK [0x0080e73c]
Matrix_00639520* __stdcall D3DXMatrixMultiply(Matrix_00639520* pOut, const Matrix_00639520* pA,
                                              const Matrix_00639520* pB);
}
// src: GUESS (confidence: low)
class Field_006416a0
{
public:
    // src: GUESS (confidence: low) [0x00637530]
    void GetPosition(const Handle_006416a0* pHandle, Vec3_006416a0* pResult, float fRange);
    // src: GUESS (confidence: low) [0x00638df0]
    void GetPlaceAhead(const Handle_006416a0* pHandle, Vec3_006416a0* pResult, float fRange, float fSpeed,
                       const Vec3_006416a0* pFrom);
};
// src: GUESS (confidence: low)
struct Arg_0064f2b0;
// src: GUESS (confidence: low)
__forceinline void SetIdentity_00639520(float (&m)[4][4]) { m[0][1] = m[0][2] = m[0][3] = m[1][0] = m[1][2] = m[1][3] = m[2][0] = m[2][1] = m[2][3] = m[3][0] = m[3][1] = m[3][2] = 0.0f; m[0][0] = m[1][1] = m[2][2] = m[3][3] = 1.0f; }
// src: GUESS (confidence: low)
struct Picture_00639520
{
    // src: GUESS (confidence: low)
    __forceinline Picture_00639520() { SetIdentity_00639520(m_kPlace.m_aaf); m_bHidden = false; }
    Matrix_00639520 m_kPlace;  // src: GUESS (confidence: low)
    bool m_bHidden;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TableOwner_0064ff20
{
    // src: GUESS (confidence: low) [0x0064ff20]
    void SetData(const unsigned int& uiIndex, const Arg_0064f2b0& kArg);
};
// src: GUESS (confidence: low)
class Handles_00644960
{
public:
    // src: GUESS (confidence: low) [0x0064ff60]
    void Free(int* piHandle);
};
// src: GUESS (confidence: low) [0x00b1ff78]
extern Handles_00644960 g_kHandles_00644960;
// src: GUESS (confidence: low)
struct Shown_00639520
{
    // src: GUESS (confidence: low)
    __forceinline bool IsOn() const { return m_iPicture != -1; }
    // src: GUESS (confidence: low)
    __forceinline void Stop() { g_kHandles_00644960.Free(&m_iPicture); }
    int m_iPicture;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Kind_00639520
{
    char m_ac00[0x14];  // src: GUESS (confidence: low)
    float m_fSlowTurn;  // src: GUESS (confidence: low)
    float m_fFastTurn;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Missile_00639520
{
    bool m_bActive;  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    short m_s0c;  // src: GUESS (confidence: low)
    short m_sPage;  // src: GUESS (confidence: low)
    Handle_00639520 m_kGoal;  // src: GUESS (confidence: low)
    int m_ai14[3];  // src: GUESS (confidence: low)
    Vec3_00639520 m_kPlace;  // src: GUESS (confidence: low)
    Vec3_00639520 m_kDirection;  // src: GUESS (confidence: low)
    Vec3_00639520 m_kGoalPlace;  // src: GUESS (confidence: low)
    int m_i44;  // src: GUESS (confidence: low)
    float m_fLast;  // src: GUESS (confidence: low)
    float m_fReach;  // src: GUESS (confidence: low)
    float m_fSpeed;  // src: GUESS (confidence: low)
    Shown_00639520 m_kPicture;  // src: GUESS (confidence: low)
    const Kind_00639520* m_pkKind;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Data_00639520
{
    char m_ac00[0x20];  // src: GUESS (confidence: low)
    float m_fNow;  // src: GUESS (confidence: low)
    float m_fStep;  // src: GUESS (confidence: low)
    char m_ac28[0x18];  // src: GUESS (confidence: low)
    Vec2_00639520 m_akPages[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Rule_00644920;
// src: GUESS (confidence: low)
class Target_00644920
{
public:
    // src: GUESS (confidence: low) [0x00639520]
    bool Apply(Rule_00644920* pkRule);
};

bool Target_00644920::Apply(Rule_00644920* pkRule)
{
    Missile_00639520& kMissile = *(Missile_00639520*)pkRule;
    const Data_00639520& kData = *(const Data_00639520*)this;
    bool bFlying = true;
    if (kMissile.m_iState == 1)
    {
        const Kind_00639520* pkKind = kMissile.m_pkKind;
        const Handle_00639520& kGoal = kMissile.m_kGoal;
        if (kGoal.m_sPage != -1 && !(kGoal.m_sPage & 0x100))
        {
            ((Field_006416a0*)this)->GetPosition((const Handle_006416a0*)&kGoal,
                                                 (Vec3_006416a0*)&kMissile.m_kGoalPlace, 0.0f);
            ((Field_006416a0*)this)->GetPlaceAhead((const Handle_006416a0*)&kGoal,
                                                   (Vec3_006416a0*)&kMissile.m_kGoalPlace, 0.0f, kMissile.m_fSpeed,
                                                       (const Vec3_006416a0*)&kMissile.m_kPlace);
        }
        Vec3_00639520 kWay;
        kWay = kMissile.m_kGoalPlace - kMissile.m_kPlace;
        float f = 0.0f;
        f += kWay.LengthA();
        Vec3_00639520 kTo;
        kTo = kWay * (1.0f / f);
        const float fCos = kTo.Dot(kMissile.m_kDirection);
        if (kMissile.m_fLast != 0.0f)
        {
            const float fTime = kData.m_fNow - kMissile.m_fLast;
            float fPart;
            if (fCos > 0.0f) fPart = log10f((1.0f - fCos) * 9.0f + 1.0f);
            else fPart = 1.0f;
            const float fTurn = (pkKind->m_fSlowTurn + (pkKind->m_fFastTurn - pkKind->m_fSlowTurn) * fPart) * fTime * 6.2831853f;
            const float fNeeded = acosf(fCos);
            const float fShare = (fTurn > fNeeded || fNeeded < 0.001f) ? 1.0f : fTurn / fNeeded;
            kMissile.m_kDirection = kMissile.m_kDirection + (kTo - kMissile.m_kDirection) * fShare;
            kMissile.m_kDirection.Normalize();
        }
        kMissile.m_fLast = kData.m_fNow;
        {
            const float fStep = kData.m_fStep * 64.0f;
            const float fFar = fStep * kMissile.m_fSpeed;
            kMissile.m_kPlace += kMissile.m_kDirection * fFar;
        }
        const float fLeft = (kMissile.m_kGoalPlace - kMissile.m_kPlace).LengthB();
        if (kMissile.m_fReach > fLeft && kMissile.m_kPicture.IsOn())
        {
            kMissile.m_kPicture.Stop();
            bFlying = false;
        }
        if (kMissile.m_kPicture.IsOn())
        {
            const Shown_00639520& kShown = kMissile.m_kPicture;
            Picture_00639520 kPicture;
            const float fX = kMissile.m_kDirection.x;
            const float fY = kMissile.m_kDirection.y;
            const float fZ = kMissile.m_kDirection.z;
            Matrix_00639520 kSide;
            Matrix_00639520 kBoth;
            Matrix_00639520 kUp;
            D3DXMatrixRotationX(&kUp, asinf(-fZ));
            D3DXMatrixRotationZ(&kSide, atan2f(fY, fX) + 1.5707964f);
            D3DXMatrixMultiply(&kBoth, &kUp, &kSide);
            kPicture.m_kPlace = kBoth;
            const Vec2_00639520& kPage = kData.m_akPages[kMissile.m_sPage & 0xff];
            kPicture.m_kPlace.m_aaf[3][0] = kMissile.m_kPlace.x - kPage.x;
            kPicture.m_kPlace.m_aaf[3][1] = kMissile.m_kPlace.y - kPage.y;
            kPicture.m_kPlace.m_aaf[3][2] = kMissile.m_kPlace.z;
            ((TableOwner_0064ff20*)&g_kHandles_00644960)->SetData((const unsigned int&)kShown,
                                                                  (const Arg_0064f2b0&)kPicture);
        }
    }
    return bFlying;
}
