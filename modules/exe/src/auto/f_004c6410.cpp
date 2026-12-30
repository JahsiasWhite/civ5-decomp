// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Fills a list with fifty marks at random places, makes the shared table if that hasn't happened yet, and works out an angle.
#include <math.h>
#include <new>
#include <stdlib.h>
// src: GUESS (confidence: low)
// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, int iType, const char* szFile, int iLine, int iPool, int iTag);
// src: GUESS (confidence: low) [0x0094e7e0]
extern const char g_szFile_004c2810[];
// src: GUESS (confidence: low)
struct Place_004c3d20
{
    __forceinline Place_004c3d20() {}
    __forceinline Place_004c3d20(const Place_004c3d20& k) : x(k.x), y(k.y) {}

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};
struct Pair_004c3d20
{
    __forceinline Pair_004c3d20() {}
    __forceinline Pair_004c3d20(const Pair_004c3d20& k) : x(k.x), y(k.y) {}

    // src: GUESS (confidence: low)
    int x;
    // src: GUESS (confidence: low)
    int y;
};
struct Elem_004c3d20
{
    __forceinline Elem_004c3d20() {}

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    bool m_b08;
    // src: GUESS (confidence: low)
    bool m_b09;
    // src: GUESS (confidence: low)
    bool m_b0a;
    // src: GUESS (confidence: low)
    Place_004c3d20 m_kPlace;
    // src: GUESS (confidence: low)
    Place_004c3d20 m_kSize;
    // src: GUESS (confidence: low)
    int m_i1c;
    // src: GUESS (confidence: low)
    int m_i20;
    // src: GUESS (confidence: low)
    int m_i24;
    // src: GUESS (confidence: low)
    int m_i28;
    // src: GUESS (confidence: low)
    float m_f2c;
};
// src: GUESS (confidence: low)
template <class T, bool bPODType> class BaseVector
{
public:
    // src: GUESS (confidence: low)
    T* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};
// src: GUESS (confidence: low)
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
// src: GUESS (confidence: low)
class FStaticVector : public BaseVector<T, bPODType>
{
public:
    // src: GUESS (confidence: low)
    void GrowSize(unsigned int uiFit);
    // src: GUESS (confidence: low)
    __forceinline void PushBack(const T& kElem)
    {
        m_bIsResized = false;
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new (&m_pData[m_uiCurrSize]) T(kElem);
        ++m_uiCurrSize;
    }

    // src: GUESS (confidence: low)
    unsigned char m_aData[L * sizeof(T)];
    // src: GUESS (confidence: low)
    bool m_bIsResized;
};
// src: GUESS (confidence: low)
struct Block_004c2810
{
    // src: GUESS (confidence: low)
    __forceinline Block_004c2810() : m_iWidth(0x80), m_iHeight(0x80), m_fA(0.0f), m_fB(0.0f), m_fC(0.0f), m_fD(0.0f) {}

    // src: GUESS (confidence: low)
    char m_ac00[0x4000];
    // src: GUESS (confidence: low)
    int m_iWidth;
    // src: GUESS (confidence: low)
    int m_iHeight;
    // src: GUESS (confidence: low)
    float m_fA;
    // src: GUESS (confidence: low)
    float m_fB;
    // src: GUESS (confidence: low)
    float m_fC;
    // src: GUESS (confidence: low)
    float m_fD;
    // src: GUESS (confidence: low)
    int m_ai4018[2];
};
// src: GUESS (confidence: low)
class Layout_0060b2e0
{
public:
    // src: GUESS (confidence: low) [0x0060b2e0]
    void LoadShapes();
};
// src: GUESS (confidence: low)
class Layouts_0060b170
{
public:
    // src: GUESS (confidence: low) [0x0060b170]
    void AddCityLayouts();
};
// src: GUESS (confidence: low)
struct SharedTable_004c9ef0
{
    // src: GUESS (confidence: low)
    __forceinline void Create()
    {
        if (m_bCreated == 0)
        {
            m_pkBlock = new (1, g_szFile_004c2810, 0x4f, 0x2f, 0) Block_004c2810;
            ((Layout_0060b2e0*)this)->LoadShapes();
            ((Layouts_0060b170*)this)->AddCityLayouts();
            m_bCreated = 1;
        }
    }

    // src: GUESS (confidence: low)
    int m_bCreated;
    // src: GUESS (confidence: low)
    int m_ai04[9];
    // src: GUESS (confidence: low)
    Block_004c2810* m_pkBlock;
};
// src: GUESS (confidence: low) [0x00a2ed60]
extern SharedTable_004c9ef0 g_kTable_00a2ed60;
// src: GUESS (confidence: low) [0x00a32dc8]
extern float g_fAngle_004c6410;
// src: GUESS (confidence: low)
struct Vec2_004c6410
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_004c6410(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline float Length() const { return sqrtf(x * x + y * y); }
    // src: GUESS (confidence: low)
    __forceinline void Normalize()
    {
        const float f = Length();
        x /= f;
        y /= f;
    }

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};
// src: GUESS (confidence: low)
class State_004ce980
{
public:
    // src: GUESS (confidence: low) [0x004c6410]
    void Fill_004c6410(int iUnused);
private:
    // src: GUESS (confidence: low)
    char m_ac0000[0x1ac];
    // src: GUESS (confidence: low)
    FStaticVector<Elem_004c3d20, 50, true, 0x2f, 0> m_kMarks;
};

// src: GUESS (confidence: low)
void State_004ce980::Fill_004c6410(int iUnused)
{
    Vec2_004c6410 kSlope(1.3f, 1.0f);
    Elem_004c3d20 kMark;
    for (int i = 0; i < 50; ++i)
    {
        kMark.m_kPlace.x = (float)(rand() % 1000) * 0.064f;
        kMark.m_kPlace.y = (float)(rand() % 1000) * 0.064f;
        kMark.m_b08 = false;
        m_kMarks.PushBack(kMark);
    }
    g_kTable_00a2ed60.Create();
    kSlope.Normalize();
    g_fAngle_004c6410 = atan2f(kSlope.y, kSlope.x);
}
