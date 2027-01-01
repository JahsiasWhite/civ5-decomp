#pragma once

#include <math.h>
// src: GUESS (confidence: low)
struct Vec3_008e4a50
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct D3DXMATRIX
{
    float m[4][4];  // src: GUESS (confidence: low)
};
// src: SDK
typedef Vec3_008e4a50 D3DXVECTOR3;
// src: SDK [0x0080e75a]
extern "C" D3DXVECTOR3* __stdcall D3DXVec3Unproject(D3DXVECTOR3* pOut, const D3DXVECTOR3* pV, const void* pViewport,
                                                    const D3DXMATRIX* pProjection, const D3DXMATRIX* pView,
                                                    const D3DXMATRIX* pWorld);

// src: GUESS (confidence: low)
struct Vec3_0055c6b0 : public D3DXVECTOR3
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_0055c6b0() { x = 0.0f; y = 0.0f; z = 0.0f; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_0055c6b0(float fX, float fY, float fZ) { x = fX; y = fY; z = fZ; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_0055c6b0(const Vec3_0055c6b0& o) { x = o.x; y = o.y; z = o.z; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_0055c6b0 operator-() const
    {
        return Vec3_0055c6b0(-x, -y, -z);
    }
    // src: GUESS (confidence: low)
    __forceinline Vec3_0055c6b0 operator-(const Vec3_0055c6b0& o) const
    {
        return *this + -o;
    }
    // src: GUESS (confidence: low)
    __forceinline Vec3_0055c6b0 operator+(const Vec3_0055c6b0& o) const
    {
        return Vec3_0055c6b0(x + o.x, y + o.y, z + o.z);
    }
    // src: GUESS (confidence: low)
    __forceinline Vec3_0055c6b0& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
    // src: GUESS (confidence: low)
    __forceinline float Length() const
    {
        float f = z * z;
        f += y * y;
        f += x * x;
        return sqrtf(f);
    }
    // src: GUESS (confidence: low)
    __forceinline void Normalize()
    {
        const float& fLen = Length();
        const float& f = 1.0f / fLen;
        *this *= f;
    }
};
// src: GUESS (confidence: low)
struct Point_008e4a50
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PointSet_008e4a50
{
public:
    // src: GUESS (confidence: low)
    virtual void Handle0();
    // src: GUESS (confidence: low)
    virtual void Handle1();
    // src: GUESS (confidence: low)
    virtual void GetMatrices(D3DXMATRIX* pkView, D3DXMATRIX* pkProjection);
    // src: GUESS (confidence: low) [0x0084a9f0]
    void GetPoint(Vec3_008e4a50& kPoint, int iPoint) const;
    char m_ac04[0x2c];  // src: GUESS (confidence: low)
    Point_008e4a50 m_points[4];  // +0x30, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ZoomEvent_0055d610
{
    int m_i00;  // src: GUESS (confidence: low)
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fStep;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b4f5eb]
extern bool g_bStraightZoom_00b4f5eb;
// src: GUESS (confidence: low)
class Camera_0055c6b0
{
public:
    // src: GUESS (confidence: low) [0x0055cdc0]
    bool ZoomTo(const Vec3_0055c6b0& kDirection, float fStep);
    // src: GUESS (confidence: low) [0x0055d610]
    void OnZoom_0055d610(const ZoomEvent_0055d610* pkEvent);
    // src: GUESS (confidence: low) [0x0055d450]
    void OnZoomOut_0055d450(const ZoomEvent_0055d610* pkEvent);
private:
    int m_i00;  // src: GUESS (confidence: low)
    PointSet_008e4a50 m_kPoints;  // src: GUESS (confidence: low)
};
