// c5d-cflags: -/EHsc -/GL
// Sets up the panel for the selected unit: no unit, path or plot yet, listens to the game's events, makes room in its lists
// and takes a path from the game.
#include <list>
#include <map>
#include <set>
#include <string>
#include <vector>

// Built in f_004ab120.cpp, so this is only declared here.
// src: LIB [0x004ab120]
template <> std::_Tree<std::_Tmap_traits<int, int, std::less<int>, std::allocator<std::pair<const int, int> >, false> >::iterator std::_Tree<std::_Tmap_traits<int, int, std::less<int>, std::allocator<std::pair<const int, int> >, false> >::erase(const_iterator, const_iterator);

// src: GUESS (confidence: low) [0x0045ddf0]
void* FireMallocAligned_00674210(unsigned int uiSize, unsigned int uiAlignment, const char* szFile, int iLine, int iPool, int iTag);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];
// The allocator of the lists: every block comes from the game's own heap.
// src: GUESS (confidence: low)
template <typename T>
class Allocator_00674210
{
public:
    typedef T value_type;
    typedef T* pointer;
    typedef const T* const_pointer;
    typedef T& reference;
    typedef const T& const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;
    // src: GUESS (confidence: low)
    template <typename U> struct rebind
    {
        typedef Allocator_00674210<U> other;
    };
    // src: GUESS (confidence: low)
    Allocator_00674210() {}
    // src: GUESS (confidence: low)
    Allocator_00674210(const Allocator_00674210&) {}
    // src: GUESS (confidence: low)
    template <typename U> Allocator_00674210(const Allocator_00674210<U>&) {}
    // src: GUESS (confidence: low)
    pointer allocate(size_type uiCount) { return (pointer)FireMallocAligned_00674210(sizeof(T) * uiCount, 4, g_szFile_00a16e20, 411, 0x13, 0); }
    // src: GUESS (confidence: low)
    void deallocate(pointer pBlock, size_type) { FStringFree(pBlock); }
    // src: GUESS (confidence: low)
    void construct(pointer pBlock, const T& kValue) { ::new (pBlock) T(kValue); }
    // src: GUESS (confidence: low)
    void destroy(pointer pObject) { pObject->~T(); }
    // src: GUESS (confidence: low)
    size_type max_size() const { return (size_type)-1 / sizeof(T); }
};
// src: GUESS (confidence: low)
struct Unit_00674210
{
    int m_ai000[0x105];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Step_00674210
{
    int m_ai000[0x87];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pair_00674210
{
    // src: GUESS (confidence: low)
    __forceinline Pair_00674210() {}

    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Target_00674210
{
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0066cfb0]
template <> void std::vector<Pair_00674210>::reserve(size_type uiCount);
// src: GUESS (confidence: low) [0x004a1be0]
template <> void std::vector<Target_00674210>::reserve(size_type uiCount);
// src: GUESS (confidence: low)
class Paths_00674210
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused030();
    // src: GUESS (confidence: low)
    virtual int __stdcall Create();
};
// src: GUESS (confidence: low)
class Game_00674210
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused038();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused040();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04c();
    // src: GUESS (confidence: low)
    virtual Paths_00674210* __stdcall GetPaths();
};
// src: GUESS (confidence: low)
class GameHandle_00674210
{
public:
    // src: GUESS (confidence: low)
    GameHandle_00674210(const GameHandle_00674210& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~GameHandle_00674210()
    {
        if (m_pkGame)
            m_pkGame->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_00674210* operator->() const { return m_pkGame; }

    Game_00674210* m_pkGame;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
GameHandle_00674210 GetGame_00674210();
// src: GUESS (confidence: low)
struct Engine_00674210
{
    char m_ac000[0x13b0];  // src: GUESS (confidence: low)
    bool m_bClosing;       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_00674210* g_pkEngine_00674210;
// src: GUESS (confidence: low)
class Sets_00674210
{
public:
    // src: GUESS (confidence: low) [0x0068afc0]
    Sets_00674210();
    // src: GUESS (confidence: low) [0x0068b2e0]
    void PostDeferred();

    char m_ac00[0x80];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Plots_00674210
{
    // src: GUESS (confidence: low)
    __forceinline Plots_00674210()
    {
        m_uiMax = 25;
        m_uiSize = 0;
        m_pkData = new ((void*)m_aiFixed) Pair_00674210[25];
    }

    Pair_00674210* m_pkData;   // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;   // src: GUESS (confidence: low)
    int m_aiFixed[51];      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Table_00674210
{
    // src: GUESS (confidence: low)
    __forceinline Table_00674210() : m_uiSize(0) {}

    unsigned int m_uiSize;              // src: GUESS (confidence: low)
    std::vector<Target_00674210> m_kValues;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Block_00674210
{
    // src: GUESS (confidence: low)
    __forceinline Block_00674210()
    {
        m_uiSize = 0;
        m_uiMax = 0;
        m_pData = 0;
    }
    // src: GUESS (confidence: low) [0x0066b550]
    void Grow(unsigned int uiMax);
    // src: GUESS (confidence: low)
    __forceinline void Reserve(unsigned int uiMax)
    {
        if (m_uiMax < uiMax)
            Grow(uiMax);
    }

    void* m_pData;          // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Record_00674210
{
public:
    // src: GUESS (confidence: low) [0x00665820]
    Record_00674210();

    char m_ac000[0x8a8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class __declspec(novtable) Panel_00674210
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
};
// src: GUESS (confidence: low)
struct Kind_00674210
{
    // src: GUESS (confidence: low)
    __forceinline explicit Kind_00674210(int iKind) : m_iKind(iKind) {}

    int m_iKind;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Listener_00674210 : public Kind_00674210
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Listener_00674210(int iKind) : Kind_00674210(iKind) {}
    // src: GUESS (confidence: low)
    virtual void W00();
};
// src: GUESS (confidence: low)
struct Plot_00674210
{
    // src: GUESS (confidence: low)
    __forceinline Plot_00674210(short sX, short sY) : m_sX(sX), m_sY(sY) {}

    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Picked_00674210
{
    // src: GUESS (confidence: low)
    __forceinline Picked_00674210() : m_iA(-1), m_iB(-1) {}

    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector3_00674210
{
    // src: GUESS (confidence: low)
    __forceinline Vector3_00674210(int iX, int iY, int iZ) : m_iX(iX), m_iY(iY), m_iZ(iZ) {}

    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
};
// The panel as the lists of listeners know it.
// src: GUESS (confidence: low)
class UnitPanel_00674210
{
public:
    // src: GUESS (confidence: low) [0x00665350]
    void OnEvent_00665350(const void* pkEvent);
    // src: GUESS (confidence: low) [0x00665680]
    void OnEvent_00665680(const void* pkEvent);
    // src: GUESS (confidence: low) [0x00665ce0]
    void OnEvent_00665ce0(const void* pkEvent);
    // src: GUESS (confidence: low) [0x00665dc0]
    void OnEvent_00665dc0(const void* pkEvent);
    // src: GUESS (confidence: low) [0x00666b80]
    void OnEvent_00666b80(const void* pkEvent);
    // src: GUESS (confidence: low) [0x00666f10]
    void OnEvent_00666f10(const void* pkEvent);
    // src: GUESS (confidence: low) [0x006677c0]
    void OnEvent_006677c0(const void* pkEvent);
    // src: GUESS (confidence: low) [0x006685b0]
    void OnEvent_006685b0(const void* pkEvent);
    // src: GUESS (confidence: low) [0x006698c0]
    void OnEvent_006698c0(const void* pkEvent);
    // src: GUESS (confidence: low) [0x006699b0]
    void OnEvent_006699b0(const void* pkEvent);
    // src: GUESS (confidence: low) [0x00669a80]
    void OnEvent_00669a80(const void* pkEvent);
    // src: GUESS (confidence: low) [0x00669c80]
    void OnEvent_00669c80(const void* pkEvent);
    // src: GUESS (confidence: low) [0x0066afb0]
    void OnEvent_0066afb0(const void* pkEvent);
    // src: GUESS (confidence: low) [0x0066b3e0]
    void OnEvent_0066b3e0(const void* pkEvent);
    // src: GUESS (confidence: low) [0x0066cc90]
    void OnEvent_0066cc90(const void* pkEvent);
    // src: GUESS (confidence: low) [0x00670070]
    void OnEvent_00670070(const void* pkEvent);
    // src: GUESS (confidence: low) [0x00672a20]
    void OnEvent_00672a20(const void* pkEvent);
};
// src: GUESS (confidence: low)
struct Delegate_00674210
{
    int m_iUnused;  // src: GUESS (confidence: low)
    UnitPanel_00674210* m_pkTarget;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void (UnitPanel_00674210::*m_pfnMethod)(const void* pkEvent);
};
// src: GUESS (confidence: low) [0x0066d550]
void Register_0066d550(const Delegate_00674210& kDelegate);
// src: GUESS (confidence: low) [0x0066d5b0]
void Register_0066d5b0(const Delegate_00674210& kDelegate);
// src: GUESS (confidence: low) [0x0066d610]
void Register_0066d610(const Delegate_00674210& kDelegate);
// src: GUESS (confidence: low) [0x0066d670]
void Register_0066d670(const Delegate_00674210& kDelegate);
// src: GUESS (confidence: low) [0x0066d6d0]
void Register_0066d6d0(const Delegate_00674210& kDelegate);
// src: GUESS (confidence: low) [0x00521010]
void Register_00521010(const Delegate_00674210& kDelegate);
// src: GUESS (confidence: low) [0x00521070]
void Register_00521070(const Delegate_00674210& kDelegate);
// src: GUESS (confidence: low) [0x0066d730]
void Register_0066d730(const Delegate_00674210& kDelegate);
// src: GUESS (confidence: low) [0x0066d790]
void Register_0066d790(const Delegate_00674210& kDelegate);
// src: GUESS (confidence: low) [0x0066d7f0]
void Register_0066d7f0(const Delegate_00674210& kDelegate);
// src: GUESS (confidence: low) [0x0066d850]
void Register_0066d850(const Delegate_00674210& kDelegate);
// src: GUESS (confidence: low) [0x0066d8b0]
void Register_0066d8b0(const Delegate_00674210& kDelegate);
// src: GUESS (confidence: low) [0x0066d910]
void Register_0066d910(const Delegate_00674210& kDelegate);
// src: GUESS (confidence: low) [0x0066d970]
void Register_0066d970(const Delegate_00674210& kDelegate);
// src: GUESS (confidence: low) [0x0066d9d0]
void Register_0066d9d0(const Delegate_00674210& kDelegate);
// src: GUESS (confidence: low) [0x0066da30]
void Register_0066da30(const Delegate_00674210& kDelegate);
// src: GUESS (confidence: low) [0x0066da90]
void Register_0066da90(const Delegate_00674210& kDelegate);
// src: GUESS (confidence: low)
class Object_00674210 : public Panel_00674210, public Listener_00674210
{
public:
    // src: GUESS (confidence: low) [0x00674210]
    Object_00674210();
    // src: GUESS (confidence: low) [0x0066daf0]
    void Prepare();
    // src: GUESS (confidence: low) [0x00671d90]
    void Finish();

    int m_i00c;  // src: GUESS (confidence: low)
    Sets_00674210 m_kSets;  // src: GUESS (confidence: low)
    Plot_00674210 m_kPlot;  // src: GUESS (confidence: low)
    int m_i094;  // src: GUESS (confidence: low)
    int m_iPath;  // src: GUESS (confidence: low)
    int m_i09c;  // src: GUESS (confidence: low)
    int m_i0a0;  // src: GUESS (confidence: low)
    std::vector<Pair_00674210> m_kValues;  // src: GUESS (confidence: low)
    Plots_00674210 m_kPlots;  // src: GUESS (confidence: low)
    Table_00674210 m_kFirst;  // src: GUESS (confidence: low)
    Table_00674210 m_kSecond;  // src: GUESS (confidence: low)
    Picked_00674210 m_kPicked;  // src: GUESS (confidence: low)
    int m_ai1bc[9];  // src: GUESS (confidence: low)
    int m_i1e0;  // src: GUESS (confidence: low)
    int m_i1e4;  // src: GUESS (confidence: low)
    std::list<Unit_00674210, Allocator_00674210<Unit_00674210> > m_kUnits;  // src: GUESS (confidence: low)
    std::list<Step_00674210, Allocator_00674210<Step_00674210> > m_kThird;  // src: GUESS (confidence: low)
    std::list<Step_00674210, Allocator_00674210<Step_00674210> > m_kFourth;  // src: GUESS (confidence: low)
    std::set<int> m_kIds;  // src: GUESS (confidence: low)
    int m_i218;  // src: GUESS (confidence: low)
    bool m_b21c;  // src: GUESS (confidence: low)
    bool m_b21d;  // src: GUESS (confidence: low)
    bool m_b21e;  // src: GUESS (confidence: low)
    bool m_b21f;  // src: GUESS (confidence: low)
    bool m_b220;  // src: GUESS (confidence: low)
    int m_i224;  // src: GUESS (confidence: low)
    int m_i228;  // src: GUESS (confidence: low)
    int m_i22c;  // src: GUESS (confidence: low)
    int m_i230;  // src: GUESS (confidence: low)
    bool m_b234;  // src: GUESS (confidence: low)
    Vector3_00674210 m_kPlace;  // src: GUESS (confidence: low)
    int m_i244;  // src: GUESS (confidence: low)
    int m_ai248[3];  // src: GUESS (confidence: low)
    std::string m_strText;  // src: GUESS (confidence: low)
    std::set<int> m_kOtherIds;  // src: GUESS (confidence: low)
    bool m_b27c;  // src: GUESS (confidence: low)
    Block_00674210 m_kBlock;  // src: GUESS (confidence: low)
    Record_00674210 m_kRecord;  // src: GUESS (confidence: low)
    bool m_bb34;  // src: GUESS (confidence: low)
    bool m_bb35;  // src: GUESS (confidence: low)
    std::map<int, int> m_kTexts;  // src: GUESS (confidence: low)
};

Object_00674210::Object_00674210()
    : Listener_00674210(15)
    , m_i00c(1)
    , m_kPlot(0, 0)
    , m_i094(-1)
    , m_i09c(-1)
    , m_i0a0(-1)
    , m_i1e0(0)
    , m_i1e4(-1)
    , m_b21c(false)
    , m_b21d(false)
    , m_b21e(false)
    , m_b21f(false)
    , m_b220(false)
    , m_i224(0)
    , m_i228(-1)
    , m_i230(-1)
    , m_b234(false)
    , m_kPlace(0, 0, 0)
    , m_i244(-1)
    , m_b27c(false)
    , m_bb34(false)
    , m_bb35(false)
{
    {
        Delegate_00674210 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00674210::OnEvent_006698c0;
        kDelegate.m_pkTarget = reinterpret_cast<UnitPanel_00674210*>(this);
        Register_0066d550(kDelegate);
    }
    {
        Delegate_00674210 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00674210::OnEvent_00666f10;
        kDelegate.m_pkTarget = reinterpret_cast<UnitPanel_00674210*>(this);
        Register_0066d5b0(kDelegate);
    }
    {
        Delegate_00674210 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00674210::OnEvent_00666b80;
        kDelegate.m_pkTarget = reinterpret_cast<UnitPanel_00674210*>(this);
        Register_0066d610(kDelegate);
    }
    {
        Delegate_00674210 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00674210::OnEvent_0066afb0;
        kDelegate.m_pkTarget = reinterpret_cast<UnitPanel_00674210*>(this);
        Register_0066d670(kDelegate);
    }
    {
        Delegate_00674210 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00674210::OnEvent_0066cc90;
        kDelegate.m_pkTarget = reinterpret_cast<UnitPanel_00674210*>(this);
        Register_0066d6d0(kDelegate);
    }
    {
        Delegate_00674210 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00674210::OnEvent_00665350;
        kDelegate.m_pkTarget = reinterpret_cast<UnitPanel_00674210*>(this);
        Register_00521010(kDelegate);
    }
    {
        Delegate_00674210 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00674210::OnEvent_0066b3e0;
        kDelegate.m_pkTarget = reinterpret_cast<UnitPanel_00674210*>(this);
        Register_00521070(kDelegate);
    }
    {
        Delegate_00674210 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00674210::OnEvent_006699b0;
        kDelegate.m_pkTarget = reinterpret_cast<UnitPanel_00674210*>(this);
        Register_0066d730(kDelegate);
    }
    {
        Delegate_00674210 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00674210::OnEvent_00669a80;
        kDelegate.m_pkTarget = reinterpret_cast<UnitPanel_00674210*>(this);
        Register_0066d790(kDelegate);
    }
    {
        Delegate_00674210 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00674210::OnEvent_006677c0;
        kDelegate.m_pkTarget = reinterpret_cast<UnitPanel_00674210*>(this);
        Register_0066d7f0(kDelegate);
    }
    {
        Delegate_00674210 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00674210::OnEvent_00665ce0;
        kDelegate.m_pkTarget = reinterpret_cast<UnitPanel_00674210*>(this);
        Register_0066d850(kDelegate);
    }
    {
        Delegate_00674210 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00674210::OnEvent_00672a20;
        kDelegate.m_pkTarget = reinterpret_cast<UnitPanel_00674210*>(this);
        Register_0066d8b0(kDelegate);
    }
    {
        Delegate_00674210 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00674210::OnEvent_00669c80;
        kDelegate.m_pkTarget = reinterpret_cast<UnitPanel_00674210*>(this);
        Register_0066d910(kDelegate);
    }
    {
        Delegate_00674210 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00674210::OnEvent_00665dc0;
        kDelegate.m_pkTarget = reinterpret_cast<UnitPanel_00674210*>(this);
        Register_0066d970(kDelegate);
    }
    {
        Delegate_00674210 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00674210::OnEvent_006685b0;
        kDelegate.m_pkTarget = reinterpret_cast<UnitPanel_00674210*>(this);
        Register_0066d9d0(kDelegate);
    }
    {
        Delegate_00674210 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00674210::OnEvent_00665680;
        kDelegate.m_pkTarget = reinterpret_cast<UnitPanel_00674210*>(this);
        Register_0066da30(kDelegate);
    }
    {
        Delegate_00674210 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00674210::OnEvent_00670070;
        kDelegate.m_pkTarget = reinterpret_cast<UnitPanel_00674210*>(this);
        Register_0066da90(kDelegate);
    }
    m_kValues.reserve(25);
    if (!g_pkEngine_00674210->m_bClosing)
        m_kSets.PostDeferred();
    m_kFirst.m_kValues.reserve(2);
    m_kSecond.m_kValues.reserve(2);
    m_kBlock.Reserve(256);
    Paths_00674210* const pkPaths = GetGame_00674210()->GetPaths();
    m_iPath = pkPaths->Create();
    Prepare();
    Finish();
    m_bb34 = false;
    pkPaths->Release();
}
