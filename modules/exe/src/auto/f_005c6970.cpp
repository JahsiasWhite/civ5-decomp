// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Reads the model of an improvement or a resource from its file: collects what the file holds with a loader, reads its
// bones, makes the meshes and the copies for the other four kinds of drawing, notes for each group of parts where it
// begins, and for a model that moves works out where each group stands in each of its poses.
// c5d-review: GetGroup_005c40b0 is static and noinline so that it stays a function of its own with its arguments in
// registers, as in the original.
#include <new>
#include <stdio.h>
#include <string.h>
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
// FFastVector.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16da8]
extern const char g_szFile_00a16da8[];

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FStaticVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    FStaticVector()
    {
        this->m_pData = (T*)m_aData;
        this->m_uiCurrSize = 0;
        this->m_uiCurrMaxSize = L;
    }
    // src: SDK
    ~FStaticVector() { Free(this->m_pData, this->m_uiCurrSize); }
    // src: SDK
    void reserve(unsigned int uiResSize)
    {
        GrowSizeToFit(uiResSize);
    }
    // src: SDK
    unsigned int push_back(const T& element)
    {
        m_bIsResized = false;
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)&this->m_pData[this->m_uiCurrSize]) T(element);
        return this->m_uiCurrSize++;
    }
    // src: SDK
    void GrowSize(unsigned int uiFit);
    // src: SDK
    void GrowSizeToFit(unsigned int uiFit)
    {
        if (uiFit <= this->m_uiCurrMaxSize)
            return;
        this->m_uiCurrMaxSize = uiFit;
        T* pTemp = Alloc(this->m_uiCurrMaxSize);
        memcpy((void*)pTemp, (void*)this->m_pData, sizeof(T) * this->m_uiCurrSize);
        Free(this->m_pData, this->m_uiCurrSize);
        this->m_pData = pTemp;
        m_bIsResized = true;
    }
    // src: SDK
    T* Alloc(unsigned int uiSize)
    {
        T* pRet;
        if (uiSize > L)
        {
            pRet = (T*)FireMallocAligned(uiSize * sizeof(T), __alignof(T), g_szFile_00a16da8, 793,
                                         AllocPool, nSubID);
            this->m_uiCurrMaxSize = uiSize;
        }
        else
        {
            pRet = (T*)m_aData;
            this->m_uiCurrMaxSize = L;
        }
        return pRet;
    }
    // src: SDK
    void Free(T* pVal, unsigned int uiNumElements)
    {
        if (pVal != (T*)m_aData)
            FireFreeAligned(pVal);
    }
    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};

// src: GUESS (confidence: low)
class RendererBase_005c6970
{
public:
    RendererBase_005c6970() : m_i04(0), m_i08(0), m_i0c(0) {}
    virtual void v00() = 0;
    virtual void v01() = 0;
    virtual void v02() = 0;
    virtual void v03() = 0;
    virtual void v04() = 0;
    virtual void v05() = 0;
    virtual void v06() = 0;
    virtual void v07() = 0;
    virtual void v08() = 0;
    virtual void v09() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    int m_i04;
    int m_i08;
    int m_i0c;
};
// What the loader draws with while it collects.
// src: GUESS (confidence: low)
class Renderer_005c6970 : public RendererBase_005c6970
{
public:
    Renderer_005c6970(int iMode) : m_iMode(iMode) {}
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    int m_iMode;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Counted_005c6970
{
public:
    // src: GUESS (confidence: low)
    virtual ~Counted_005c6970();
    // src: GUESS (confidence: low)
    void Unref()
    {
        --m_iRefs;
        if (m_iRefs <= 0)
            delete this;
    }

    int m_iRefs;  // src: GUESS (confidence: low)
};
// A counted pointer.
// src: GUESS (confidence: low)
struct RefPtr_005c6970
{
    // src: GUESS (confidence: low)
    ~RefPtr_005c6970()
    {
        if (m_pObject)
            m_pObject->Unref();
    }

    Counted_005c6970* m_pObject;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Part_005c6970
{
    int m_ai00[13];
    unsigned short m_us34;
    unsigned short m_usGroup;  // +0x36  // src: GUESS (confidence: low)
    int m_ai38[2];
};
// src: GUESS (confidence: low)
struct Parts_005c6970
{
    // src: GUESS (confidence: low)
    unsigned int GetSize() const { return m_pkEnd - m_pkData; }
    int m_00;
    Part_005c6970* m_pkData;  // +0x04  // src: GUESS (confidence: low)
    Part_005c6970* m_pkEnd;   // +0x08  // src: GUESS (confidence: low)
    int m_0c;
};
// src: GUESS (confidence: low)
struct Group_005c6970
{
    int m_ai000[16];  // src: GUESS (confidence: low)
    float m_aafPoses[4][16];     // +0x040, src: GUESS (confidence: low)
    unsigned int m_uiFirstPart;  // +0x140, src: GUESS (confidence: low)
    int m_ai144[6];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Renderer_008eb570;
// src: GUESS (confidence: low)
struct Entry_005c68d0;

// src: GUESS (confidence: low)
class Host_00561de0
{
public:
    // src: GUESS (confidence: low) [0x00561de0]
    void SetValues(int a, int b, int c, int d, int e, int f, int g);
};
// src: GUESS (confidence: low)
class Renderer_005c42c0
{
public:
    // src: GUESS (confidence: low) [0x005c42c0]
    void Release();
};
// src: GUESS (confidence: low)
class Renderer_005c68d0
{
public:
    // src: GUESS (confidence: low) [0x005c68d0]
    bool Initialize(Entry_005c68d0* pkEntry, int iMode, int iFlags);
};
// src: GUESS (confidence: low)
class Owner_005c4f60
{
public:
    // src: GUESS (confidence: low) [0x005c4f60]
    void Init(int iId, Renderer_008eb570* pRenderer, int iValue);
};
// src: GUESS (confidence: low)
class Object_005c4690
{
public:
    // src: GUESS (confidence: low) [0x005c4690]
    bool Load(const char* szFile, int iKind, float fScale);
};
// src: GUESS (confidence: low)
class Model_005c5690
{
public:
    // src: GUESS (confidence: low) [0x005c5690]
    bool ReadBones(const char* szFile);
};
// src: GUESS (confidence: low)
class Owner_00852e60
{
public:
    // src: GUESS (confidence: low) [0x00852e60]
    void* FindByKey(int iKey);
};
// src: GUESS (confidence: low)
class Model_00858ec0
{
public:
    // src: GUESS (confidence: low) [0x00858ec0]
    bool BindAnimations();
};

// The loader and the parts it is made of.
// src: GUESS (confidence: low)
class Base_008519c0
{
public:
    // src: GUESS (confidence: low) [0x008519c0]
    ~Base_008519c0();
};
// src: GUESS (confidence: low)
class Owner_005c3cc0 : public Base_008519c0
{
public:
    // src: GUESS (confidence: low)
    ~Owner_005c3cc0() { ResetSlots(); }
    // src: GUESS (confidence: low) [0x005c3cc0]
    void ResetSlots();

    int m_ai0000[0x13cc / 4];  // src: GUESS (confidence: low)
    int m_iGroups;                // +0x13cc, src: GUESS (confidence: low)
    int m_ai13d0[(0x15dc - 0x13d0) / 4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_005c50f0 : public Owner_005c3cc0
{
public:
    // src: GUESS (confidence: low) [0x005c50f0]
    Renderer_005c50f0();
    // src: GUESS (confidence: low)
    ~Renderer_005c50f0() { Reset(); }
    // src: GUESS (confidence: low)
    void Reset();

    RefPtr_005c6970 m_kFirst;     // +0x15dc, src: GUESS (confidence: low)
    RefPtr_005c6970 m_kSecond;    // +0x15e0, src: GUESS (confidence: low)
    int m_ai15e4[7];  // src: GUESS (confidence: low)
    int m_i1600;  // src: GUESS (confidence: low)
    int m_i1604;  // src: GUESS (confidence: low)
    int m_i1608;  // src: GUESS (confidence: low)
    int m_i160c;  // src: GUESS (confidence: low)
    int m_i1610;  // src: GUESS (confidence: low)
    int m_i1614;  // src: GUESS (confidence: low)
    int m_i1618;  // src: GUESS (confidence: low)
    int m_i161c;  // src: GUESS (confidence: low)
    int m_i1620;  // src: GUESS (confidence: low)
    int m_i1624;  // src: GUESS (confidence: low)
    int m_i1628;  // src: GUESS (confidence: low)
    int m_i162c;  // src: GUESS (confidence: low)
    int m_i1630;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
inline void Renderer_005c50f0::Reset()
{
    ((Renderer_005c42c0*)this)->Release();
    m_i1620 = 0;
    m_i1624 = 0;
    m_i1614 = 0;
    m_i1630 = 0;
    m_i1618 = 0;
    m_i1628 = 0;
    m_i162c = 0;
    m_i1608 = 0;
    m_i1600 = 0;
    m_i1604 = 0;
    m_i160c = 0;
    m_i1610 = 0;
}

// A loader with the model it reads for and the names of the bones it found.
// src: GUESS (confidence: low)
class BoneLoader_005c6970
{
public:
    // src: GUESS (confidence: low)
    BoneLoader_005c6970() : m_iModel(0) {}

    int m_iModel;  // src: GUESS (confidence: low)
    Renderer_005c50f0 m_kLoader;    // +0x0004, src: GUESS (confidence: low)
    FStaticVector<const char*, 64, true, 0x15, 0> m_kBones;  // +0x1638, src: GUESS (confidence: low)
};

typedef std::vector<unsigned int, FSTL_Tagged_Allocator<unsigned int, 0, 29, 128> > Handles_004e65b0;

// src: GUESS (confidence: low)
class Maker_004e65b0
{
public:
    // src: GUESS (confidence: low) [0x004e65b0]
    void AddCopies(Handles_004e65b0& kHandles, unsigned int uiFirst, unsigned int uiEnd, bool bAddRef, int iKind);
};

// A place in a file's own data, given from the start of the data.
// src: GUESS (confidence: low)
struct Item_005c40b0
{
    int m_iKind;  // src: GUESS (confidence: low)
    int m_iPlace;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Mover_005c6970
{
    int m_ai00[3];  // src: GUESS (confidence: low)
    int m_iAnimation;  // +0x0c, src: GUESS (confidence: low)
};

// The first number of what an item of the second kind points at says what follows.
// src: GUESS (confidence: low)
struct MoverItem_005c6970
{
    // src: GUESS (confidence: low)
    __forceinline const Mover_005c6970* GetMover() const { return m_iKind == 1 ? &m_kMover : 0; }
    int m_iKind;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    Mover_005c6970 m_kMover;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Section_005c40b0
{
    // src: GUESS (confidence: low)
    __forceinline const Section_005c40b0* GetGroup(unsigned int uiGroup) const
    {
        if (uiGroup < m_uiItems)
        {
            const Item_005c40b0& kItem = m_pkItems[uiGroup];
            if (kItem.m_iKind == 1)
                return (const Section_005c40b0*)(m_pcData + kItem.m_iPlace);
        }
        return 0;
    }
    // src: GUESS (confidence: low)
    __forceinline const Mover_005c6970* GetMover(unsigned int uiMover) const
    {
        if (uiMover < m_uiItems)
        {
            const Item_005c40b0& kItem = m_pkItems[uiMover];
            if (kItem.m_iKind == 2)
                return ((const MoverItem_005c6970*)(m_pcData + kItem.m_iPlace))->GetMover();
        }
        return 0;
    }

    const char* m_pcData;  // src: GUESS (confidence: low)
    int m_ai04[3];  // src: GUESS (confidence: low)
    const Item_005c40b0* m_pkItems;  // +0x10, src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    unsigned int m_uiItems;          // +0x18, src: GUESS (confidence: low)
    int m_i1c;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005c40b0]
static __declspec(noinline) const Section_005c40b0* GetGroup_005c40b0(const Section_005c40b0* pkSection,
                                                                      unsigned int uiGroup)
{
    return pkSection->GetGroup(uiGroup);
}

// src: GUESS (confidence: low)
struct Sections_005c6970
{
    // src: GUESS (confidence: low)
    __forceinline const Section_005c40b0& GetUsed() const
    {
        unsigned int uiUsed = 0;
        if (m_akSections[0].m_uiItems == 0)
            uiUsed = 1;
        return m_akSections[uiUsed];
    }
    Section_005c40b0 m_akSections[2];  // src: GUESS (confidence: low)
};

// What Granny needs to work out a pose.
// src: GUESS (confidence: low)
struct granny_skeleton_005c6970
{
    const char* m_szName;  // src: GUESS (confidence: low)
    int m_iBones;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct granny_animation_005c6970
{
    const char* m_szName;  // src: GUESS (confidence: low)
    float m_fDuration;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Binding_00858ec0
{
    granny_animation_005c6970* m_pAnimation;  // src: GUESS (confidence: low)
    void* m_pBinding;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct SampleTime_005c6970
{
    float m_fTime;  // src: GUESS (confidence: low)
    float m_fDuration;  // src: GUESS (confidence: low)
    bool m_bFirst;  // src: GUESS (confidence: low)
    bool m_bLast;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pose_0091f900;
// src: GUESS (confidence: low)
struct Transform_0091f900;
// src: GUESS (confidence: low) [0x0091f290]
void BeginPose_0091f290(Pose_0091f900* pkPose, int iFirst, int iCount, int iUnknown);
// src: GUESS (confidence: low) [0x0091ff30]
void AddToPose_0091ff30(void* pBinding, const SampleTime_005c6970* pkTime, float fWeight, int iBones, int iFirst,
                        int iCount, Pose_0091f900* pkPose);
// src: GUESS (confidence: low) [0x0091f8b0]
void EndPose_0091f8b0(Pose_0091f900* pkPose, int iFirst, int iCount, int iBones, int iUnknown);
// src: GUESS (confidence: low) [0x0091f900]
Transform_0091f900* GetTransform_0091f900(const Pose_0091f900* pkPose, int iBone);
// src: SDK [0x0091f430]
extern "C" void GrannyBuildCompositeTransform4x4(const void* Transform, float* Composite4x4);

// The room for working out poses.
// src: GUESS (confidence: low)
class Buffers_004da320
{
public:
    // src: GUESS (confidence: low) [0x004da320]
    void Create(unsigned int uiCount);

    void* m_apFirst[32];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05df4818]
extern char g_acFirst_05df4818[];

// src: GUESS (confidence: low)
struct Iterator_0087f670
{
    // src: GUESS (confidence: low)
    __forceinline Iterator_0087f670() {}
    // src: GUESS (confidence: low)
    __forceinline Iterator_0087f670(const Iterator_0087f670& kOther) : m_pkNode(kOther.m_pkNode) {}
    struct Node_0087f670* m_pkNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0087f670
{
    int m_ai00[3];  // src: GUESS (confidence: low)
    int m_iValue;  // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_0087f670
{
public:
    // src: GUESS (confidence: low) [0x0087f570]
    Iterator_0087f670 LowerBound(const int& iKey);
    int m_ai00[2];  // src: GUESS (confidence: low)
    Node_0087f670* m_pkHead;  // src: GUESS (confidence: low)
    int m_ai0c[8];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct UnkRecord3C_008ecf10
{
    granny_skeleton_005c6970* m_pkSkeleton;  // src: GUESS (confidence: low)
    Binding_00858ec0* m_pkBindings;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline int FindBinding(int iAnimation)
    {
        Iterator_0087f670 it = m_kNumbers.LowerBound(iAnimation);
        return it.m_pkNode != m_kNumbers.m_pkHead ? it.m_pkNode->m_iValue : -1;
    }
    Table_0087f670 m_kNumbers;  // +0x08, src: GUESS (confidence: low)
    int m_ai34[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class UnkRecordArray_008ecf10
{
public:
    // src: GUESS (confidence: low) [0x008529a0]
    UnkRecord3C_008ecf10* GetRecord(unsigned int uiIndex);
};
// src: GUESS (confidence: low)
class Lists_008eb230
{
public:
    // src: GUESS (confidence: low) [0x00850e90]
    bool HasEntries() const;
};

// src: GUESS (confidence: low)
struct Model_005c6970
{
    Handles_004e65b0 m_kHandles;  // src: GUESS (confidence: low)
    int m_ai10[(0x1c - sizeof(Handles_004e65b0)) / 4];  // src: GUESS (confidence: low)
    Parts_005c6970 m_kParts;      // +0x1c, src: GUESS (confidence: low)
    int m_ai2c[(0x74 - 0x2c) / 4];  // src: GUESS (confidence: low)
    Owner_00852e60** m_ppkMeshes; // +0x74, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Renderer_005c6e90
{
private:
    // src: GUESS (confidence: low) [0x005c6970]
    void LoadModel(const char* szFile, int iMode, int iFlags);

    Group_005c6970 m_akGroups[16];  // src: GUESS (confidence: low)
    char m_ac15c0[0x180];  // src: GUESS (confidence: low)
    int m_iGroups;                // +0x1740, src: GUESS (confidence: low)
    int m_iLoadedGroups;          // +0x1744, src: GUESS (confidence: low)
    unsigned int m_uiHandles;     // +0x1748, src: GUESS (confidence: low)
    float m_fScale;               // +0x174c, src: GUESS (confidence: low)
    int m_ai1750[7];  // src: GUESS (confidence: low)
    unsigned short m_usPoses;     // +0x176c, src: GUESS (confidence: low)
    char m_ac176e[2];  // src: GUESS (confidence: low)
    bool m_bMoves;                // +0x1770, src: GUESS (confidence: low)
    int m_i1774;  // src: GUESS (confidence: low)
    int m_i1778;  // src: GUESS (confidence: low)
    int m_i177c;  // src: GUESS (confidence: low)
    Model_005c6970 m_kModel;      // +0x1780, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005c6970]
void Renderer_005c6e90::LoadModel(const char* szFile, int iMode, int iFlags)
{
    if (!szFile)
        return;

    BoneLoader_005c6970 kLoader;
    Renderer_005c6970 kRenderer(iMode);
    ((Host_00561de0&)kLoader.m_kLoader).SetValues((int)m_akGroups, (int)&m_iGroups, 16, 4, m_i1774, m_i1778, m_i177c);
    ((Owner_005c4f60&)kLoader).Init((int)&m_kModel, (Renderer_008eb570*)&kRenderer, iFlags);
    if (((Object_005c4690&)kLoader).Load(szFile, 1, m_fScale))
    {
        ((Model_005c5690&)kLoader).ReadBones(szFile);
        ((Renderer_005c68d0&)kLoader.m_kLoader).Initialize((Entry_005c68d0*)kLoader.m_iModel,
                                                           (int)kLoader.m_kBones.m_pData, 0);

        m_usPoses = 0;
        Owner_00852e60* pkMesh = 0;
        const Sections_005c6970* pkMoves = 0;
        if (((Lists_008eb230&)m_kModel).HasEntries())
        {
            m_uiHandles = m_kModel.m_kHandles.size();
            for (unsigned int iKind = 1; iKind < 5; ++iKind)
                ((Maker_004e65b0*)this)->AddCopies(m_kModel.m_kHandles, 0, m_uiHandles, true, iKind);

            pkMesh = *m_kModel.m_ppkMeshes;
            pkMoves = (const Sections_005c6970*)pkMesh->FindByKey('mtdd');
            if (pkMoves)
            {
                ((Model_00858ec0*)pkMesh)->BindAnimations();

                unsigned int uiUsed = 0;
                if (pkMoves->m_akSections[0].m_uiItems == 0)
                    uiUsed = 1;
                unsigned int uiMost = 0;
                for (unsigned int i = 0; i < pkMoves->m_akSections[uiUsed].m_uiItems; ++i)
                {
                    const Section_005c40b0* pkGroup = pkMoves->m_akSections[uiUsed].GetGroup(i);
                    if (pkGroup && pkGroup->m_uiItems > uiMost)
                        uiMost = pkGroup->m_uiItems;
                }
                m_usPoses = (unsigned short)uiMost;
                if (m_usPoses > 4)
                    m_usPoses = 4;
                if (m_usPoses > 0 && !((Buffers_004da320*)g_acFirst_05df4818)->m_apFirst[1])
                    ((Buffers_004da320*)g_acFirst_05df4818)->Create(1);
                m_bMoves = true;
            }
            else
                m_bMoves = false;
        }

        m_iLoadedGroups = kLoader.m_kLoader.m_iGroups;
        unsigned int uiLast = 0xffffffff;
        unsigned int uiParts = m_kModel.m_kParts.GetSize();
        for (unsigned int i = 0; i < uiParts; ++i)
        {
            unsigned int uiGroup = m_kModel.m_kParts.m_pkData[i].m_usGroup;
            if (uiLast != uiGroup)
            {
                uiLast = uiGroup;
                if (uiGroup < 16)
                {
                    Group_005c6970& kGroup = m_akGroups[uiGroup];
                    kGroup.m_uiFirstPart = i;
                    if (pkMoves)
                    {
                        UnkRecord3C_008ecf10* pkRecord = ((UnkRecordArray_008ecf10*)pkMesh)->GetRecord(uiGroup);
                        if (pkRecord && pkMoves->m_akSections[0].m_uiItems != 0)
                        {
                            const Section_005c40b0* pkMovers = GetGroup_005c40b0(&pkMoves->m_akSections[0], 0);
                            if (pkMovers)
                            {
                                for (unsigned int j = 0; j < m_usPoses; ++j)
                                {
                                    const Mover_005c6970* pkMover = pkMovers->GetMover(j);
                                    if (pkMover)
                                    {
                                        const int iAnimation = pkMover->m_iAnimation;
                                        if (iAnimation != 0)
                                        {
                                            const int iBinding = pkRecord->FindBinding(iAnimation);
                                            if (iBinding >= 0)
                                            {
                                                Binding_00858ec0& kBinding = pkRecord->m_pkBindings[iBinding];
                                                if (kBinding.m_pAnimation && kBinding.m_pBinding)
                                                {
                                                    Pose_0091f900* pkPose = *(Pose_0091f900**)g_acFirst_05df4818;
                                                    granny_skeleton_005c6970* pkSkeleton = pkRecord->m_pkSkeleton;
                                                    SampleTime_005c6970 kTime;
                                                    kTime.m_fTime = 0.0f;
                                                    kTime.m_i0c = 0;
                                                    kTime.m_fDuration = kBinding.m_pAnimation->m_fDuration;
                                                    kTime.m_bFirst = false;
                                                    kTime.m_bLast = false;
                                                    BeginPose_0091f290(pkPose, 0, 1, 0);
                                                    AddToPose_0091ff30(kBinding.m_pBinding, &kTime, 1.0f,
                                                            pkSkeleton->m_iBones, 0, 1, pkPose);
                                                    EndPose_0091f8b0(pkPose, 0, 1, pkSkeleton->m_iBones, 0);
                                                    GrannyBuildCompositeTransform4x4(GetTransform_0091f900(pkPose, 0),
                                                            kGroup.m_aafPoses[j]);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    else
    {
        char szText[256];
        sprintf(szText, "Could not load %s, in cvLandmarkLibraryEntry::BindAsset", szFile);
    }
}
