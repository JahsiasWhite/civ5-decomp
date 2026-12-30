// c5d-cflags: -/EHsc -/GL
// Draws every part of a model: works out which material each one has, draws those that can be drawn now, and makes room
// in the list of waiting steps for the others.
#include <vector>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FSTLBlockAllocatorMT.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];

// FireWorks' tagged STL allocator (FSTLBlockAllocatorMT.h): every allocation goes to the
// aligned allocator with its pool tag. Only what std::set needs.
// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_type, unsigned int uAlignment = __alignof(T)>
class FSTL_Tagged_Allocator
{
public:
    typedef T value_type;
    typedef T* pointer;
    typedef const T* const_pointer;
    typedef T& reference;
    typedef const T& const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;

    // src: SDK
    template <typename U> struct rebind
    {
        typedef FSTL_Tagged_Allocator<U, uBlockCountT, pool_type, uAlignment> other;
    };

    // src: SDK
    FSTL_Tagged_Allocator() {}
    // src: SDK
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator&) {}
    // src: SDK
    template <typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&) {}

    // src: SDK
    pointer allocate(size_type nCount)
    {
        // Every block comes from the aligned allocator, tagged with this allocator's pool.
        const unsigned int uAlign = uAlignment ? uAlignment : __alignof(T);
        return (pointer)FireMallocAligned(sizeof(T) * nCount, uAlign, g_szFile_00a16e20, 411, pool_type, 0);
    }
    // src: SDK
    void deallocate(pointer pMemory, size_type) { FireFreeAligned(pMemory); }
    // src: SDK
    void construct(pointer pMemory, const T& rValue) { ::new (pMemory) T(rValue); }
    // src: SDK
    void destroy(pointer pObject) { pObject->~T(); }
    // src: SDK
    size_type max_size() const
    {
        const size_type nMost = (size_type)-1 / sizeof(T);
        return nMost != 0 ? nMost : 1;
    }
};

// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_typeT, unsigned int uAlignmentT,
          typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
inline bool operator==(const FSTL_Tagged_Allocator<T, uBlockCountT, pool_typeT, uAlignmentT>&,
                       const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&)
{
    return true;
}

// src: GUESS (confidence: low)
struct Step_004fa4c0;
// src: GUESS (confidence: low)
struct Part_004fa4c0
{
    char m_ac00[0x4c];
    int m_iSteps;  // +0x4c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Material_004fa4c0
{
    unsigned int m_uiNext;        // src: GUESS (confidence: low)
    unsigned int m_uiFlags : 31;  // src: GUESS (confidence: low)
    unsigned int m_bLast : 1;     // src: GUESS (confidence: low)
    int m_ai08[42];
    // src: GUESS (confidence: low)
    __forceinline bool IsLast() const { return m_bLast; }
};
// src: GUESS (confidence: low)
class MaterialTable_004fa4c0
{
public:
    // src: GUESS (confidence: low)
    __forceinline unsigned int Next(unsigned int uiMaterial) const { return m_pMaterials[uiMaterial].m_uiNext; }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetNext(unsigned int uiMaterial) const
    {
        return uiMaterial == 0xfffffff ? 1 : Next(uiMaterial);
    }
    // src: GUESS (confidence: low)
    __forceinline bool IsUsable(unsigned int uiMaterial) const
    {
        return uiMaterial < m_uiMaterials && !m_pMaterials[uiMaterial].IsLast();
    }
    int m_ai00[2];
    Material_004fa4c0* m_pMaterials;   // +0x08, src: GUESS (confidence: low)
    unsigned int m_uiMaterials;  // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef std::vector<Step_004fa4c0*, FSTL_Tagged_Allocator<Step_004fa4c0*, 0, 29, 16> > StepList_004fa4c0;
// The library's resize, always inlined here.
// src: GUESS (confidence: low)
__forceinline void Resize_004fa4c0(StepList_004fa4c0& kList, unsigned int uiSize)
{
    Step_004fa4c0* pNew = 0;
    if (kList.size() < uiSize)
        kList.insert(kList.end(), uiSize - kList.size(), pNew);
    else if (uiSize < kList.size())
        kList.erase(kList.begin() + uiSize, kList.end());
}
// The steps shared by every kind of drawer.
// src: GUESS (confidence: low)
class Drawer_004fa4c0
{
public:
    // src: GUESS (confidence: low) [0x008514a0]
    void FindPart(const Part_004fa4c0* pPart, unsigned int* puiGroup, unsigned int* puiIndex);
    // src: GUESS (confidence: low) [0x008510e0]
    bool Send(Part_004fa4c0* pPart);
};
// src: GUESS (confidence: low)
class Stepper_006d4750
{
public:
    // src: GUESS (confidence: low) [0x00561d90]
    void Next(int iItem);
};
// src: GUESS (confidence: low)
struct Part_00559610 : public Part_004fa4c0
{
};
// src: GUESS (confidence: low)
class Drawer_00559610 : public Drawer_004fa4c0
{
public:
    // src: GUESS (confidence: low) [0x0055a0b0]
    void Draw(int iMode);

    // src: GUESS (confidence: low) [0x00559610]
    void SetPart(Part_00559610* pPart);
    // src: GUESS (confidence: low) [0x00559d70]
    unsigned int DrawPart(Part_00559610* pPart, int iMode);

    char m_ac0000[0x15ec];
    Part_00559610** m_ppParts;              // src: GUESS (confidence: low)
    int m_ai04[3];
    MaterialTable_004fa4c0* m_pTable;       // src: GUESS (confidence: low)
    int m_i14;
    StepList_004fa4c0* m_pWaiting;  // src: GUESS (confidence: low)
    int m_ai1c[5];
    unsigned int m_uiDefaultMaterial; // src: GUESS (confidence: low)
    unsigned int m_uiFirstMaterial;   // src: GUESS (confidence: low)
    unsigned int m_uiParts;           // src: GUESS (confidence: low)
    unsigned int m_uiDrawn;           // src: GUESS (confidence: low)
    unsigned int m_uiWaiting;         // src: GUESS (confidence: low)
    unsigned int m_uiGroup;           // src: GUESS (confidence: low)
    unsigned int m_uiIndex;           // src: GUESS (confidence: low)
    unsigned int m_uiMaterial;        // src: GUESS (confidence: low)
};

void Drawer_00559610::Draw(int iMode)
{
    unsigned int uiMaterial = m_uiDefaultMaterial;
    if (m_pTable != 0)
    {
        uiMaterial = m_pTable->GetNext(m_uiFirstMaterial);
        if (!m_pTable->IsUsable(uiMaterial))
            uiMaterial = m_uiDefaultMaterial;
    }
    m_uiDrawn = 0;
    Part_00559610** ppEnd = m_ppParts + m_uiParts;
    for (Part_00559610** ppPart = m_ppParts; ppPart != ppEnd; ++ppPart)
    {
        Part_00559610* pPart = *ppPart;
        m_uiGroup = 0;
        m_uiIndex = 0;
        FindPart(pPart, &m_uiGroup, &m_uiIndex);
        m_uiMaterial = uiMaterial;
        SetPart(pPart);
        if (Send(pPart))
            m_uiDrawn += DrawPart(pPart, iMode);
        else if (pPart != 0)
        {
            int iSteps = pPart->m_iSteps;
            if (iSteps > 0)
            {
                if (m_pWaiting != 0)
                    Resize_004fa4c0(*m_pWaiting, m_pWaiting->size() + iSteps);
                m_uiWaiting += iSteps;
            }
        }
        if (m_pTable != 0)
        {
            uiMaterial = m_pTable->Next(uiMaterial);
            if (!m_pTable->IsUsable(uiMaterial))
                uiMaterial = m_uiDefaultMaterial;
        }
        // The same object, under the name this function already has.
        reinterpret_cast<Stepper_006d4750*>(this)->Next(reinterpret_cast<int>(pPart));
    }
}
