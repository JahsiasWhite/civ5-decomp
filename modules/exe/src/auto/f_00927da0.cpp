// c5d-cflags: -/EHsc
// Global objects that need no preparation, but give something back at the end of the program: the start-up code only
// registers their destructors. Each object stands for two functions, the registration and the destructor.
#include <malloc.h>
#include <stdlib.h>

// Frees a block that FireWorks' allocators have given out.
// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: GUESS (confidence: low)
inline void FreeAligned_00927da0(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        _aligned_free(pBlock);
}

// src: GUESS (confidence: low)
class Buffer_00927da0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Buffer_00927da0()
    {
        FreeAligned_00927da0(m_pData);
    }

    void* m_pData;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct TextHeader_00927da0
{
    int m_iLength;  // src: GUESS (confidence: low)
    int m_iCapacity;  // src: GUESS (confidence: low)
    short m_s08;  // src: GUESS (confidence: low)
    unsigned short m_usFixed;  // src: GUESS (confidence: low)
};
extern TextHeader_00927da0 g_kEmptyHeader_00927da0;  // src: GUESS (confidence: low) [0x060274cc]
extern wchar_t g_wszEmpty_00489900[];  // src: GUESS (confidence: low) [0x060274d8]

// src: GUESS (confidence: low)
class Text_00927da0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Text_00927da0()
    {
        TextHeader_00927da0* pkHeader = (TextHeader_00927da0*)m_pszText - 1;
        if (pkHeader && pkHeader != &g_kEmptyHeader_00927da0 && pkHeader->m_usFixed == 0)
        {
            if (!TryFreeSmallObject_0045dc20(pkHeader))
                free(pkHeader);
        }
        m_pszText = g_wszEmpty_00489900;
    }

    wchar_t* m_pszText;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Vector_00927da0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Vector_00927da0()
    {
        if (m_pBegin)
            FStringFree(m_pBegin);
        m_pBegin = 0;
        m_pEnd = 0;
        m_pCapacityEnd = 0;
    }

    void* m_pBegin;  // src: GUESS (confidence: low)
    void* m_pEnd;  // src: GUESS (confidence: low)
    void* m_pCapacityEnd;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class AlignedVector_00927da0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~AlignedVector_00927da0()
    {
        if (m_pBegin)
            FireFreeAligned(m_pBegin);
        m_pBegin = 0;
        m_pEnd = 0;
        m_pCapacityEnd = 0;
    }

    void* m_pBegin;  // src: GUESS (confidence: low)
    void* m_pEnd;  // src: GUESS (confidence: low)
    void* m_pCapacityEnd;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class FastVector_00927da0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~FastVector_00927da0()
    {
        FireFreeAligned(m_pData);
    }

    void* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};

// The first elements are in the object itself.
// src: GUESS (confidence: low)
class StaticVector_00927da0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~StaticVector_00927da0()
    {
        if (m_pData != m_aiFirst)
            FireFreeAligned(m_pData);
    }

    void* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    int m_aiFirst[1];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Empty_00927da0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Empty_00927da0() {}
};

// src: GUESS (confidence: low)
class TwoVectors_00927da0
{
public:
    FastVector_00927da0 m_kFirst;  // src: GUESS (confidence: low)
    FastVector_00927da0 m_kSecond;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class FourVectors_00927da0
{
public:
    FastVector_00927da0 m_kFirst;  // src: GUESS (confidence: low)
    FastVector_00927da0 m_kSecond;  // src: GUESS (confidence: low)
    FastVector_00927da0 m_kThird;  // src: GUESS (confidence: low)
    FastVector_00927da0 m_kFourth;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class SixVectors_00927da0
{
public:
    FastVector_00927da0 m_kFirst;  // src: GUESS (confidence: low)
    FastVector_00927da0 m_kSecond;  // src: GUESS (confidence: low)
    FastVector_00927da0 m_kThird;  // src: GUESS (confidence: low)
    int m_aiMiddle[2];  // src: GUESS (confidence: low)
    FastVector_00927da0 m_kFourth;  // src: GUESS (confidence: low)
    FastVector_00927da0 m_kFifth;  // src: GUESS (confidence: low)
    int m_aiValues[0x100f];  // src: GUESS (confidence: low)
    FastVector_00927da0 m_kSixth;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class MixedVectors_00927da0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~MixedVectors_00927da0()
    {
        FStringFree(m_pData);
    }

    void* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    FastVector_00927da0 m_kSecond;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x06027614]
Buffer_00927da0 g_kBuffer_06027614;
// src: GUESS (confidence: low) [0x06027620]
Buffer_00927da0 g_kBuffer_06027620;
// src: GUESS (confidence: low) [0x0602762c]
Buffer_00927da0 g_kBuffer_0602762c;
// src: GUESS (confidence: low) [0x00b48828]
Text_00927da0 g_kText_00b48828;
// src: GUESS (confidence: low) [0x00b4882c]
Text_00927da0 g_kText_00b4882c;
// src: GUESS (confidence: low) [0x00b48830]
Text_00927da0 g_kText_00b48830;
// src: GUESS (confidence: low) [0x00b48838]
Text_00927da0 g_kText_00b48838;
// src: GUESS (confidence: low) [0x00b4883c]
Text_00927da0 g_kText_00b4883c;
// src: GUESS (confidence: low) [0x00b48850]
Text_00927da0 g_kText_00b48850;
// src: GUESS (confidence: low) [0x00b54e64]
Vector_00927da0 g_kVector_00b54e64;
// src: GUESS (confidence: low) [0x00b54e74]
Vector_00927da0 g_kVector_00b54e74;
// src: GUESS (confidence: low) [0x00b54e84]
Vector_00927da0 g_kVector_00b54e84;
// src: GUESS (confidence: low) [0x00b54e94]
Vector_00927da0 g_kVector_00b54e94;
// src: GUESS (confidence: low) [0x00b562d4]
AlignedVector_00927da0 g_kAlignedVector_00b562d4;
// src: GUESS (confidence: low) [0x00b562e0]
FastVector_00927da0 g_kFastVector_00b562e0;
// src: GUESS (confidence: low) [0x00b9bb78]
FastVector_00927da0 g_kFastVector_00b9bb78;
// src: GUESS (confidence: low)
Empty_00927da0 g_kEmpty_00928ac0;
// src: GUESS (confidence: low) [0x00c27228]
FourVectors_00927da0 g_kFourVectors_00c27228;
// src: GUESS (confidence: low)
Empty_00927da0 g_kEmpty_00928f90;
// src: GUESS (confidence: low) [0x01891c04]
AlignedVector_00927da0 g_kAlignedVector_01891c04;
// src: GUESS (confidence: low)
Empty_00927da0 g_kEmpty_0092a130;
// src: GUESS (confidence: low) [0x00a2ed64]
SixVectors_00927da0 g_kSixVectors_00a2ed64;
// src: GUESS (confidence: low) [0x00a33f80]
TwoVectors_00927da0 g_kTwoVectors_00a33f80;
// src: GUESS (confidence: low) [0x02bf5134]
FastVector_00927da0 g_kFastVector_02bf5134;
// src: GUESS (confidence: low)
Empty_00927da0 g_kEmpty_0092a510;
// src: GUESS (confidence: low) [0x02bf537c]
Vector_00927da0 g_kVector_02bf537c;
// src: GUESS (confidence: low) [0x00a34904]
MixedVectors_00927da0 g_kMixedVectors_00a34904;
// src: GUESS (confidence: low)
Empty_00927da0 g_kEmpty_0092a660;
// src: GUESS (confidence: low)
Empty_00927da0 g_kEmpty_0092a860;
// src: GUESS (confidence: low) [0x00b21d88]
StaticVector_00927da0 g_kStaticVector_00b21d88;
// src: GUESS (confidence: low) [0x02c62128]
FastVector_00927da0 g_kFastVector_02c62128;
// src: GUESS (confidence: low) [0x02c62134]
FastVector_00927da0 g_kFastVector_02c62134;
// src: GUESS (confidence: low) [0x00b30f40]
StaticVector_00927da0 g_kStaticVector_00b30f40;
// src: GUESS (confidence: low)
Empty_00927da0 g_kEmpty_00935e90;
// src: GUESS (confidence: low) [0x05de5de0]
AlignedVector_00927da0 g_kAlignedVector_05de5de0;
