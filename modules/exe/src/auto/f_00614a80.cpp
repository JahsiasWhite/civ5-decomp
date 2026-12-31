// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// Walks along the places of a way and queues a side branch of the given kind each time a step's length has been
// covered.
// c5d-review: __declspec(noalias) on the list's Alloc keeps the item's fields in the order the original stores them.
#include <math.h>

// src: GUESS (confidence: low)
struct Vec2_00614a80
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_00614a80() {}

    // src: GUESS (confidence: low)
    __forceinline Vec2_00614a80(float fX, float fY) : x(fX), y(fY) {}

    // src: GUESS (confidence: low)
    __forceinline Vec2_00614a80(const Vec2_00614a80& k) : x(k.x), y(k.y) {}

    // src: GUESS (confidence: low)
    __forceinline Vec2_00614a80 operator-() const { return Vec2_00614a80(-x, -y); }

    // src: GUESS (confidence: low)
    __forceinline Vec2_00614a80 operator+(Vec2_00614a80 k) const { return Vec2_00614a80(x + k.x, y + k.y); }

    // src: GUESS (confidence: low)
    __forceinline Vec2_00614a80 operator-(Vec2_00614a80 k) const { return -k + *this; }

    // src: GUESS (confidence: low)
    __forceinline Vec2_00614a80 operator*(float f) const { return Vec2_00614a80(x * f, y * f); }

    // src: GUESS (confidence: low)
    __forceinline Vec2_00614a80 operator*(Vec2_00614a80 k) const { return Vec2_00614a80(x * k.x, y * k.y); }
    // src: GUESS (confidence: low)
    __forceinline float GetLength() const { return LengthOf(*this); }
    // src: GUESS (confidence: low)
    // The squares are kept in an array first.
    static __forceinline float LengthOf(const Vec2_00614a80& k)
    {
        const float afSquares[2] = { k.x * k.x, k.y * k.y };
        const Vec2_00614a80& q = *(const Vec2_00614a80*)afSquares;
        return sqrtf(q.x + q.y);
    }
    // src: GUESS (confidence: low)
    __forceinline Vec2_00614a80& operator*=(float f) { x *= f; y *= f; return *this; }
    // src: GUESS (confidence: low)
    __forceinline Vec2_00614a80 GetUnit() const { Vec2_00614a80 k(*this); k *= 1.0f / GetLength(); return k; }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PlainVec2_00614a80
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_00612430
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
    unsigned char m_ucLineKind;  // src: GUESS (confidence: low)
    unsigned char m_ucSide;  // src: GUESS (confidence: low)
    PlainVec2_00614a80 m_kPlace;  // src: GUESS (confidence: low)
    PlainVec2_00614a80 m_kDir;  // src: GUESS (confidence: low)
    int m_i1c;  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
    unsigned int m_uiNode;  // src: GUESS (confidence: low)
    int m_i2c;  // src: GUESS (confidence: low)
};
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastAllocator
{
public:
    // src: SDK [0x00612cc0]
    __declspec(noalias) unsigned int Alloc(const T& x);
};
typedef FFastAllocator<Elem_00612430, true, 0x2f, 0> Alloc_00612430;
// src: GUESS (confidence: low)
struct NodeList_00612060
{
    // src: GUESS (confidence: low) [0x00612060]
    void InsertBefore(int node, int before);

    // src: GUESS (confidence: low)
    __forceinline void PushFrontExisting(unsigned int uiNode)
    {
        unsigned int uiOldFirst = m_uiFirst;
        m_uiFirst = uiNode;
        ++m_uiSize;
        if (m_uiLast == 0xfffffff)
            m_uiLast = uiNode;
        InsertBefore(uiNode, uiOldFirst);
    }

    Alloc_00612430* m_pAlloc;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_00614240
{
public:

    // src: GUESS (confidence: low)
    __forceinline void PushFront(const Elem_00612430& kItem, unsigned int uiList)
    {
        NodeList_00612060& kList = m_pLists[uiList];
        kList.PushFrontExisting(kList.m_pAlloc->Alloc(kItem));
        ++m_iCount;
    }

    int m_iCount;  // src: GUESS (confidence: low)
    int m_ai04[5];  // src: GUESS (confidence: low)
    NodeList_00612060* m_pLists;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Finder_00615790
{
public:
    // src: GUESS (confidence: low) [0x00614a80]
    void QueueBranches(const Vec2_00614a80* pkPlace, const Vec2_00614a80* pkEnd, unsigned char ucKind);

    char m_ac00[0x50];  // src: GUESS (confidence: low)
    float m_fStep;  // src: GUESS (confidence: low)
    char m_ac54[0xd4 - 0x54];  // src: GUESS (confidence: low)
    Queue_00614240 m_kQueue;  // src: GUESS (confidence: low)
};

void Finder_00615790::QueueBranches(const Vec2_00614a80* pkPlace, const Vec2_00614a80* pkEnd, unsigned char ucKind)
{
    if (pkPlace == pkEnd)
        return;
    float fDone = 0.0f;
    float fStep = m_fStep;
    Vec2_00614a80 kLast = *pkPlace;
    pkPlace++;
    for (; pkPlace != pkEnd; pkPlace++)
    {
        Vec2_00614a80 kNow = *pkPlace;
        Vec2_00614a80 kWay = kNow - kLast;
        fDone += kWay.GetLength();
        if (fStep < fDone)
        {
            fDone -= fStep;
            Vec2_00614a80 kMiddle = (kNow + kLast) * 0.5f;
            Vec2_00614a80 kTurned;
            kTurned.x = kWay.y;
            float fLength = 0.0f;
            kTurned.y = -kWay.x;
            fLength += kTurned.GetLength();
            const Vec2_00614a80 kSide((1.0f / fLength) * kTurned.x, (1.0f / fLength) * kTurned.y);
            Elem_00612430 kItem;
            kItem.m_ucLineKind = ucKind != 2 ? 2 : 1;
            kItem.m_kPlace = (const PlainVec2_00614a80&)kMiddle;
            kItem.m_ucKind = 1;
            kItem.m_kDir = (const PlainVec2_00614a80&)kSide;
            m_kQueue.PushFront(kItem, 1);
        }
        kLast = kNow;
    }
}
