// c5d-cflags: -/EHsc -/GL
// Finds the overlay layer that has the most plots in a part of the map: every layer starts at nothing, each plot of the
// area adds its layer's weight to it, and the layer with the largest sum is returned (-1 when there is none).
#include <map>

// The free list the maps' nodes are taken from and returned to.
// src: GUESS (confidence: low) [0x02c62f2c]
extern void* g_pFreeNodes_02c62f2c;

// src: GUESS (confidence: low)
template <typename T>
// src: GUESS (confidence: low)
class Alloc_0078b890
{
public:
    // src: GUESS (confidence: low)
    typedef T value_type;
    // src: GUESS (confidence: low)
    typedef T* pointer;
    // src: GUESS (confidence: low)
    typedef const T* const_pointer;
    // src: GUESS (confidence: low)
    typedef T& reference;
    // src: GUESS (confidence: low)
    typedef const T& const_reference;
    // src: GUESS (confidence: low)
    typedef size_t size_type;
    // src: GUESS (confidence: low)
    typedef ptrdiff_t difference_type;
    // src: GUESS (confidence: low)
    template <typename U> struct rebind
    {
        // src: GUESS (confidence: low)
        typedef Alloc_0078b890<U> other;
    };
    // src: GUESS (confidence: low)
    Alloc_0078b890() {}
    // src: GUESS (confidence: low)
    template <typename U> Alloc_0078b890(const Alloc_0078b890<U>&) {}
    // src: GUESS (confidence: low)
    pointer allocate(size_type);
    // A node goes back to the front of the free list.
    // src: GUESS (confidence: low)
    void deallocate(pointer p, size_type)
    {
        *(void**)p = g_pFreeNodes_02c62f2c;
        g_pFreeNodes_02c62f2c = p;
    }
    // src: GUESS (confidence: low)
    void construct(pointer p, const T& v);
    // src: GUESS (confidence: low)
    void destroy(pointer) {}
    // src: GUESS (confidence: low)
    size_type max_size() const { return (size_type)-1 / sizeof(T); }
};

// src: GUESS (confidence: low)
typedef std::map<unsigned int, float, std::less<unsigned int>, Alloc_0078b890<std::pair<const unsigned int,
    float> > > Sums_0078cff0;
// src: GUESS (confidence: low)
typedef std::_Tree<std::_Tmap_traits<unsigned int, float, std::less<unsigned int>,
    Alloc_0078b890<std::pair<const unsigned int, float> >, false> > SumsTree_0078cff0;

// Built elsewhere, so only declared here.
// src: GUESS (confidence: low) [0x0078b820]
template <> void SumsTree_0078cff0::_Init();
// src: GUESS (confidence: low) [0x0078a500]
template <> SumsTree_0078cff0::iterator SumsTree_0078cff0::erase(const_iterator, const_iterator);
// src: GUESS (confidence: low) [0x0078cb40]
template <> Sums_0078cff0::mapped_type& Sums_0078cff0::operator[](const unsigned int&);

// src: GUESS (confidence: low)
typedef std::map<int, unsigned int> Layers_0078cff0;

// src: GUESS (confidence: low)
struct Entry_0086cd20
{
    // src: GUESS (confidence: low)
    int m_ai00[6];
    // src: GUESS (confidence: low)
    float m_fWeight;
};

// src: GUESS (confidence: low)
class Groups_0086cd20
{
public:
    // src: GUESS (confidence: low) [0x0086cde0]
    Entry_0086cd20* GetC(unsigned int uiId);
    // src: GUESS (confidence: low)
    char m_ac0000[0x402c];
    // src: GUESS (confidence: low)
    Layers_0078cff0 m_kLayers;
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Groups_0086cd20* g_pkEngine_0078cff0;

// src: GUESS (confidence: low)
struct Game_004a1450
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func008();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActiveTeam();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func020();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsDebugMode();
};

// src: GUESS (confidence: low)
class Source_00786d90
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
};

// src: GUESS (confidence: low)
class Map_0078b490
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func038();
    // src: GUESS (confidence: low)
    virtual Source_00786d90* __stdcall GetPlot(int iX, int iY);
};

// src: GUESS (confidence: low)
struct Handle_00423c50
{
    // src: GUESS (confidence: low)
    Handle_00423c50(Handle_00423c50& kOther) : m_pk(kOther.m_pk) { kOther.m_pk = 0; }
    // src: GUESS (confidence: low)
    ~Handle_00423c50()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    Game_004a1450* Detach()
    {
        Game_004a1450* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    // src: GUESS (confidence: low)
    Game_004a1450* m_pk;
};
// src: GUESS (confidence: low) [0x006c7f00]
Handle_00423c50 CreateHandle_00423c50();

// src: GUESS (confidence: low)
struct OwnedHandle_005d1de0
{
    // src: GUESS (confidence: low)
    OwnedHandle_005d1de0(OwnedHandle_005d1de0& kOther) : m_pk(kOther.m_pk) { kOther.m_pk = 0; }
    // src: GUESS (confidence: low)
    ~OwnedHandle_005d1de0()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    Map_0078b490* Detach()
    {
        Map_0078b490* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    // src: GUESS (confidence: low)
    Map_0078b490* m_pk;
};
// src: GUESS (confidence: low) [0x006c7f60]
OwnedHandle_005d1de0 CreateHandle_005d1de0();

// src: GUESS (confidence: low)
template <class T> class Ref_0078b490
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Ref_0078b490(T* pk) : m_pk(pk) {}
    // src: GUESS (confidence: low)
    __forceinline ~Ref_0078b490()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }
    // src: GUESS (confidence: low)
    T* m_pk;
};

// src: GUESS (confidence: low)
template <class T> class Held_0078cff0
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Held_0078cff0(T* pk) : m_pk(pk) {}
    // src: GUESS (confidence: low)
    __forceinline ~Held_0078cff0() { m_pk->Release(); }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }
    // src: GUESS (confidence: low)
    T* m_pk;
};

// src: GUESS (confidence: low) [0x00c16774]
extern int g_iMapWidth_005ccc70;
// src: GUESS (confidence: low) [0x00c16778]
extern int g_iMapHeight_005ccc70;

// src: GUESS (confidence: low)
struct Size_0078b490
{
    // src: GUESS (confidence: low)
    __forceinline int WrapX(int i) const { return (i + m_iWidth) % m_iWidth; }
    __forceinline int WrapY(int i) const { return (i + m_iHeight) % m_iHeight; }
    __forceinline Size_0078b490(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    // src: GUESS (confidence: low)
    int m_iWidth;
    // src: GUESS (confidence: low)
    int m_iHeight;
};

// src: GUESS (confidence: low)
struct Rect_0078b490
{
    // src: GUESS (confidence: low)
    int m_iLeft;
    // src: GUESS (confidence: low)
    int m_iTop;
    // src: GUESS (confidence: low)
    int m_iRight;
    // src: GUESS (confidence: low)
    int m_iBottom;
};

// src: GUESS (confidence: low)
class View_0078b490
{
public:
    // src: GUESS (confidence: low) [0x0078cff0]
    int FindMainKind(const Rect_0078b490* pkArea, int iFlags);
    // src: GUESS (confidence: low) [0x00786d90]
    int GetKind(Source_00786d90* pkPlot, int iFlags, int iTeam, bool bDebug);
};

// src: GUESS (confidence: low)
int View_0078b490::FindMainKind(const Rect_0078b490* pkArea, int iFlags)
{
    if (pkArea->m_iBottom <= pkArea->m_iTop || pkArea->m_iRight <= pkArea->m_iLeft)
        return -1;
    Layers_0078cff0* pkLayers = &g_pkEngine_0078cff0->m_kLayers;
    const unsigned int uiCount = pkLayers->size() > 32 ? 32 : pkLayers->size();
    Sums_0078cff0 kSums;
    Sums_0078cff0 kWeights;
    unsigned int uiLeft = uiCount;
    for (Layers_0078cff0::const_iterator it = pkLayers->begin(); it != pkLayers->end() && uiLeft--; ++it)
    {
        const unsigned int uiId = it->second;
        const unsigned int uiLayer = uiId;
        kSums[uiLayer] = 0.0f;
        const Entry_0086cd20* pkEntry = g_pkEngine_0078cff0->GetC(uiId);
        if (pkEntry)
            kWeights[uiLayer] = pkEntry->m_fWeight;
        else
            kWeights[uiLayer] = 1.0f;
    }
    Held_0078cff0<Game_004a1450> pkGame(CreateHandle_00423c50().Detach());
    int iTeam = pkGame->GetActiveTeam();
    bool bDebug = pkGame->IsDebugMode();
    Size_0078b490 kSize(g_iMapWidth_005ccc70, g_iMapHeight_005ccc70);
    Ref_0078b490<Map_0078b490> pkMap(CreateHandle_005d1de0().Detach());
    for (int iY = pkArea->m_iTop; iY <= pkArea->m_iBottom; ++iY)
    {
        const int iRow = kSize.WrapY(iY);
        for (int iX = pkArea->m_iLeft; iX <= pkArea->m_iRight; ++iX)
        {
            int iColumn = kSize.WrapX(iX);
            Source_00786d90* pkPlot = pkMap->GetPlot(iColumn, iRow);
            if (pkPlot)
            {
                const unsigned int uiKind = GetKind(pkPlot, iFlags, iTeam, bDebug);
                if (uiKind != -1)
                {
                    float& fSum = kSums[uiKind];
                    const float& fWeight = kWeights[uiKind];
                    fSum = fWeight + fSum;
                }
                pkPlot->Release();
            }
        }
    }
    int iBest = -1;
    float fBest = 0.0f;
    unsigned int uiMore = uiCount;
    for (Layers_0078cff0::const_iterator it = pkLayers->begin(); it != pkLayers->end() && uiMore--; ++it)
    {
        const unsigned int uiId = it->second;
        const unsigned int uiLayer = uiId;
        const float fSum = kSums[uiLayer];
        if (fSum > fBest)
        {
            iBest = uiId;
            fBest = fSum;
        }
    }
    return iBest;
}
