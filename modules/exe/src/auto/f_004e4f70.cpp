// c5d-cflags: -/EHsc -/GL +/GS-
// Sets up a draw for each part of a model: how many entries it needs, room for them, and the entries themselves; then
// adds what the parts' meshes count to the total.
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
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: GUESS (confidence: low) [0x004e3aa0]
    void GrowSize(unsigned int uiFit);
    // src: GUESS (confidence: low)
    unsigned int size() const { return this->m_uiCurrSize; }
    // src: GUESS (confidence: low)
    void SetSize(unsigned int uiSize)
    {
        if (this->m_uiCurrMaxSize < uiSize)
            GrowSize(uiSize);
        this->m_uiCurrSize = uiSize < this->m_uiCurrMaxSize ? uiSize : this->m_uiCurrMaxSize;
    }
};

// src: GUESS (confidence: low)
struct Elem_004e3aa0
{
    // src: GUESS (confidence: low)
    int m_ai00[8];
};

// src: GUESS (confidence: low)
struct Item_005622d0;
// src: GUESS (confidence: low)
struct Object_005623e0
{
    // src: GUESS (confidence: low)
    __forceinline const Item_005622d0* GetMesh(unsigned int i) const { return m_ppkMeshes[i]; }
    // src: GUESS (confidence: low)
    int m_ai00[19];
    // src: GUESS (confidence: low)
    unsigned int m_uiMeshes;  // +0x4c
    // src: GUESS (confidence: low)
    const Item_005622d0** m_ppkMeshes;  // +0x50
};

// src: GUESS (confidence: low)
class Model_00562220
{
public:
    // src: GUESS (confidence: low) [0x005623e0]
    int CountEntries(const Object_005623e0* pkObject);
    // src: GUESS (confidence: low) [0x00562610]
    void FillDraw(const Object_005623e0* pkObject);
};

// src: GUESS (confidence: low)
class Table_005622d0
{
public:
    // src: GUESS (confidence: low) [0x005622d0]
    int GetValue(const Item_005622d0* pkItem);
};

// src: GUESS (confidence: low)
class Totals_004e4f70
{
public:
    // src: GUESS (confidence: low)
    virtual void Unknown00();
    // src: GUESS (confidence: low)
    virtual void Unknown04();
    // src: GUESS (confidence: low)
    virtual void Unknown08();
    // src: GUESS (confidence: low)
    virtual void Unknown0c();
    // src: GUESS (confidence: low)
    virtual void Unknown10();
    // src: GUESS (confidence: low)
    virtual void Unknown14();
    // src: GUESS (confidence: low)
    virtual void Unknown18();
    // src: GUESS (confidence: low)
    virtual int GetTotal();  // +0x1c
    // src: GUESS (confidence: low)
    virtual void SetTotal(int iTotal);  // +0x20
};

// src: GUESS (confidence: low)
struct Draw_004e4f70
{
    // src: GUESS (confidence: low)
    char m_ac00[0x158];
    // src: GUESS (confidence: low)
    unsigned short m_usFirst;  // +0x158
    // src: GUESS (confidence: low)
    unsigned short m_usCount;  // +0x15a
};

// src: GUESS (confidence: low)
struct UnkOwner_004e4f70
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetParts() const { return m_uiParts; }
    // src: GUESS (confidence: low)
    char m_ac0000[0x15f8];
    // src: GUESS (confidence: low)
    Object_005623e0** m_ppkParts;  // +0x15f8
    // src: GUESS (confidence: low)
    char m_ac1[0x34];
    // src: GUESS (confidence: low)
    unsigned int m_uiParts;  // +0x1630
};

// src: GUESS (confidence: low)
class UnkManager_004e4f70
{
public:
    // src: GUESS (confidence: low) [0x004e4f70]
    void Accumulate_004e4f70(UnkOwner_004e4f70* pkOwner);
    // src: GUESS (confidence: low)
    char m_ac000[0x28c];
    // src: GUESS (confidence: low)
    Totals_004e4f70* m_pkTotals;  // +0x28c
    // src: GUESS (confidence: low)
    char m_ac290[0x1134];
    // src: GUESS (confidence: low)
    unsigned int m_uiDraw;  // +0x13c4
    // src: GUESS (confidence: low)
    int m_ai13c8[2];
    // src: GUESS (confidence: low)
    unsigned int m_uiMaxTotal;  // +0x13d0
    // src: GUESS (confidence: low)
    Draw_004e4f70* m_pkDraws;  // +0x13d4
    // src: GUESS (confidence: low)
    unsigned int* m_puiDraws;  // +0x13d8
    // src: GUESS (confidence: low)
    unsigned int m_uiMaxDraws;  // +0x13dc
    // src: GUESS (confidence: low)
    FFastVector<Elem_004e3aa0, true, 43, 0>* m_pkEntries;  // +0x13e0
};

// src: GUESS (confidence: low)
void UnkManager_004e4f70::Accumulate_004e4f70(UnkOwner_004e4f70* pkOwner)
{
    if (pkOwner && m_pkDraws && m_puiDraws)
    {
        const unsigned int uiParts = pkOwner->GetParts();
        m_uiDraw = 0;
        *m_puiDraws = uiParts;
        unsigned int uiTotal = 0;
        if (*m_puiDraws > m_uiMaxDraws)
            *m_puiDraws = m_uiMaxDraws;
        Object_005623e0** ppkParts = pkOwner->m_ppkParts;
        Object_005623e0** ppkPart = ppkParts;
        Object_005623e0** ppkEnd = ppkParts + uiParts;
        for (; ppkPart != ppkEnd; ++ppkPart)
        {
            const int iEntries = reinterpret_cast<Model_00562220*>(this)->CountEntries(*ppkPart);
            if (iEntries)
            {
                Draw_004e4f70& kDraw = m_pkDraws[m_uiDraw];
                kDraw.m_usFirst = m_pkEntries->size();
                kDraw.m_usCount = iEntries;
                m_pkEntries->SetSize(kDraw.m_usFirst + kDraw.m_usCount);
                reinterpret_cast<Model_00562220*>(this)->FillDraw(*ppkPart);
            }
            const Object_005623e0* pkPart = *ppkPart;
            if (pkPart)
            {
                const unsigned int uiMeshes = pkPart->m_uiMeshes;
                if (uiMeshes)
                {
                    for (unsigned int i = 0; i < uiMeshes; ++i)
                        uiTotal += reinterpret_cast<Table_005622d0*>(this)->GetValue(pkPart->GetMesh(i));
                }
            }
            ++m_uiDraw;
        }
        if (uiTotal > 0)
        {
            const unsigned int uiMost = m_uiMaxTotal < uiTotal ? m_uiMaxTotal : uiTotal;
            m_pkTotals->SetTotal(m_pkTotals->GetTotal() + uiMost);
        }
        m_uiDraw = 0;
    }
}
