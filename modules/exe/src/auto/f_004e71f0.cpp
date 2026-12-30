// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Reads a wonder's model from a file: collects what the file holds with a loader, reads its bones, makes the meshes and
// the copies for the other four kinds of drawing, and notes for each group of parts where it begins.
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
class RendererBase_004e71f0
{
public:
    RendererBase_004e71f0() : m_i04(0), m_i08(0), m_i0c(0) {}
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
class Renderer_004e71f0 : public RendererBase_004e71f0
{
public:
    Renderer_004e71f0(int iMode) : m_iMode(iMode) {}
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
class Counted_004e71f0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Counted_004e71f0();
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
struct RefPtr_004e71f0
{
    // src: GUESS (confidence: low)
    ~RefPtr_004e71f0()
    {
        if (m_pObject)
            m_pObject->Unref();
    }

    Counted_004e71f0* m_pObject;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Part_004e71f0
{
    int m_ai00[13];
    unsigned short m_us34;
    unsigned short m_usGroup;  // +0x36  // src: GUESS (confidence: low)
    int m_ai38[2];
};
// src: GUESS (confidence: low)
struct Parts_004e71f0
{
    // src: GUESS (confidence: low)
    unsigned int GetSize() const { return m_pkEnd - m_pkData; }
    int m_00;
    Part_004e71f0* m_pkData;  // +0x04  // src: GUESS (confidence: low)
    Part_004e71f0* m_pkEnd;   // +0x08  // src: GUESS (confidence: low)
    int m_0c;
};
// src: GUESS (confidence: low)
struct Group_004e71f0
{
    int m_ai000[80];
    unsigned int m_uiFirstPart;  // +0x140  // src: GUESS (confidence: low)
    int m_ai144[6];
};

// src: GUESS (confidence: low)
struct Bounds_004e71f0
{
    float m_af[4];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Renderer_008eb570;
// src: GUESS (confidence: low)
struct Entry_004e7150;

// src: GUESS (confidence: low)
class Host_00561de0
{
public:
    // src: GUESS (confidence: low) [0x00561de0]
    void SetValues(int a, int b, int c, int d, int e, int f, int g);
};
// src: GUESS (confidence: low)
class Renderer_004e4390
{
public:
    // src: GUESS (confidence: low) [0x004e4390]
    void Release();
};
// src: GUESS (confidence: low)
class Renderer_004e7150
{
public:
    // src: GUESS (confidence: low) [0x004e7150]
    bool Initialize(Entry_004e7150* pkEntry, int iMode, int iFlags);
};
// src: GUESS (confidence: low)
class Owner_004e49d0
{
public:
    // src: GUESS (confidence: low) [0x004e49d0]
    void Init(int iId, Renderer_008eb570* pRenderer, int iValue);
};
// src: GUESS (confidence: low)
class Object_004e3f40
{
public:
    // src: GUESS (confidence: low) [0x004e3f40]
    bool Load(const char* szFile, int iKind, float fScale);
};
// src: GUESS (confidence: low)
class Model_004e53a0
{
public:
    // src: GUESS (confidence: low) [0x004e53a0]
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
class Owner_004e2900 : public Base_008519c0
{
public:
    // src: GUESS (confidence: low)
    ~Owner_004e2900() { ResetSlots(); }
    // src: GUESS (confidence: low) [0x004e2900]
    void ResetSlots();

    int m_ai0000[0x13cc / 4];  // src: GUESS (confidence: low)
    int m_iGroups;                // +0x13cc, src: GUESS (confidence: low)
    int m_ai13d0[8];  // src: GUESS (confidence: low)
    Bounds_004e71f0 m_kBounds;    // +0x13f0, src: GUESS (confidence: low)
    int m_ai1400[(0x15f0 - 0x1400) / 4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_004e4c80 : public Owner_004e2900
{
public:
    // src: GUESS (confidence: low) [0x004e4c80]
    Object_004e4c80();
    // src: GUESS (confidence: low)
    ~Object_004e4c80() { Reset(); }
    // src: GUESS (confidence: low)
    void Reset();

    RefPtr_004e71f0 m_kFirst;     // +0x15f0, src: GUESS (confidence: low)
    RefPtr_004e71f0 m_kSecond;    // +0x15f4, src: GUESS (confidence: low)
    int m_ai15f8[7];  // src: GUESS (confidence: low)
    int m_i1614;  // src: GUESS (confidence: low)
    int m_i1618;  // src: GUESS (confidence: low)
    int m_i161c;  // src: GUESS (confidence: low)
    int m_i1620;  // src: GUESS (confidence: low)
    int m_i1624;  // src: GUESS (confidence: low)
    int m_i1628;  // src: GUESS (confidence: low)
    int m_i162c;  // src: GUESS (confidence: low)
    int m_i1630;  // src: GUESS (confidence: low)
    int m_i1634;  // src: GUESS (confidence: low)
    int m_i1638;  // src: GUESS (confidence: low)
    int m_i163c;  // src: GUESS (confidence: low)
    int m_i1640;  // src: GUESS (confidence: low)
    int m_i1644;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
inline void Object_004e4c80::Reset()
{
    ((Renderer_004e4390*)this)->Release();
    m_i1634 = 0;
    m_i1638 = 0;
    m_i1628 = 0;
    m_i1644 = 0;
    m_i162c = 0;
    m_i163c = 0;
    m_i1640 = 0;
    m_i161c = 0;
    m_i1614 = 0;
    m_i1618 = 0;
    m_i1620 = 0;
    m_i1624 = 0;
}

// A loader with the model it reads for and the names of the bones it found.
// src: GUESS (confidence: low)
class BoneLoader_004e71f0
{
public:
    // src: GUESS (confidence: low)
    BoneLoader_004e71f0() : m_iModel(0) {}

    int m_iModel;  // src: GUESS (confidence: low)
    Object_004e4c80 m_kLoader;    // +0x0004, src: GUESS (confidence: low)
    FStaticVector<const char*, 64, true, 0x15, 0> m_kBones;  // +0x164c, src: GUESS (confidence: low)
};

typedef std::vector<unsigned int, FSTL_Tagged_Allocator<unsigned int, 0, 29, 128> > Handles_004e65b0;

// src: GUESS (confidence: low)
class Maker_004e65b0
{
public:
    // src: GUESS (confidence: low) [0x004e65b0]
    void AddCopies(Handles_004e65b0& kHandles, unsigned int uiFirst, unsigned int uiEnd, bool bAddRef, int iKind);
};

// src: GUESS (confidence: low)
class Model_004e74d0
{
public:
    // src: GUESS (confidence: low) [0x004e71f0]
    void Load(const char* szFile, int iFlags);

    Handles_004e65b0 m_kHandles;  // src: GUESS (confidence: low)
    int m_ai10[(0x1c - sizeof(Handles_004e65b0)) / 4];  // src: GUESS (confidence: low)
    Parts_004e71f0 m_kParts;      // +0x1c, src: GUESS (confidence: low)
    int m_ai2c[(0x74 - 0x2c) / 4];  // src: GUESS (confidence: low)
    Owner_00852e60** m_ppkMeshes; // +0x74, src: GUESS (confidence: low)
    int m_ai78[(0x1fc - 0x78) / 4];  // src: GUESS (confidence: low)
    float m_fScale;               // +0x1fc, src: GUESS (confidence: low)
    Group_004e71f0 m_akGroups[8]; // +0x200, src: GUESS (confidence: low)
    int m_iGroups;                // +0xce0, src: GUESS (confidence: low)
    int m_iLoadedGroups;          // +0xce4, src: GUESS (confidence: low)
    int m_ice8;  // src: GUESS (confidence: low)
    int m_icec;  // src: GUESS (confidence: low)
    int m_icf0;  // src: GUESS (confidence: low)
    unsigned int m_uiHandles;     // +0xcf4, src: GUESS (confidence: low)
    Bounds_004e71f0 m_kBounds;    // +0xcf8, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x004e71f0]
void Model_004e74d0::Load(const char* szFile, int iFlags)
{
    if (!szFile)
        return;

    BoneLoader_004e71f0 kLoader;
    Renderer_004e71f0 kRenderer(iFlags);
    ((Host_00561de0&)kLoader.m_kLoader).SetValues((int)m_akGroups, (int)&m_iGroups, 8, -1, m_ice8, m_icec, m_icf0);
    m_kBounds.m_af[2] = 0.0f;
    m_kBounds.m_af[3] = 0.0f;
    m_kBounds.m_af[0] = 0.0f;
    m_kBounds.m_af[1] = 0.0f;
    ((Owner_004e49d0&)kLoader).Init((int)this, (Renderer_008eb570*)&kRenderer, 0);
    if (((Object_004e3f40&)kLoader).Load(szFile, 1, m_fScale))
    {
        ((Model_004e53a0&)kLoader).ReadBones(szFile);
        if (((Renderer_004e7150&)kLoader.m_kLoader).Initialize((Entry_004e7150*)kLoader.m_iModel,
                                                               (int)kLoader.m_kBones.m_pData, 0))
        {
            Owner_00852e60* pkMesh = *m_ppkMeshes;
            if (pkMesh && pkMesh->FindByKey('mtdd'))
                ((Model_00858ec0*)pkMesh)->BindAnimations();

            m_uiHandles = m_kHandles.size();
            for (unsigned int iKind = 1; iKind < 5; ++iKind)
                ((Maker_004e65b0*)this)->AddCopies(m_kHandles, 0, m_uiHandles, true, iKind);
            m_kBounds = kLoader.m_kLoader.m_kBounds;
            m_iLoadedGroups = kLoader.m_kLoader.m_iGroups;
            unsigned int uiParts = m_kParts.GetSize();
            unsigned int uiLast = 0xffffffff;
            for (unsigned int i = 0; i < uiParts; ++i)
            {
                unsigned int uiGroup = m_kParts.m_pkData[i].m_usGroup;
                if (uiLast != uiGroup)
                {
                    uiLast = uiGroup;
                    if (uiGroup < 16)
                        m_akGroups[uiGroup].m_uiFirstPart = i;
                }
            }
        }
    }
    else
    {
        char szText[256];
        sprintf(szText, "Could not load %s, in cvWonderLibrary::BindAsset", szFile);
    }
}
