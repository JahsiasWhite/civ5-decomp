// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE

// Scatters things over a layer: tries random places that aren't too near to the ones there already, and keeps those that
// the layer's mask allows.
#include <new>
#include <math.h>
#include <stdlib.h>
// src: GUESS (confidence: low)
struct D3DXVECTOR4
{
    // src: GUESS (confidence: low)
    __forceinline D3DXVECTOR4() {}
    // src: GUESS (confidence: low)
    __forceinline D3DXVECTOR4(const float& fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
    // src: GUESS (confidence: low)
    float w;
};
// src: GUESS (confidence: low)
struct D3DXMATRIX
{
    // src: GUESS (confidence: low)
    float m_aaf[4][4];
};
// src: GUESS (confidence: low)
extern "C" D3DXVECTOR4* __stdcall D3DXVec4Transform(D3DXVECTOR4* pOut, const D3DXVECTOR4* pV, const D3DXMATRIX* pM);
// src: GUESS (confidence: low)
struct Matrix44_0050cf50;
// src: GUESS (confidence: low) [0x00c165e0]
extern Matrix44_0050cf50 g_viewProj_0050cf50;
// src: GUESS (confidence: low) [0x00c165a0]
extern D3DXMATRIX g_kScreenMatrix_0050d010;
// src: GUESS (confidence: low)
struct Vec2_005979b0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_005979b0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005979b0(const Vec2_005979b0& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005979b0 operator-() const { Vec2_005979b0 k(*this); k.x = -k.x; k.y = -k.y; return k; }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005979b0 operator+(const Vec2_005979b0& k) const { return Vec2_005979b0(x + k.x, y + k.y); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005979b0 operator-(const Vec2_005979b0& k) const { return *this + -k; }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005979b0& operator*=(float f) { x *= f; y *= f; return *this; }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005979b0 operator*(float f) const { return Vec2_005979b0(x * f, y * f); }
    // src: GUESS (confidence: low)
    __forceinline float Length() const { return sqrtf(x * x + y * y); }
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};
// src: GUESS (confidence: low)
struct Vec3_005979b0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_005979b0(const Vec3_005979b0& k) : y(k.y), x(k.x) { z = k.z; }
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};
// src: GUESS (confidence: low)
struct Elem_00596ae0
{
    // src: GUESS (confidence: low)
    __forceinline Elem_00596ae0(const Vec3_005979b0& kPlace, float fAlpha, const Vec2_005979b0& kAt, float fSize)
        : m_kPlace(kPlace), m_fAlpha(fAlpha), m_kAt(kAt), m_fSize(fSize) {}
    // src: GUESS (confidence: low)
    Vec3_005979b0 m_kPlace;
    // src: GUESS (confidence: low)
    float m_fAlpha;
    // src: GUESS (confidence: low)
    Vec2_005979b0 m_kAt;
    // src: GUESS (confidence: low)
    float m_fSize;
};
// FireWorks container pieces (FFastVector.h), only what this needs.
// src: GUESS (confidence: low)
template <class T, bool bPODType> class BaseVector
{
public:
    // src: GUESS (confidence: low)
    struct FDefaultFastVectorAllocator;
    // src: GUESS (confidence: low)
    T* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};
// src: GUESS (confidence: low)
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: GUESS (confidence: low) [0x00596ae0]
    void GrowSize(unsigned int uiSize);
};
// src: GUESS (confidence: low)
struct Mask_005979b0
{
    // src: GUESS (confidence: low)
    unsigned char m_aauc[128][128];
    // src: GUESS (confidence: low)
    int m_ai4000[2];
};
// src: GUESS (confidence: low)
__forceinline float Random_005979b0() { return rand() * (1.0f / 32767.0f); }
// src: GUESS (confidence: low)
class Scatter_005979b0
{
public:
    // src: GUESS (confidence: low) [0x005979b0]
    void Fill(FFastVector<Elem_00596ae0, false, 49, 0>& kList, int iLayer);
private:
    // src: GUESS (confidence: low)
    int m_ai000[41];
    // src: GUESS (confidence: low)
    Mask_005979b0* m_pkMasks;
    // src: GUESS (confidence: low)
    int m_ai0a8[32];
    // src: GUESS (confidence: low)
    int m_iCount;
    // src: GUESS (confidence: low)
    int m_ai12c[3];
    // src: GUESS (confidence: low)
    float m_fApart;
};

// src: GUESS (confidence: low)
void Scatter_005979b0::Fill(FFastVector<Elem_00596ae0, false, 49, 0>& kList, int iLayer)
{
    int iCount = m_iCount;
    for (int i = 0; iCount > i; ++i)
    {
        Vec2_005979b0 kAt(0.0f, 0.0f);
        unsigned int uiTry = 0;
        float fSize = (Random_005979b0() + 1.0f) * 0.5f;
        bool bFree = false;
        while (!bFree && uiTry < 20)
        {
            kAt.x = Random_005979b0();
            kAt.y = Random_005979b0();
            kAt *= 96.0f;
            bFree = true;
            for (unsigned int j = 0; j < kList.m_uiCurrSize; ++j)
            {
                if ((kAt - kList.m_pData[j].m_kAt).Length() < (fSize + kList.m_pData[j].m_fSize) * m_fApart)
                {
                    bFree = false;
                    break;
                }
            }
            ++uiTry;
        }
        if (i > 350 && 20 <= uiTry)
            fSize = 0.0f;
        unsigned int uiX = (unsigned int)((kAt.x / 96.0f) * 127.0f);
        unsigned int uiY = (unsigned int)((1.0f - kAt.y / 96.0f) * 127.0f);
        if (127 >= uiX && uiY <= 127 && m_pkMasks[iLayer].m_aauc[uiY][uiX])
        {
            if (i > 350)
                fSize = 0.0f;
            D3DXVECTOR4 kMiddle(0.0f, 0.0f, -0.0f, 1.0f);
            D3DXVECTOR4 kOnScreen;
            D3DXVec4Transform(&kOnScreen, &kMiddle, (const D3DXMATRIX*)&g_viewProj_0050cf50);
            D3DXVECTOR4 kFrom;
            kFrom.z = 0.0f;
            kFrom.x = kOnScreen.x + kAt.x;
            kFrom.y = kOnScreen.y + kAt.y;
            kFrom.w = 1.0f;
            kFrom.x -= 48.0f;
            kFrom.y -= 48.0f;
            D3DXVECTOR4 kPlace(0.0f, 0.0f, 0.0f, 1.0f);
            D3DXVec4Transform(&kPlace, &kFrom, &g_kScreenMatrix_0050d010);
            if (kList.m_uiCurrSize == kList.m_uiCurrMaxSize)
                kList.GrowSize(kList.m_uiCurrMaxSize);
            new (&kList.m_pData[kList.m_uiCurrSize]) Elem_00596ae0((const Vec3_005979b0&)kPlace, 1.0f, kAt, fSize);
            ++kList.m_uiCurrSize;
        }
        else
            --i;
    }
}
