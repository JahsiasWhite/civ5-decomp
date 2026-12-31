// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE -/EHsc +/GS-
// Adds an end to one of the overlay's lines; a line that had been drawn is drawn anew.
#include <new>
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
    void GrowSize(unsigned int uiSize);
    // src: GUESS (confidence: low)
    void SetSize(unsigned int uiSize);
    // src: GUESS (confidence: low)
    unsigned int push_back(const T& element)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)&this->m_pData[this->m_uiCurrSize]) T(element);
        return this->m_uiCurrSize++;
    }
};
// src: GUESS (confidence: low)
struct Elem_00662e90
{
    // src: GUESS (confidence: low)
    Elem_00662e90(const Elem_00662e90& k) : m_fX(k.m_fX), m_fY(k.m_fY), m_fZ(k.m_fZ) {}
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fZ;
};
// src: GUESS (confidence: low)
struct Elem_00662fa0
{
    // src: GUESS (confidence: low)
    Elem_00662fa0(const Elem_00662fa0& k) : m_fX(k.m_fX), m_fY(k.m_fY), m_fZ(k.m_fZ), m_fW(k.m_fW) {}
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fZ;
    // src: GUESS (confidence: low)
    float m_fW;
};
// src: GUESS (confidence: low)
class Lines_00663190;
// src: GUESS (confidence: low)
struct Line_00663a00
{
    // src: GUESS (confidence: low)
    bool IsFree() const { return m_cFree != 0; }
    char m_cFree;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_iShapes;
    // src: GUESS (confidence: low)
    int m_ai0c[23];
    // src: GUESS (confidence: low)
    FFastVector<Elem_00662e90, true, 64, 0> m_kPoints;
    // src: GUESS (confidence: low)
    FFastVector<Elem_00662fa0, true, 64, 0> m_kEnds;
};
// src: GUESS (confidence: low)
struct None_00663190
{
    // src: GUESS (confidence: low)
    None_00663190() {}
};
// src: GUESS (confidence: low)
struct Points_00663a00
{
    // src: GUESS (confidence: low)
    Elem_00662e90 m_akPoints[8];
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
};
// src: GUESS (confidence: low)
class Lines_00663190
{
public:
    // src: GUESS (confidence: low)
    bool IsUsed(unsigned int ui) const { return ui < m_uiLines && !m_pkLines[ui].m_cFree; }
    // src: GUESS (confidence: low)
    Line_00663a00& Get(unsigned int ui) { return m_pkLines[ui]; }
    // src: GUESS (confidence: low) [0x00663190]
    void Draw(const unsigned int& uiLine, const None_00663190& kNone);
    // src: GUESS (confidence: low)
    Line_00663a00& GetLine(unsigned int ui) { return *(m_pkLines + ui); }
    // src: GUESS (confidence: low)
    __forceinline Line_00663a00& FlushAndSet(const unsigned int& ui,
                                             int i) { Line_00663a00& k = GetLine(ui); if (k.m_iShapes != i) { Draw(ui,
                                                     None_00663190()); k.m_iShapes = i; } return k; }
    // src: GUESS (confidence: low) [0x00663a00]
    void AddPoints(const unsigned int& uiLine, const Points_00663a00& kPoints);

    // src: GUESS (confidence: low)
    char m_ac000[0x158];
    // src: GUESS (confidence: low)
    Line_00663a00* m_pkLines;
    // src: GUESS (confidence: low)
    unsigned int m_uiLines;
};

// src: GUESS (confidence: low) [0x00663a00]
void Lines_00663190::AddPoints(const unsigned int& ui, const Points_00663a00& kPoints)
{
    if (IsUsed(ui))
    {
        Line_00663a00& k = GetLine(ui);
        Line_00663a00& k2 = FlushAndSet(ui, -1);
        for (unsigned int uiPoint = 0; uiPoint < kPoints.m_uiCount; ++uiPoint)
            k2.m_kPoints.push_back(kPoints.m_akPoints[uiPoint]);
    }
}
