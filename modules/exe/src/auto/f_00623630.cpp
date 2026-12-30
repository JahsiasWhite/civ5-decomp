// c5d-cflags: -/EHsc -/GL +/GS-
// Checks the key of a content package: its bytes are mixed with a fixed set of bytes, and the MD5 sum of the result has to
// be the key. The mixing itself comes first.
// c5d-review: noalias on GrowSize and SetSize, so that the vector's fields stay in registers over the calls as they do in the exe.
#include <new>
#include <string.h>
#include <algorithm>

// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* pBlock);

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    __declspec(noalias) void GrowSize(unsigned int uiFit);
    // src: SDK
    __declspec(noalias) void SetSize(unsigned int uiSize);
    // src: SDK
    unsigned int push_back(const T& element);
    // The same, compiled in place.
    // src: GUESS (confidence: low)
    __forceinline void Add(const T& element)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)(this->m_pData + this->m_uiCurrSize)) T(element);
        this->m_uiCurrSize++;
    }
};
// src: GUESS (confidence: low)
struct Elem_006219e0
{
    char m_c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_004d7320
{
    char m_c;  // src: GUESS (confidence: low)
};
// Bytes. The step that sets the size and the one that lets it grow were named with two element types.
// src: GUESS (confidence: low)
class Bytes_00625440 : public FFastVector<Elem_004d7320, false, 0, 0>
{
public:
    // src: GUESS (confidence: low)
    __forceinline Bytes_00625440()
    {
        m_uiCurrSize = 0;
        m_uiCurrMaxSize = 0;
        m_pData = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline void Free() { FireFreeAligned(m_pData); }
    // src: GUESS (confidence: low)
    __forceinline void Append(char c)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        Elem_004d7320* pk = &m_pData[m_uiCurrSize];
        if (pk)
            pk->m_c = c;
        ++m_uiCurrSize;
    }
    // src: GUESS (confidence: low)
    __forceinline void Copy(const Elem_004d7320& kElement)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        Elem_004d7320* pk = &m_pData[m_uiCurrSize];
        if (pk)
            *pk = kElement;
        ++m_uiCurrSize;
    }
    // src: GUESS (confidence: low)
    __forceinline void Reserve(unsigned int uiSize) { ((FFastVector<Elem_006219e0, false, 0,
                                                        0>*)this)->SetSize(uiSize); }
};

// src: GUESS (confidence: low) [0x00a34180]
extern const Elem_004d7320 g_akKey_00625440[16];
// src: LIB
struct MD5Context_00485820
{
    // src: GUESS (confidence: low) [0x00485820]
    void Init();
    int m_ai00[0x16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Md5_004859c0 : public MD5Context_00485820
{
public:
    // src: GUESS (confidence: low) [0x00485850]
    void Update(const void* pvData, unsigned int uiSize);
    // src: GUESS (confidence: low) [0x004858f0]
    void Finish();
    char m_acDigest[16];  // src: GUESS (confidence: low)
    int m_i68;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Package_00621c70
{
public:
    // src: GUESS (confidence: low) [0x00623630]
    void Check_00625440(const Bytes_00625440& kKey, const Bytes_00625440& kBytes);

private:
    int m_ai00[0x11];  // src: GUESS (confidence: low)
    unsigned int m_uiState;  // src: GUESS (confidence: low)
};

// Puts two lists of bytes together: one byte from each in turn, starting the second list again when it runs out, or simply
// one list after the other.
// src: GUESS (confidence: low) [0x00623210]
static void Mix_00625440(const Bytes_00625440& kFirst, const Bytes_00625440& kSecond, Bytes_00625440& kMixed,
                         bool bInTurn)
{
    unsigned int uiFirst = kFirst.m_uiCurrSize;
    const Elem_004d7320* pkSecond = kSecond.m_pData;
    const Elem_004d7320* pkFirst = kFirst.m_pData;
    const unsigned int uiSecondSize = kSecond.m_uiCurrSize;
    unsigned int uiSecond = uiSecondSize;
    if (bInTurn)
    {
        const unsigned int uiCount = std::max(uiFirst * 2, uiFirst + uiSecondSize);
        for (unsigned int i = 0; i < uiCount; ++i)
        {
            if (uiFirst != 0 && !(i & 1))
            {
                kMixed.Copy(*pkFirst);
                ++pkFirst;
                --uiFirst;
            }
            else if ((i & 1) || uiFirst == 0)
            {
                kMixed.Copy(*pkSecond);
                ++pkSecond;
                if (--uiSecond == 0)
                {
                    uiSecond = uiSecondSize;
                    pkSecond = kSecond.m_pData;
                }
            }
        }
    }
    else
    {
        while (uiFirst != 0)
        {
            --uiFirst;
            kMixed.Copy(*pkFirst);
            ++pkFirst;
        }
        while (uiSecond != 0)
        {
            --uiSecond;
            kMixed.Copy(*pkSecond);
            ++pkSecond;
        }
    }
}

void Package_00621c70::Check_00625440(const Bytes_00625440& kKey, const Bytes_00625440& kBytes)
{
    Bytes_00625440 kFixed;
    kFixed.Reserve(16);
    for (unsigned int i = 0; i < 16; ++i)
        kFixed.Copy(g_akKey_00625440[i]);
    Bytes_00625440 kMixed;
    Mix_00625440(kBytes, kFixed, kMixed, true);
    Md5_004859c0 kSum;
    kSum.Init();
    kSum.Update(kMixed.m_pData, kMixed.m_uiCurrSize);
    kSum.Finish();
    if (kKey.m_uiCurrSize == 16 && memcmp(kSum.m_acDigest, kKey.m_pData, 16) == 0)
        m_uiState |= 1;
    kMixed.Free();
    kFixed.Free();
}
