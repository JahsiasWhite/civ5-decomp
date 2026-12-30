// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Puts the parts of a model in order after some were added: sorts them, moves their bones and slots along, and adds the
// part for the extra bone again.
// c5d-review: noalias on the insert into the bone list; the original keeps a temporary in its stack place over the call.
#include <vector>
#include <string.h>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// FSTLBlockAllocatorMT.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];

// FireWorks' tagged STL allocator (FSTLBlockAllocatorMT.h) for pool 29 on 128-byte boundaries, under a short name of its
// own because the names of the vector's members get too long otherwise.
// src: SDK
template <typename T> class Pool_004d9cf0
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
        typedef Pool_004d9cf0<U> other;
    };

    // src: SDK
    Pool_004d9cf0() {}
    // src: SDK
    Pool_004d9cf0(const Pool_004d9cf0&) {}
    // src: SDK
    template <typename U> Pool_004d9cf0(const Pool_004d9cf0<U>&) {}

    // src: SDK
    pointer allocate(size_type nCount)
    {
        return (pointer)FireMallocAligned(sizeof(T) * nCount, 128, g_szFile_00a16e20, 411, 29, 0);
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

// src: GUESS (confidence: low)
class Bone_004d9cf0;

// src: GUESS (confidence: low)
struct Record_008362c0
{
    // src: GUESS (confidence: low) [0x008362c0]
    Record_008362c0();

    int m_i00;               // src: GUESS (confidence: low)
    unsigned short m_us04;   // src: GUESS (confidence: low)
    unsigned short m_us06;   // src: GUESS (confidence: low)
    unsigned short m_us08;   // src: GUESS (confidence: low)
    unsigned short m_us0a;   // src: GUESS (confidence: low)
    int m_i0c;               // src: GUESS (confidence: low)
    int m_i10;               // src: GUESS (confidence: low)
    int m_i14;               // src: GUESS (confidence: low)
    int m_iSlot;             // +0x18, src: GUESS (confidence: low)
    int m_i1c;               // src: GUESS (confidence: low)
    unsigned int m_uiFirstBone;  // +0x20, src: GUESS (confidence: low)
    unsigned int m_uiEndBone;    // +0x24, src: GUESS (confidence: low)
    int m_ai28[5];           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part_004d9cf0 : public Record_008362c0
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetBones() const { return m_uiEndBone - m_uiFirstBone; }
    int m_i3c;               // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
typedef std::vector<Bone_004d9cf0*, Pool_004d9cf0<Bone_004d9cf0*> > Bones_004d9cf0;
// src: GUESS (confidence: low)
typedef std::vector<Part_004d9cf0, Pool_004d9cf0<Part_004d9cf0> > Parts_004d9cf0;
// These stand in files of their own.
// src: GUESS (confidence: low)
template <> void Bones_004d9cf0::reserve(size_type);
// src: GUESS (confidence: low)
template <> void Bones_004d9cf0::clear();
// src: GUESS (confidence: low)
template <> Bones_004d9cf0::iterator Bones_004d9cf0::erase(const_iterator, const_iterator);
// src: GUESS (confidence: low)
template <> __declspec(noalias) void Bones_004d9cf0::_Insert_n(const_iterator, size_type, Bone_004d9cf0* const&);
// src: GUESS (confidence: low)
template <> void Parts_004d9cf0::_Insert_n(const_iterator, size_type, const Part_004d9cf0&);

// src: GUESS (confidence: low)
struct PartOrder_004d9cf0 {};
// src: GUESS (confidence: low) [0x004d9b30]
void SortParts_004d9cf0(Part_004d9cf0* pkFirst, Part_004d9cf0* pkLast, PartOrder_004d9cf0 kOrder);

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
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    __forceinline void reserve(unsigned int ui)
    {
        if (ui > this->m_uiCurrMaxSize)
            SetSize(ui);
    }
    // src: SDK
    __forceinline void resize(unsigned int ui)
    {
        if (this->m_uiCurrMaxSize < ui)
            GrowSize(ui);
        this->m_uiCurrSize = ui < this->m_uiCurrMaxSize ? ui : this->m_uiCurrMaxSize;
    }
    // src: SDK
    __forceinline T& operator[](unsigned int ui) { return this->m_pData[ui]; }
    // src: SDK
    void SetSize(unsigned int uiFit);
    // src: SDK
    void GrowSize(unsigned int uiFit);
};

// src: GUESS (confidence: low)
struct Place_004d9cf0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Matrix_004d9cf0
{
    float m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Slot_004d9cf0
{
    // src: GUESS (confidence: low)
    __forceinline Slot_004d9cf0& operator=(const Slot_004d9cf0& k)
    {
        m_kPlace = k.m_kPlace;
        m_f0c = k.m_f0c;
        m_f10 = k.m_f10;
        m_f14 = k.m_f14;
        m_ucType = k.m_ucType;
        m_k1c = k.m_k1c;
        m_i5c = k.m_i5c;
        m_iPart = k.m_iPart;
        return *this;
    }
    Place_004d9cf0 m_kPlace;  // src: GUESS (confidence: low)
    float m_f0c;              // src: GUESS (confidence: low)
    float m_f10;              // src: GUESS (confidence: low)
    float m_f14;              // src: GUESS (confidence: low)
    unsigned char m_ucType;   // +0x18, src: GUESS (confidence: low)
    Matrix_004d9cf0 m_k1c;    // src: GUESS (confidence: low)
    int m_i5c;                // src: GUESS (confidence: low)
    int m_iPart;              // +0x60, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef FFastVector<Slot_004d9cf0, true, 0x37, 0> Slots_004d9cf0;

// src: GUESS (confidence: low) [0x00b562d0]
extern Bones_004d9cf0 g_kBones_004d9cf0;
// src: GUESS (confidence: low) [0x00b562e0]
extern Slots_004d9cf0 g_kSlots_004d9cf0;

// src: GUESS (confidence: low)
struct Mesh_004d9cf0
{
    Bones_004d9cf0 m_kBones;  // src: GUESS (confidence: low)
    int m_ai10[3];            // src: GUESS (confidence: low)
    Parts_004d9cf0 m_kParts;  // +0x1c, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Unit_004df540
{
public:
    // src: GUESS (confidence: low) [0x004d9cf0]
    void OnPartsAdded();

    char m_ac000[0x4ac];  // src: GUESS (confidence: low)
    Bone_004d9cf0* m_pkExtra;     // +0x4ac, src: GUESS (confidence: low)
    int m_i4b0;                   // src: GUESS (confidence: low)
    int m_i4b4;                   // src: GUESS (confidence: low)
    unsigned int m_uiParts : 31;  // +0x4b8, src: GUESS (confidence: low)
    unsigned int m_bFree : 1;     // src: GUESS (confidence: low)
    Mesh_004d9cf0* m_pkMesh;      // +0x4bc, src: GUESS (confidence: low)
    Slots_004d9cf0 m_kSlots;      // +0x4c0, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x004d9cf0]
void Unit_004df540::OnPartsAdded()
{
    if (!m_pkMesh)
        return;
    if (!m_pkMesh->m_kParts.empty() && m_pkMesh->m_kParts.back().m_iSlot == -1)
    {
        m_pkMesh->m_kParts.pop_back();
        if (!m_pkMesh->m_kBones.empty())
            m_pkMesh->m_kBones.pop_back();
    }
    const unsigned int uiSize = m_pkMesh->m_kParts.size();
    if (uiSize == 0 || m_uiParts > uiSize || m_uiParts == 0)
        return;

    SortParts_004d9cf0(&m_pkMesh->m_kParts[0], &m_pkMesh->m_kParts[uiSize - 1], PartOrder_004d9cf0());
    unsigned int uiBones = 0;
    for (unsigned int ui = 0; ui < m_uiParts; ++ui)
        uiBones += m_pkMesh->m_kParts[ui].GetBones();
    if (uiBones == 0)
        return;

    g_kBones_004d9cf0.clear();
    g_kBones_004d9cf0.reserve(uiBones);
    for (unsigned int ui = 0; ui < m_uiParts; ++ui)
    {
        const Part_004d9cf0& kPart = m_pkMesh->m_kParts[ui];
        const unsigned int uiCount = kPart.GetBones();
        for (unsigned int uiBone = 0; uiBone < uiCount; ++uiBone)
        {
            Bone_004d9cf0* pkBone = m_pkMesh->m_kBones[kPart.m_uiFirstBone + uiBone];
            g_kBones_004d9cf0.push_back(pkBone);
        }
    }
    m_pkMesh->m_kBones.reserve(uiBones + 1);
    m_pkMesh->m_kBones.resize(uiBones);
    memcpy(&m_pkMesh->m_kBones[0], &g_kBones_004d9cf0[0], uiBones * sizeof(Bone_004d9cf0*));

    g_kSlots_004d9cf0.resize(m_uiParts);
    for (unsigned int ui = 0; ui < m_uiParts; ++ui)
    {
        Part_004d9cf0& kPart = m_pkMesh->m_kParts[ui];
        g_kSlots_004d9cf0[ui] = m_kSlots[kPart.m_iSlot];
        kPart.m_iSlot = ui;
    }
    m_kSlots.reserve(m_uiParts + 1);
    m_kSlots.resize(m_uiParts);
    memcpy(&m_kSlots[0], &g_kSlots_004d9cf0[0], m_uiParts * sizeof(Slot_004d9cf0));

    if (m_pkExtra)
    {
        Part_004d9cf0 kPart;
        kPart.m_us08 = 0;
        kPart.m_i0c = 0;
        kPart.m_uiFirstBone = m_pkMesh->m_kBones.size();
        kPart.m_uiEndBone = kPart.m_uiFirstBone + 1;
        kPart.m_iSlot = -1;
        m_pkMesh->m_kParts.push_back(kPart);
        m_pkMesh->m_kBones.push_back(m_pkExtra);
    }
}
