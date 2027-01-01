// c5d-cflags: -/EHsc -/GL
// Plays the sounds of every plot in the visible part of the map (the plot's own kind, and one for plots that have a
// thing on them); at the end, sounds that are still wanted are set again and the others are let go.
#include <functional>
#include <xtree>
#include <map>

// src: GUESS (confidence: low)
struct Game_004a1450
{
public:
    virtual void __stdcall Func000();
    virtual void __stdcall Release();
    virtual void __stdcall Func008();
    virtual int __stdcall GetActiveTeam();
    virtual void __stdcall Func010();
    virtual void __stdcall Func014();
    virtual void __stdcall Func018();
    virtual void __stdcall Func01c();
    virtual void __stdcall Func020();
    virtual bool __stdcall IsDebugMode();
};
// src: GUESS (confidence: low)
class Source_00786d90
{
public:
    virtual void __stdcall Func000();
    virtual void __stdcall Release();
    virtual void __stdcall Func008();
    virtual void __stdcall Func00c();
    virtual void __stdcall Func010();
    virtual void __stdcall Func014();
    virtual bool __stdcall HasThing();
    virtual void __stdcall Func01c();
    virtual void __stdcall Func020();
    virtual void __stdcall Func024();
    virtual void __stdcall Func028();
    virtual void __stdcall Func02c();
    virtual void __stdcall Func030();
    virtual void __stdcall Func034();
    virtual void __stdcall Func038();
    virtual void __stdcall Func03c();
    virtual void __stdcall Func040();
    virtual void __stdcall Func044();
    virtual void __stdcall Func048();
    virtual void __stdcall Func04c();
    virtual void __stdcall Func050();
    virtual void __stdcall Func054();
    virtual void __stdcall Func058();
    virtual void __stdcall Func05c();
    virtual void __stdcall Func060();
    virtual void __stdcall Func064();
    virtual void __stdcall Func068();
    virtual void __stdcall Func06c();
    virtual void __stdcall Func070();
    virtual void __stdcall Func074();
    virtual void __stdcall Func078();
    virtual void __stdcall Func07c();
    virtual void __stdcall Func080();
    virtual void __stdcall Func084();
    virtual void __stdcall Func088();
    virtual void __stdcall Func08c();
    virtual void __stdcall Func090();
    virtual void __stdcall Func094();
    virtual void __stdcall Func098();
    virtual void __stdcall Func09c();
    virtual bool __stdcall IsShown(int iTeam, bool bDebug);
};
// src: GUESS (confidence: low)
class Map_0078b490
{
public:
    virtual void __stdcall Func000();
    virtual void __stdcall Release();
    virtual void __stdcall Func008();
    virtual void __stdcall Func00c();
    virtual void __stdcall Func010();
    virtual void __stdcall Func014();
    virtual void __stdcall Func018();
    virtual void __stdcall Func01c();
    virtual void __stdcall Func020();
    virtual void __stdcall Func024();
    virtual void __stdcall Func028();
    virtual void __stdcall Func02c();
    virtual void __stdcall Func030();
    virtual void __stdcall Func034();
    virtual void __stdcall Func038();
    virtual Source_00786d90* __stdcall GetPlot(int iX, int iY);
};
// src: GUESS (confidence: low)
struct Handle_00423c50
{
    Handle_00423c50(Handle_00423c50& kOther) : m_pk(kOther.m_pk) { kOther.m_pk = 0; }
    ~Handle_00423c50()
    {
        if (m_pk)
            m_pk->Release();
    }
    Game_004a1450* Detach()
    {
        Game_004a1450* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    __forceinline Game_004a1450* operator->() const { return m_pk; }
    Game_004a1450* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f00]
Handle_00423c50 CreateHandle_00423c50();
// src: GUESS (confidence: low)
struct OwnedHandle_005d1de0
{
    OwnedHandle_005d1de0(OwnedHandle_005d1de0& kOther) : m_pk(kOther.m_pk) { kOther.m_pk = 0; }
    ~OwnedHandle_005d1de0()
    {
        if (m_pk)
            m_pk->Release();
    }
    Map_0078b490* Detach()
    {
        Map_0078b490* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    __forceinline Map_0078b490* operator->() const { return m_pk; }
    Map_0078b490* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f60]
OwnedHandle_005d1de0 CreateHandle_005d1de0();
// Takes an interface over from the handle that made it, and releases it at the end.
// src: GUESS (confidence: low)
template <class T> class Taken_0078ae50
{
public:
    // src: GUESS (confidence: low)
    template <class H> __forceinline Taken_0078ae50(H& kHandle) : m_pk(kHandle.m_pk) { kHandle.m_pk = 0; }
    // src: GUESS (confidence: low)
    __forceinline ~Taken_0078ae50()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }
    // src: GUESS (confidence: low)
    T* m_pk;
};
// The same, for a plain pointer.
// src: GUESS (confidence: low)
template <class T> class Owned_0078ae50
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Owned_0078ae50(T* pk) : m_pk(pk) {}
    // src: GUESS (confidence: low)
    __forceinline ~Owned_0078ae50()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }
    // src: GUESS (confidence: low)
    T* m_pk;
};
// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FSTLBlockAllocatorMT.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];

// FireWorks' tagged STL allocator (FSTLBlockAllocatorMT.h): every block comes from the aligned
// allocator with the allocator's pool tag and goes back through FireFreeAligned. Where this file
// doesn't show the pool, the 0 in the name is a stand-in, as is the block count.
// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_type, unsigned int uAlignment = 0>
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

// What a mark is made with.
// src: GUESS (confidence: low)
struct Params_00790810
{
    int m_aiParams[18];  // src: GUESS (confidence: low)
};
// A mark on the map.
// src: GUESS (confidence: low)
struct V788770
{
    int m_iMark;                 // src: GUESS (confidence: low)
    Params_00790810 m_kParams;   // src: GUESS (confidence: low)
    unsigned char m_bUsed : 1;   // src: GUESS (confidence: low)
    unsigned char m_bNew : 1;    // src: GUESS (confidence: low)
    unsigned char m_bHover : 1;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef std::map<int, V788770, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int, V788770>, 0, 0,
    0> > Marks_0078d360;
// src: GUESS (confidence: low)
typedef std::_Tree<std::_Tmap_traits<int, V788770, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int,
    V788770>, 0, 0, 0>, false> > Tree_007883a0;
// src: LIB [0x007883a0]
template <> Tree_007883a0::iterator Tree_007883a0::erase(Tree_007883a0::const_iterator);

// All marks of the game.
// src: GUESS (confidence: low)
class Table_007898b0
{
public:
    void Set(const int* piMark, const float* pfValue);                   // src: GUESS (confidence: low) [0x007907f0]
    void SetParams(const int* piMark, const Params_00790810* pkParams);  // src: GUESS (confidence: low) [0x00790810]
    void SetHover(const int* piMark, const bool* pbHover);               // src: GUESS (confidence: low) [0x00790830]
};
// src: GUESS (confidence: low) [0x02c63570]
extern Table_007898b0 g_kTable_007898b0;

// src: GUESS (confidence: low)
struct Rect_0078b490
{
    int m_iLeft;  // src: GUESS (confidence: low)
    int m_iTop;  // src: GUESS (confidence: low)
    int m_iRight;  // src: GUESS (confidence: low)
    int m_iBottom;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class View_0078b490
{
public:
    __forceinline void ApplyMarks();
    __forceinline void ClearMarks();
    // src: GUESS (confidence: low) [0x0078cff0]
    int FindMainKind(const Rect_0078b490* pkArea, int iFlags);
    // src: GUESS (confidence: low) [0x0078b490]
    void DrawKind(int iKind, const Rect_0078b490* pkArea, bool* pbUnderMouse);
    // src: GUESS (confidence: low) [0x00786d90]
    int GetKind(Source_00786d90* pkPlot, int iFlags, int iTeam, bool bDebug);
    // src: GUESS (confidence: low) [0x0078abb0]
    void DrawOne(int iKind, int iX, int iY, bool bUnderMouse);

    int m_ai000[22];
    int m_iOnlyKind;  // +0x58, src: GUESS (confidence: low)
    int m_ai05c[539];
    int m_iMouseX;   // +0x8c8, src: GUESS (confidence: low)
    int m_iMouseY;   // +0x8cc, src: GUESS (confidence: low)
    int m_ai8d0[3];
    Rect_0078b490 m_kShown;  // +0x8dc, src: GUESS (confidence: low)
    int m_iLowerLeftKind;   // +0x8ec, src: GUESS (confidence: low)
    int m_iLowerRightKind;  // +0x8f0, src: GUESS (confidence: low)
    int m_iUpperRightKind;  // +0x8f4, src: GUESS (confidence: low)
    int m_iUpperLeftKind;   // +0x8f8, src: GUESS (confidence: low)
    int m_iMouseKind;       // +0x8fc, src: GUESS (confidence: low)
    int m_i900;
    Marks_0078d360 m_kMarks;  // +0x904, src: GUESS (confidence: low)
    int m_i910;
    int m_iOwnKind;  // +0x914, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
__forceinline void View_0078b490::ApplyMarks()
{
    for (Marks_0078d360::iterator it = m_kMarks.begin(); it != m_kMarks.end();)
    {
        if (it->second.m_bUsed)
        {
            g_kTable_007898b0.SetParams(&it->second.m_iMark, &it->second.m_kParams);
            bool bHover = it->second.m_bHover;
            g_kTable_007898b0.SetHover(&it->second.m_iMark, &bHover);
            ++it;
        }
        else
        {
            float fValue = 1.0f;
            g_kTable_007898b0.Set(&it->second.m_iMark, &fValue);
            it = m_kMarks.erase(it);
        }
    }
}

// src: GUESS (confidence: low)
__forceinline void View_0078b490::ClearMarks()
{
    for (Marks_0078d360::iterator it = m_kMarks.begin(); it != m_kMarks.end(); ++it)
    {
        it->second.m_bUsed = false;
        it->second.m_bNew = false;
        it->second.m_bHover = false;
    }
}

// src: GUESS (confidence: low) [0x00c16774]
extern int g_iMapWidth_005d3650;
// src: GUESS (confidence: low) [0x00c16778]
extern int g_iMapHeight_005d3650;

// src: GUESS (confidence: low)
struct MapSize_0078ae50
{
    // src: GUESS (confidence: low)
    __forceinline MapSize_0078ae50(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    int m_iWidth;   // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class View_0078dac0 : public View_0078b490
{
private:
    void Draw();  // src: GUESS (confidence: low) [0x0078ae50]
};

void View_0078dac0::Draw()
{
    if (m_kShown.m_iBottom <= m_kShown.m_iTop || m_kShown.m_iRight <= m_kShown.m_iLeft)
        return;

    ClearMarks();

    if (m_iOnlyKind == -1)
    {
        Taken_0078ae50<Game_004a1450> pkGame((Handle_00423c50&)CreateHandle_00423c50());
        const int iTeam = pkGame->GetActiveTeam();
        const bool bDebug = pkGame->IsDebugMode();
        const MapSize_0078ae50 kSize(g_iMapWidth_005d3650, g_iMapHeight_005d3650);
        Owned_0078ae50<Map_0078b490> pkMap(CreateHandle_005d1de0().Detach());
        for (int iRow = m_kShown.m_iTop; iRow <= m_kShown.m_iBottom; ++iRow)
        {
            const int iY = (iRow + kSize.m_iHeight) % kSize.m_iHeight;
            for (int iColumn = m_kShown.m_iLeft; iColumn <= m_kShown.m_iRight; ++iColumn)
            {
                const int iX = (iColumn + kSize.m_iWidth) % kSize.m_iWidth;
                Source_00786d90* pkPlot = pkMap->GetPlot(iX, iY);
                if (pkPlot)
                {
                    const int iKind = GetKind(pkPlot, 0xff, iTeam, bDebug);
                    if (iKind != -1)
                        DrawOne(iKind, iX, iY, m_iMouseX == iX && m_iMouseY == iY);
                    if (pkPlot->HasThing() && m_iOwnKind != -1)
                        DrawOne(m_iOwnKind, iX, iY, true);
                    pkPlot->Release();
                }
            }
        }
    }

    ApplyMarks();
}
