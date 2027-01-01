// c5d-cflags: -/EHsc -/GL
// Constructor of the map view's camera: nothing shown, and the settings of its movement.
#include <xmmintrin.h>

// src: GUESS (confidence: low)
struct Vec4_005fefb0
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_005fefb0(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    // src: GUESS (confidence: low)
    __forceinline Vec4_005fefb0() {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_005fefb0
{
    // src: GUESS (confidence: low)
    __forceinline List_005fefb0()
    {
        m_uiCurrSize = 0;
        m_uiCurrMaxSize = 0;
        m_pData = 0;
    }
    void* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline int ToInt_005fefb0(const float& f) { return _mm_cvttss_si32(_mm_load_ss(&f)); }
// src: GUESS (confidence: low)
struct Settings_005fefb0
{
    // src: GUESS (confidence: low)
    __forceinline Settings_005fefb0()
    {
        m_f00 = 6.0f;
        m_f04 = 5.0f;
        m_kFirst.z = 0.1f; m_kFirst.w = 0.0f; m_kFirst.x = 5.0f; m_kFirst.y = 2.0f;
        m_kSecond.z = 0.3f; m_kSecond.w = 0.0f; m_kSecond.x = 2.0f; m_kSecond.y = 2.0f;
        m_kThird.z = 0.4f; m_kThird.w = 0.0f; m_kThird.x = 4.0f; m_kThird.y = 2.0f;
        m_kFourth.z = 0.2f; m_kFourth.w = 0.0f; m_kFourth.x = 2.0f; m_kFourth.y = 2.0f;
        m_iMost = ToInt_005fefb0(2.75f);
        m_iTwice = m_iMost * 2;
    }
    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    int m_iMost;  // src: GUESS (confidence: low)
    int m_iTwice;  // src: GUESS (confidence: low)
    Vec4_005fefb0 m_kFirst;  // src: GUESS (confidence: low)
    Vec4_005fefb0 m_kSecond;  // src: GUESS (confidence: low)
    Vec4_005fefb0 m_kThird;  // src: GUESS (confidence: low)
    Vec4_005fefb0 m_kFourth;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Selection_005fefb0
{
    // src: GUESS (confidence: low)
    __forceinline Selection_005fefb0()
    {
        m_i4838 = 0;
        m_uiSelected = 0xfffffff;
    }
    unsigned int m_uiSelected;  // src: GUESS (confidence: low)
    int m_i4838;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Camera_005fefb0
{
public:
    // src: GUESS (confidence: low) [0x005fefb0]
    Camera_005fefb0();

    Vec4_005fefb0 m_kAt;  // src: GUESS (confidence: low)
    Vec4_005fefb0 m_kWay;  // src: GUESS (confidence: low)
    int m_ai20[4];  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    char m_ac34[0x4800];  // src: GUESS (confidence: low)
    Selection_005fefb0 m_kSel;  // src: GUESS (confidence: low)
    List_005fefb0 m_kList;  // src: GUESS (confidence: low)
    Settings_005fefb0 m_kSettings;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005fefb0]
Camera_005fefb0::Camera_005fefb0()
    : m_kAt(0.0f, 0.0f, 0.0f, 0.0f), m_kWay(1.0f, 0.0f, 0.0f, 1.0f), m_iCount(0)
{
}
