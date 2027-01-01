// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Constructor of the scene that f_005870b0.cpp holds: two records, three empty short lists, an offset and a scale for
// each axis, and a generator of random numbers that starts at 7. The lists' items are left as they are.
#include <new>

// src: GUESS (confidence: low)
class First_005c79f0
{
public:
    // src: GUESS (confidence: low) [0x00850fb0]
    First_005c79f0();

private:
    int m_ai0[32];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_005c79f0
{
public:
    // src: GUESS (confidence: low) [0x00850d00]
    Second_005c79f0();

private:
    int m_ai0[24];  // src: GUESS (confidence: low)
};

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    __forceinline BaseVector() {}
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};
// src: SDK
template <class T, unsigned int L, bool bPODType> class FStaticVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    __forceinline FStaticVector()
    {
        this->m_pData = new ((void*)m_aData) T[L];
        this->m_uiCurrSize = 0;
        this->m_uiCurrMaxSize = L;
    }
    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};

// src: GUESS (confidence: low)
template <int SIZE> struct Item_0056dbf0
{
    __forceinline Item_0056dbf0() {}
    int m_ai00[SIZE / 4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_0056dbf0
{
    __forceinline Vec3_0056dbf0(float fX, float fY, float fZ) : m_fX(fX), m_fY(fY), m_fZ(fZ) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// The generator of f_0057b8e0.cpp, with its modulus and scale kept in it.
// src: GUESS (confidence: low)
class Random_0056dbf0
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Random_0056dbf0(unsigned int uiSeed)
        : m_uiFirstSeed(uiSeed), m_uiSeed(uiSeed), m_uiModulus(0xffffcfef), m_dScale(2.3283131071116735e-10)
    {
        m_iCalls = 0;
    }

private:
    unsigned int m_uiFirstSeed;  // src: GUESS (confidence: low)
    int m_iCalls;                // src: GUESS (confidence: low)
    unsigned int m_uiSeed;       // src: GUESS (confidence: low)
    unsigned int m_uiModulus;    // src: GUESS (confidence: low)
    double m_dScale;             // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Scene_005870b0
{
public:
    // src: GUESS (confidence: low) [0x0056dbf0]
    Scene_005870b0();

private:
    First_005c79f0 m_kFirst;                                // src: GUESS (confidence: low)
    Second_005c79f0 m_kSecond;                              // +0x080, src: GUESS (confidence: low)
    FStaticVector<Item_0056dbf0<0x68>, 4, false> m_kListA;  // +0x0e0, src: GUESS (confidence: low)
    FStaticVector<Item_0056dbf0<0x38>, 4, false> m_kListB;  // +0x290, src: GUESS (confidence: low)
    FStaticVector<Item_0056dbf0<0x50>, 4, false> m_kListC;  // +0x380, src: GUESS (confidence: low)
    Vec3_0056dbf0 m_kOffset;                                // +0x4d0, src: GUESS (confidence: low)
    Vec3_0056dbf0 m_kScale;                                 // +0x4dc, src: GUESS (confidence: low)
    int m_ai4e8[2];                                         // src: GUESS (confidence: low)
    Random_0056dbf0 m_kRandom;                              // +0x4f0, src: GUESS (confidence: low)
    int m_ai508[2];                                         // src: GUESS (confidence: low)
};

Scene_005870b0::Scene_005870b0() : m_kOffset(0.0f, 0.0f, 0.0f), m_kScale(1.0f, 1.0f, 1.0f), m_kRandom(7)
{
}
