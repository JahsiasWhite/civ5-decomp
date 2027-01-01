// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Makes the matrix that shows the scene from a directional light: the light's two sides give the width and the height
// of the box that the shadow map covers, its direction gives the depth.
#include <math.h>

// src: GUESS (confidence: low)
struct D3DXMATRIX
{
    // src: GUESS (confidence: low)
    __forceinline D3DXMATRIX() {}
    // src: GUESS (confidence: low)
    __forceinline D3DXMATRIX(float f00, float f01, float f02, float f03, float f10, float f11, float f12, float f13,
                             float f20, float f21, float f22, float f23, float f30, float f31, float f32, float f33)
    {
        m[0][0] = f00; m[3][0] = f30; m[0][1] = f01; m[0][2] = f02;
        m[1][0] = f10; m[1][1] = f11;
        m[3][1] = f31; m[1][2] = f12; m[2][0] = f20; m[2][1] = f21;
        m[3][2] = f32; m[0][3] = f03; m[1][3] = f13; m[2][2] = f22; m[2][3] = f23; m[3][3] = f33;
    }
    float m[4][4];  // src: GUESS (confidence: low)
};
// src: SDK [0x0080e76c]
extern "C" D3DXMATRIX* __stdcall D3DXMatrixTranslation(D3DXMATRIX* pOut, float x, float y, float z);
// src: SDK [0x0080e73c]
extern "C" D3DXMATRIX* __stdcall D3DXMatrixMultiply(D3DXMATRIX* pOut, const D3DXMATRIX* pM1, const D3DXMATRIX* pM2);
// src: SDK [0x0080e7c0]
extern "C" D3DXMATRIX* __stdcall D3DXMatrixOrthoRH(D3DXMATRIX* pOut, float w, float h, float zn, float zf);

// src: GUESS (confidence: low)
struct Vec4_00581a10
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_0057c790
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_0057c790(const Vec4_00581a10& k) { x = k.x; y = k.y; z = k.z; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_0057c790(const Vec3_0057c790& k) { x = k.x; y = k.y; z = k.z; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_0057c790(float fX, float fY, float fZ) { x = fX; y = fY; z = fZ; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_0057c790& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_0057c790 operator*(const float& f) const { return Vec3_0057c790(x * f, y * f, z * f); }
    // src: GUESS (confidence: low)
    __forceinline float Length() const { float f = z * z; f += y * y; f += x * x; return sqrtf(f); }
    // src: GUESS (confidence: low)
    __forceinline float LengthOther() const { float f = z * z; f += x * x; f += y * y; return sqrtf(f); }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
void MakeShadowMatrix_00581a10(const Vec4_00581a10* pkRight, const Vec4_00581a10* pkUp, const Vec4_00581a10* pkForward,
                               const Vec4_00581a10* pkPosition, D3DXMATRIX* pOut)
{
    Vec3_0057c790 kRight(*pkRight);
    Vec3_0057c790 kUp(*pkUp);
    const Vec3_0057c790 kForward(*pkForward);
    const float fRight = 1.0f / kRight.Length();
    const float fUp = 1.0f / kUp.LengthOther();
    kRight = kRight * fRight;
    kUp = kUp * fUp;
    D3DXMATRIX kBasis(kRight.x, kUp.x, kForward.x, 0.0f, kRight.y, kUp.y, kForward.y, 0.0f, kRight.z, kUp.z, kForward.z,
                      0.0f, 0.0f, 0.0f, 0.0f, 1.0f);
    D3DXMATRIX kMove;
    D3DXMatrixTranslation(&kMove, -pkPosition->x, -pkPosition->y, -pkPosition->z);
    D3DXMATRIX kView;
    D3DXMatrixMultiply(&kView, &kMove, &kBasis);
    D3DXMATRIX kProjection;
    D3DXMatrixOrthoRH(&kProjection, fRight * 2.0f, fUp * 2.0f, 0.0f, pkForward->w);
    D3DXMATRIX kAll;
    D3DXMatrixMultiply(&kAll, &kView, &kProjection);
    *pOut = kAll;
}
