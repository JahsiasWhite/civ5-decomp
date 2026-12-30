// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) on the called functions stands for what the original build knew about them: they don't
// touch the memory this function keeps in registers.
// Adds a string with a value to the pool, unless it is there already.
#include <string.h>
#include <map>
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
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: GUESS (confidence: low)
    __declspec(noalias) void push_back_copy(const T& element, unsigned int uiNum);
};
// src: GUESS (confidence: low)
struct Elem_004c3c90
{
    // src: GUESS (confidence: low)
    char m_ac[1];
};
// src: GUESS (confidence: low)
struct PooledStringLess_004c19a0
{
    // src: GUESS (confidence: low)
    const char** m_ppPool;
    // src: GUESS (confidence: low)
    __declspec(noalias) bool operator()(int iLeft, int iRight) const;
};
// src: GUESS (confidence: low)
typedef std::map<int, int, PooledStringLess_004c19a0> PooledStringSet_004c19a0;
// src: GUESS (confidence: low) [0x004e58b0]
template <> __declspec(noalias) int& PooledStringSet_004c19a0::operator[](const int& iKey);
// src: GUESS (confidence: low)
class StringPool_004c61e0
{
public:
    // src: GUESS (confidence: low) [0x004c61e0]
    __declspec(noalias) int Find(const char* szString);
    // src: GUESS (confidence: low) [0x004e5e80]
    __declspec(noalias) void Add(const char* szString, int iValue);
    // src: GUESS (confidence: low)
    FFastVector<Elem_004c3c90, true, 0x38, 0> m_kText;
    // src: GUESS (confidence: low)
    PooledStringSet_004c19a0 m_kIds;
};

// src: GUESS (confidence: low) [0x004e5e80]
void StringPool_004c61e0::Add(const char* szString, int iValue)
{
    if (!(Find(szString) == -1))
        return;
    int iOffset = m_kText.m_uiCurrSize;
    unsigned int uiOffset = iOffset;
    int uiLength = strlen(szString) + 1;
    Elem_004c3c90 kFill;
    kFill.m_ac[0] = '\n';
    m_kText.push_back_copy(kFill, uiLength);
    strcpy(uiOffset + m_kText.m_pData->m_ac, szString);
    m_kIds[iOffset] = iValue;
}
