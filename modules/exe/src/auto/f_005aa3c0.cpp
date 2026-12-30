// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Reads an overlay's model from its file: collects what the file holds with a loader, reads its bones, makes the meshes and
// notes for the parts with a moving picture how many pictures there are.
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
        this->m_uiCurrSize = 0;
        this->m_uiCurrMaxSize = L;
        this->m_pData = (T*)m_aData;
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
class RendererBase_005aa3c0
{
public:
    RendererBase_005aa3c0() : m_i04(0), m_i08(0), m_i0c(0) {}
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
class Renderer_005aa3c0 : public RendererBase_005aa3c0
{
public:
    Renderer_005aa3c0(int iMode) : m_iMode(iMode) {}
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
class Counted_005aa3c0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Counted_005aa3c0();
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
struct RefPtr_005aa3c0
{
    // src: GUESS (confidence: low)
    ~RefPtr_005aa3c0()
    {
        if (m_pObject)
            m_pObject->Unref();
    }

    Counted_005aa3c0* m_pObject;  // src: GUESS (confidence: low)
};

struct Part_005aa3c0
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    unsigned short m_usPictures;    // +0x08, src: GUESS (confidence: low)
    unsigned short m_us0a;  // src: GUESS (confidence: low)
    int m_iMaterial;                // +0x0c, src: GUESS (confidence: low)
    int m_ai10[4];  // src: GUESS (confidence: low)
    unsigned int m_uiTexture;       // +0x20, src: GUESS (confidence: low)
    int m_ai24[7];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_008eb570;
// src: GUESS (confidence: low)
struct Entry_005aa320;

// src: GUESS (confidence: low)
class Renderer_005aa320
{
public:
    // src: GUESS (confidence: low) [0x005aa320]
    bool Initialize(Entry_005aa320* pkEntry, int iMode, int iFlags);
};
// src: GUESS (confidence: low)
class Owner_005a82f0
{
public:
    // src: GUESS (confidence: low) [0x005a82f0]
    void Init(int iId, Renderer_008eb570* pRenderer, int iValue);
};
// src: GUESS (confidence: low)
class Object_005a8390
{
public:
    // src: GUESS (confidence: low) [0x005a8390]
    bool Load(const char* szFile, int iKind, float fScale);
};
// src: GUESS (confidence: low)
class Model_005a8a00
{
public:
    // src: GUESS (confidence: low) [0x005a8a00]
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
class Owner_005a7300 : public Base_008519c0
{
public:
    // src: GUESS (confidence: low)
    ~Owner_005a7300() { ResetSlots(); }
    // src: GUESS (confidence: low) [0x005a7300]
    void ResetSlots();

    int m_ai0000[0x15b4 / 4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class OverlayLoader_005aa3c0 : public Owner_005a7300
{
public:
    // src: GUESS (confidence: low) [0x005a8100]
    OverlayLoader_005aa3c0();
    // src: GUESS (confidence: low)
    ~OverlayLoader_005aa3c0() { Reset(); }
    // src: GUESS (confidence: low) [0x005a81d0]
    void Reset();

    RefPtr_005aa3c0 m_kFirst;     // +0x15b4, src: GUESS (confidence: low)
    RefPtr_005aa3c0 m_kSecond;    // +0x15b8, src: GUESS (confidence: low)
    int m_ai15bc[(0x160c - 0x15bc) / 4];  // src: GUESS (confidence: low)
};

// A loader with the model it reads for and the names of the bones it found.
// src: GUESS (confidence: low)
class BoneLoader_005aa3c0
{
public:
    // src: GUESS (confidence: low)
    BoneLoader_005aa3c0() : m_iModel(0) {}

    int m_iModel;  // src: GUESS (confidence: low)
    OverlayLoader_005aa3c0 m_kLoader;    // +0x0004, src: GUESS (confidence: low)
    FStaticVector<const char*, 64, true, 0x15, 0> m_kBones;  // +0x1610, src: GUESS (confidence: low)
};

typedef std::vector<unsigned int, FSTL_Tagged_Allocator<unsigned int, 0, 29, 128> > Handles_004e65b0;
// src: LIB [0x007ddf20]
template <> void Handles_004e65b0::_Xran();

// src: GUESS (confidence: low)
struct Material_005aa3c0
{
    int m_iKind;  // src: GUESS (confidence: low)
    int m_ai04[11];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Lists_008eb230
{
public:
    // src: GUESS (confidence: low) [0x00850e90]
    bool HasEntries() const;
};

// src: GUESS (confidence: low)
struct UnkRecord80_0313de88
{
    char m_ac00[0x7c];  // src: GUESS (confidence: low)
    unsigned char m_ucFaces;  // src: GUESS (confidence: low)
    char m_ac7d[3];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Game_00669660
{
public:
    // src: GUESS (confidence: low) [0x00822c20]
    void GetRecord(int iTexture, UnkRecord80_0313de88* pkRecord);
};
// src: GUESS (confidence: low)
class Textures_0044d0f0;
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;

// src: GUESS (confidence: low)
class Overlay_005aa640
{
public:
    // src: GUESS (confidence: low) [0x005aa3c0]
    bool LoadModel(int iMode);

    Handles_004e65b0 m_kTextures;  // src: GUESS (confidence: low)
    Material_005aa3c0* m_pkMaterials;  // +0x10, src: GUESS (confidence: low)
    int m_ai14[2];  // src: GUESS (confidence: low)
    // +0x1c
    // src: GUESS (confidence: low)
    std::vector<Part_005aa3c0, FSTL_Tagged_Allocator<Part_005aa3c0, 0, 29> > m_kParts;
    int m_ai2c[(0x74 - 0x2c) / 4];  // src: GUESS (confidence: low)
    Owner_00852e60** m_ppkMeshes; // +0x74, src: GUESS (confidence: low)
    int m_ai78[2];  // src: GUESS (confidence: low)
    char m_szFile[0x104];         // +0x80, src: GUESS (confidence: low)
    float m_fScale;               // +0x184, src: GUESS (confidence: low)
    float m_fScrollTime;          // +0x188, src: GUESS (confidence: low)
    bool m_bMoves;            // +0x18c, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005aa3c0]
bool Overlay_005aa640::LoadModel(int iMode)
{
    const char* szFile = m_szFile;
    if (!szFile)
        return false;

    BoneLoader_005aa3c0 kLoader;
    Renderer_005aa3c0 kRenderer(iMode);
    ((Owner_005a82f0&)kLoader).Init((int)this, (Renderer_008eb570*)&kRenderer, 0);
    if (((Object_005a8390&)kLoader).Load(szFile, 1, m_fScale))
    {
        ((Model_005a8a00&)kLoader).ReadBones(szFile);
        const bool bMade = ((Renderer_005aa320&)kLoader.m_kLoader).Initialize((Entry_005aa320*)kLoader.m_iModel,
                (int)kLoader.m_kBones.m_pData, 0);
        if (((Lists_008eb230*)this)->HasEntries())
        {
            Owner_00852e60* pkMesh = *m_ppkMeshes;
            m_bMoves = pkMesh->FindByKey('mtdd') != 0;
            if (m_bMoves)
                ((Model_00858ec0*)pkMesh)->BindAnimations();
        }

        for (unsigned int i = 0; i < m_kParts.size(); ++i)
        {
            Part_005aa3c0& kPart = m_kParts[i];
            const int iKind = m_pkMaterials[kPart.m_iMaterial].m_iKind;
            if (iKind == 0x38 || iKind == 0x39)
            {
                const unsigned int uiTexture = kPart.m_uiTexture;
                kPart.m_us0a = 2;
                UnkRecord80_0313de88 kRecord;
                ((Game_00669660*)g_pkTextures_0044d0f0)->GetRecord(m_kTextures.at(uiTexture), &kRecord);
                kPart.m_usPictures = kRecord.m_ucFaces / 3 - 1;
            }
        }
        return bMade;
    }
    return false;
}
