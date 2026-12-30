// c5d-cflags: -/EHsc -/GL
// Opens the strategic view: reads the art of the terrain, the resources, the features, the improvements and the units,
// makes what draws it, and puts its three handlers in.
#include <algorithm>
#include <hash_map>
#include "Database/Connection.h"
#include "Database/Results.h"

// Texts that the exe keeps apart from their twins elsewhere.
// The compiler keeps one copy of these texts for each use, so they get names of their own.
// src: EXE [0x00964560]
extern const char g_szQuery_00964560[];  // the query for the strategic view's art
// src: EXE [0x009645b0]
extern const char g_szFile_009645b0[];  // this file's path
// src: EXE [0x009645dc]
extern const char g_szFile_009645dc[];  // this file's path
// src: EXE [0x00964614]
extern const char g_szFile_00964614[];  // this file's path
// src: EXE [0x00964608]
extern const char g_szText_00964608[];  // "TwCenMT14"
// src: GUESS (confidence: low)
struct Delegate_007177c0
{
    __forceinline Delegate_007177c0(void* pContext, void (*pfnHandler)())
    {
        m_pfnHandler = pfnHandler;
        m_pContext = pContext;
    }
    int m_iUnset;  // src: GUESS (confidence: low)
    void* m_pContext;  // src: GUESS (confidence: low)
    void (*m_pfnHandler)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Delegate_0071f560
{
    __forceinline Delegate_0071f560(void* pContext, void (*pfnHandler)())
    {
        m_pfnHandler = pfnHandler;
        m_pContext = pContext;
    }
    int m_iUnset;  // src: GUESS (confidence: low)
    void* m_pContext;  // src: GUESS (confidence: low)
    void (*m_pfnHandler)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Delegate_0068b240
{
    __forceinline Delegate_0068b240(void* pContext, void (*pfnHandler)())
    {
        m_pfnHandler = pfnHandler;
        m_pContext = pContext;
    }
    int m_iUnset;  // src: GUESS (confidence: low)
    void* m_pContext;  // src: GUESS (confidence: low)
    void (*m_pfnHandler)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0049ad20]
void PostNetSession_0049ad20(int value);
// src: GUESS (confidence: low) [0x0049ad80]
void PostNetSession_0049ad80(int value);
// src: GUESS (confidence: low) [0x005d8f80]
void PostNetSession_005d8f80(int value);
// The handlers, which are methods.
// src: GUESS (confidence: low) [0x005db860]
void OnFirst_005dbc10();
// src: GUESS (confidence: low) [0x005d5a00]
void OnSecond_005dbc10();
// src: GUESS (confidence: low) [0x005d5a30]
void OnThird_005dbc10();
// src: GUESS (confidence: low)
class Movie_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x0044d0f0]
    void FreeAll();
    // src: GUESS (confidence: low) [0x005daa00]
    static void OnDraw_005daa00();

    int m_i00;  // src: GUESS (confidence: low)
    int m_ai04[7];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Drawer_0044d090
{
public:
    // src: GUESS (confidence: low) [0x0044d090]
    void Open();
};
// src: GUESS (confidence: low)
class Orbit_0044d210
{
public:
    // src: GUESS (confidence: low) [0x0044d210]
    void OnCursorMoved(unsigned int uiX, unsigned int uiY);
};
// src: GUESS (confidence: low)
class Scene_005dbc10
{
public:
    // src: GUESS (confidence: low) [0x00458cc0]
    void Clear();
    // src: GUESS (confidence: low) [0x00457e60]
    void Load_00457e60(bool bHighDetail);

    char m_ac000[0x11ad];  // src: GUESS (confidence: low)
    bool m_bChanged;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Icons_005dbc10
{
public:
    // src: GUESS (confidence: low) [0x005cbdd0]
    void clear();
    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c4fc90]
extern Icons_005dbc10 g_kIcons_00c4fc90;
// src: GUESS (confidence: low) [0x00c4fc9c]
extern Icons_005dbc10 g_kIcons_00c4fc9c;
// src: GUESS (confidence: low) [0x00c4fca8]
extern Icons_005dbc10 g_kIcons_00c4fca8;
// src: GUESS (confidence: low) [0x00c4fcb4]
extern Icons_005dbc10 g_kIcons_00c4fcb4;
// src: GUESS (confidence: low) [0x00c4fcc0]
extern Icons_005dbc10 g_kIcons_00c4fcc0;
// src: GUESS (confidence: low)
class StringPool_004c61e0;
// src: GUESS (confidence: low) [0x00a2da88]
extern StringPool_004c61e0 g_kTerrainNames_00a2da88;
// src: GUESS (confidence: low) [0x00a34418]
extern StringPool_004c61e0 g_kBuildNames_00a34418;
// src: GUESS (confidence: low) [0x00a2daac]
extern StringPool_004c61e0 g_kFeatureNames_00a2daac;
// src: GUESS (confidence: low) [0x00a2dad0]
extern StringPool_004c61e0 g_kImprovementNames_00a2dad0;
// src: GUESS (confidence: low)
class LoaderObject_005cc3b0
{
public:
    // src: GUESS (confidence: low) [0x00459b60]
    int LoadTerrain_00459b60(const char* szText);
    // src: GUESS (confidence: low) [0x00459bb0]
    int LoadFeature_00459bb0(const char* szText);
    // src: GUESS (confidence: low) [0x00459c50]
    int LoadImprovement_00459c50(const char* szText);

    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Loader_005cc3b0
{
    typedef int (LoaderObject_005cc3b0::*Function)(const char* szText);

    // src: GUESS (confidence: low)
    __forceinline Loader_005cc3b0(LoaderObject_005cc3b0* pObject, Function pfn)
    {
        m_pfn = pfn;
        m_pObject = pObject;
    }

    LoaderObject_005cc3b0* m_pObject;  // src: GUESS (confidence: low)
    Function m_pfn;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_005cc3b0
{
public:
    // src: GUESS (confidence: low) [0x005cc3b0]
    void LoadNew(Database::Results* pResults, StringPool_004c61e0* pNames, const Loader_005cc3b0& kLoader);
};
// src: GUESS (confidence: low)
class LoaderObject_005cc0a0
{
public:
    // src: GUESS (confidence: low) [0x00459c00]
    int LoadResource_00459c00(const char* szText);

    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Loader_005cc0a0
{
    typedef int (LoaderObject_005cc0a0::*Function)(const char* szText);

    // src: GUESS (confidence: low)
    __forceinline Loader_005cc0a0(LoaderObject_005cc0a0* pObject, Function pfn)
    {
        m_pfn = pfn;
        m_pObject = pObject;
    }

    LoaderObject_005cc0a0* m_pObject;  // src: GUESS (confidence: low)
    Function m_pfn;  // src: GUESS (confidence: low)
};
// FireWorks' growing array, only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator
    {
    };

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
    void GrowSize(unsigned int uiFit);
    // src: GUESS (confidence: low)
    __forceinline void Append(const T& kItem)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new (&this->m_pData[this->m_uiCurrSize]) T(kItem);
        ++this->m_uiCurrSize;
    }
};
struct Elem_005cb680;
class Table_005cc0a0
{
public:
    // src: GUESS (confidence: low) [0x005cc0a0]
    void Load(Database::Results* pResults, StringPool_004c61e0* pNames, const Loader_005cc0a0& kLoader,
              FFastVector<Elem_005cb680, true, 0, 0>* pErrors);
};
// src: GUESS (confidence: low)
class Layer_005d5a70
{
public:
    // src: GUESS (confidence: low) [0x005d5a70]
    void LoadTextures();
};
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(size_t uiSize, int iTag, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low) [0x0045e060]
void operator delete(void* pMemory, int iTag, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low)
class Font_0067dc80;
// src: GUESS (confidence: low)
class UIManager
{
public:
    // src: GUESS (confidence: low) [0x00685c30]
    Font_0067dc80* GetFont_00685c30(const char* szName);
};
// src: GUESS (confidence: low)
class UIManager_004d3970;
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;
// src: GUESS (confidence: low)
class Object_005db890
{
public:
    // src: GUESS (confidence: low)
    __forceinline Object_005db890() {}
    // src: GUESS (confidence: low)
    virtual ~Object_005db890() {}
    // src: GUESS (confidence: low)
    void operator delete(void* pBlock) { FStringFree(pBlock); }
};
// src: GUESS (confidence: low)
class Shape_005dbc10 : public Object_005db890
{
public:
    // src: GUESS (confidence: low)
    __forceinline Shape_005dbc10(Font_0067dc80* pkFont) : m_pkFont(pkFont) {}
    // src: GUESS (confidence: low)
    virtual ~Shape_005dbc10() {}

    Font_0067dc80* m_pkFont;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Model_005dbc10
{
public:
    // src: GUESS (confidence: low) [0x0045a5b0]
    Model_005dbc10(Scene_005dbc10* pkScene);

    Shape_005dbc10* m_pkShape;  // src: GUESS (confidence: low)
    int m_ai04[12];  // src: GUESS (confidence: low)
};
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
struct Value_005d92b0
{
    // src: GUESS (confidence: low)
    int m_ai[6];
};

// src: GUESS (confidence: low)
typedef stdext::hash_map<int, Value_005d92b0, stdext::hash_compare<int, std::less<int> >,
    FSTL_Tagged_Allocator<std::pair<const int, Value_005d92b0>, 0, 21> > Values_005db890;
// src: GUESS (confidence: low) [0x01890310]
extern bool g_bSceneReady_01890310;
// src: GUESS (confidence: low) [0x004565e0]
void PrepareScene_004565e0();
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac000[0x944];  // src: GUESS (confidence: low)
    Database::Connection m_kDatabase;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low) [0x00c16539]
extern bool g_pending_00c16539;
// src: GUESS (confidence: low) [0x02ea1428]
extern int g_iHeight_00583610;
// src: GUESS (confidence: low) [0x02ea142c]
extern int g_iWidth_00583610;
// The least size of the pictures.
// src: GUESS (confidence: low) [0x0096455c]
extern const float g_fLeastScale_0096455c;

// src: GUESS (confidence: low)
class Banners_005dbc10
{
public:
    // src: GUESS (confidence: low) [0x005db890]
    void Open();
    // src: GUESS (confidence: low) [0x005d5f40]
    void SetColours_005d5f40();
    // src: GUESS (confidence: low) [0x005d7e90]
    void LoadUnits(Database::Results* pResults);

private:
    // src: GUESS (confidence: low)
    __forceinline void LoadIcons(Database::Results& kResults)
    {
        {
            const Loader_005cc3b0 kLoader((LoaderObject_005cc3b0*)&m_kScene,
                                          &LoaderObject_005cc3b0::LoadTerrain_00459b60);
            kResults.Bind(1, "Terrain", true);
            ((Table_005cc3b0&)g_kIcons_00c4fc90).LoadNew(&kResults, &g_kTerrainNames_00a2da88, kLoader);
            kResults.Reset();
        }
        SetColours_005d5f40();
        {
            const Loader_005cc0a0 kLoader((LoaderObject_005cc0a0*)&m_kScene,
                                          &LoaderObject_005cc0a0::LoadResource_00459c00);
            kResults.Bind(1, "Resource", true);
            ((Table_005cc0a0&)g_kIcons_00c4fca8).Load(&kResults, &g_kBuildNames_00a34418, kLoader, 0);
            kResults.Reset();
        }
        {
            const Loader_005cc3b0 kLoader((LoaderObject_005cc3b0*)&m_kScene,
                                          &LoaderObject_005cc3b0::LoadFeature_00459bb0);
            kResults.Bind(1, "Feature", true);
            ((Table_005cc3b0&)g_kIcons_00c4fc9c).LoadNew(&kResults, &g_kFeatureNames_00a2daac, kLoader);
            kResults.Reset();
        }
        {
            const Loader_005cc3b0 kLoader((LoaderObject_005cc3b0*)&m_kScene,
                                          &LoaderObject_005cc3b0::LoadImprovement_00459c50);
            kResults.Bind(1, "Improvement", true);
            ((Table_005cc3b0&)g_kIcons_00c4fcb4).LoadNew(&kResults, &g_kImprovementNames_00a2dad0, kLoader);
            kResults.Reset();
        }
        LoadUnits(&kResults);
    }
    // src: GUESS (confidence: low)
    __forceinline void SetScales(unsigned int uiWidth)
    {
        const float fMost = m_bHighDetail ? 1.0f : 0.75f;
        const float fSize = (float)uiWidth * (1.0f / 222.0f);
        m_fScale = std::min(fMost, fSize * 0.25f);
        m_fSmallScale = std::max(g_fLeastScale_0096455c, fSize * 0.03125f);
        if (m_fSmallScale > m_fScale)
            m_fSmallScale = m_fScale;
    }

    float m_fScale;  // src: GUESS (confidence: low)
    float m_fSmallScale;  // src: GUESS (confidence: low)
    char m_ac0008[0x20];  // src: GUESS (confidence: low)
    Scene_005dbc10 m_kScene;  // src: GUESS (confidence: low)
    Movie_0044d0f0 m_kMovie;  // src: GUESS (confidence: low)
    Model_005dbc10* m_pkModel;  // src: GUESS (confidence: low)
    void* m_pDrawContext;  // src: GUESS (confidence: low)
    void (*m_pfnDraw)();  // src: GUESS (confidence: low)
    char m_ac1204[0x14];  // src: GUESS (confidence: low)
    Values_005db890* m_pkFree;  // src: GUESS (confidence: low)
    char m_ac121c[0x54];  // src: GUESS (confidence: low)
    int m_iBuffer;  // src: GUESS (confidence: low)
    char m_ac1274[0xc];  // src: GUESS (confidence: low)
    unsigned char m_bOpen : 1;  // src: GUESS (confidence: low)
    unsigned char m_bUnknown : 3;  // src: GUESS (confidence: low)
    unsigned char m_bHighDetail : 1;  // src: GUESS (confidence: low)
};

void Banners_005dbc10::Open()
{
    if (!g_bSceneReady_01890310)
    {
        PrepareScene_004565e0();
        g_bSceneReady_01890310 = true;
    }
    m_bHighDetail = g_pending_00c16539;
    m_kScene.Load_00457e60(m_bHighDetail);

    Database::Results kResults(0);
    g_pEngineOwner_0076c1c0->m_kDatabase.Execute(
        kResults, g_szQuery_00964560, -1);
    LoadIcons(kResults);
    ((Layer_005d5a70*)this)->LoadTextures();
    m_kScene.m_bChanged = true;

    ((Drawer_0044d090&)m_kMovie).Open();
    m_pfnDraw = Movie_0044d0f0::OnDraw_005daa00;
    m_pDrawContext = this;
    m_kMovie.m_i00 = 0xffef3ffd;
    const int iHeight = g_iHeight_00583610;
    const int iWidth = g_iWidth_00583610;
    ((Orbit_0044d210&)m_kMovie).OnCursorMoved(iWidth, iHeight);

    m_pkModel = new (1, g_szFile_009645b0, 0x257, 0x15, 0) Model_005dbc10(&m_kScene);
    m_pkFree = new (1, g_szFile_009645dc, 0x258, 0x15, 0) Values_005db890;
    Font_0067dc80* pkFont = ((UIManager*)g_pUI_004d3970)->GetFont_00685c30(g_szText_00964608);
    if (pkFont != 0)
        m_pkModel->m_pkShape = new (1, g_szFile_00964614, 0x25f, 0x15, 0) Shape_005dbc10(pkFont);
    SetScales(iWidth);

    PostNetSession_0049ad20((int)&Delegate_007177c0(this, OnFirst_005dbc10));
    PostNetSession_0049ad80((int)&Delegate_0071f560(this, OnSecond_005dbc10));
    PostNetSession_005d8f80((int)&Delegate_0068b240(this, OnThird_005dbc10));
    m_bOpen = true;
}
