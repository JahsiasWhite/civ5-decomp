// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: UseNumbers_00539cc0 generates no code; its unused locals only raise the compiler's count of temporaries, which decides the operand order of one mulss
#include <math.h>

// The width of the screen in pixels.
extern int g_iWidth_00583610;  // src: GUESS (confidence: medium)

// src: GUESS (confidence: low)
struct Vec2_00539cc0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_00539cc0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00539cc0(float fX, float fY) : x(fX), y(fY) {}

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Vec3_00539cc0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Vec4_00539cc0
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_00539cc0() {}
    // src: GUESS (confidence: low)
    __forceinline void SetPoint(float fX, float fY, float fZ)
    {
        x = fX;
        y = fY;
        z = fZ;
    }
    // src: GUESS (confidence: low)
    __forceinline void operator/=(float f)
    {
        for (int k = 0; k < 4; ++k)
            (&x)[k] = (1.0f / f) * (&x)[k];
    }

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Matrix_00539cc0
{
    float m[16];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
extern "C" Vec4_00539cc0* __stdcall D3DXVec4Transform(Vec4_00539cc0* pkOut, const Vec4_00539cc0* pk,
                                                      const Matrix_00539cc0* pkM);

// src: GUESS (confidence: low)
__forceinline Vec2_00539cc0 operator-(Vec2_00539cc0 k)
{
    return Vec2_00539cc0(-k.x, -k.y);
}
// src: GUESS (confidence: low)
__forceinline Vec2_00539cc0 operator+(Vec2_00539cc0 a, Vec2_00539cc0 b)
{
    return Vec2_00539cc0(a.x + b.x, a.y + b.y);
}
// src: GUESS (confidence: low)
__forceinline Vec2_00539cc0 operator-(Vec2_00539cc0 a, Vec2_00539cc0 b)
{
    return (-b) + a;
}
// src: GUESS (confidence: low)
__forceinline float GetLength(const Vec2_00539cc0& k)
{
    return sqrtf(k.x * k.x + k.y * k.y);
}

// A bounding box: the parts used here.
// src: GUESS (confidence: low)
class Box_00539cc0
{
public:
    // src: GUESS (confidence: low)
    float GetScreenSize_00539cc0(const Matrix_00539cc0* pk) const;

    int m_ai0[67];  // src: GUESS (confidence: low)
    Vec3_00539cc0 m_kMin;  // src: GUESS (confidence: low)
    Vec3_00539cc0 m_kMax;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
__forceinline void UseNumbers_00539cc0(int i)
{
    const int i0 = i, i1 = i0, i2 = i1, i3 = i2, i4 = i3, i5 = i4, i6 = i5, i7 = i6, i8 = i7, i9 = i8;
    const int j0 = i9, j1 = j0, j2 = j1, j3 = j2, j4 = j3, j5 = j4, j6 = j5, j7 = j6, j8 = j7, j9 = j8;
}

// Gets half the length in pixels of the longest of the box's four diagonals on the screen.
float Box_00539cc0::GetScreenSize_00539cc0(const Matrix_00539cc0* pk) const
{
    UseNumbers_00539cc0(0);
    UseNumbers_00539cc0(0);
    UseNumbers_00539cc0(0);
    UseNumbers_00539cc0(0);
    UseNumbers_00539cc0(0);
    UseNumbers_00539cc0(0);
    UseNumbers_00539cc0(0);
    UseNumbers_00539cc0(0);
    UseNumbers_00539cc0(0);
    UseNumbers_00539cc0(0);
    UseNumbers_00539cc0(0);
    UseNumbers_00539cc0(0);
    UseNumbers_00539cc0(0);
    UseNumbers_00539cc0(0);
    UseNumbers_00539cc0(0);
    const float fX0 = m_kMin.x;
    const float fY0 = m_kMin.y;
    const float fZ0 = m_kMin.z;
    const float fX1 = m_kMax.x;
    const float fY1 = m_kMax.y;
    const float fZ1 = m_kMax.z;
    Vec4_00539cc0 akFrom[4];
    Vec4_00539cc0 akTo[4];
    akFrom[0].SetPoint(fX0, fY0, fZ0);
    akFrom[0].w = 1.0f;
    akTo[0].SetPoint(fX1, fY1, fZ1);
    akTo[0].w = 1.0f;
    akFrom[1].SetPoint(fX0, fY0, fZ1);
    akFrom[1].w = 1.0f;
    akTo[1].SetPoint(fX1, fY1, fZ0);
    akTo[1].w = 1.0f;
    akFrom[2].SetPoint(fX0, fY1, fZ1);
    akFrom[2].w = 1.0f;
    akTo[2].SetPoint(fX1, fY0, fZ0);
    akTo[2].w = 1.0f;
    akFrom[3].SetPoint(fX0, fY1, fZ0);
    akFrom[3].w = 1.0f;
    akTo[3].SetPoint(fX1, fY0, fZ1);
    akTo[3].w = 1.0f;
    float fMax = 0.0f;
    for (unsigned int i = 0; i < 4; ++i)
    {
        Vec4_00539cc0* pkFrom = &akFrom[i];
        D3DXVec4Transform(pkFrom, pkFrom, pk);
        Vec4_00539cc0* pkTo = &akTo[i];
        D3DXVec4Transform(pkTo, pkTo, pk);
        *pkFrom /= pkFrom->w;
        *pkTo /= pkTo->w;
        const float f = GetLength(Vec2_00539cc0(akFrom[i].x, akFrom[i].y) - Vec2_00539cc0(akTo[i].x, akTo[i].y)) * 0.5f;
        fMax = f > fMax ? f : fMax;
    }
    return fMax * (unsigned int)g_iWidth_00583610 * 0.5f;
}
