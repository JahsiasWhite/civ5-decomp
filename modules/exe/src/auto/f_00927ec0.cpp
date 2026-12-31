// c5d-cflags: -/EHsc
// Global objects made of several parts: for each one the start-up code calls the constructors and registers the
// destructor. Each object stands for these two functions.
#include <windows.h>
#include <string>

// Frees a block that FireWorks' allocators have given out.
// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
class Array_00927f50
{
public:
    // src: GUESS (confidence: low)
    __forceinline Array_00927f50()
    {
        m_uiCount = 0;
        m_uiCapacity = 0;
        m_pData = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline ~Array_00927f50() { FireFreeAligned(m_pData); }

    void* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Vector_00927f50
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Vector_00927f50()
    {
        if (m_pBegin)
            FireFreeAligned(m_pBegin);
        m_pBegin = 0;
        m_pEnd = 0;
        m_pCapacityEnd = 0;
    }

    void* m_pBegin;  // src: GUESS (confidence: low)
    void* m_pEnd;  // src: GUESS (confidence: low)
    void* m_pCapacityEnd;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class LuaObject_00927f50
{
public:
    LuaObject_00927f50();  // src: GUESS (confidence: low) [0x0086ac60]
    ~LuaObject_00927f50();  // src: GUESS (confidence: low) [0x0086b230]

    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};

// The scripts' clock and two values for them.
// src: GUESS (confidence: low)
class Clock_00927f50
{
public:
    // src: GUESS (confidence: low)
    __forceinline Clock_00927f50()
    {
        QueryPerformanceCounter(&m_kStart);
        m_fElapsed = 0.0f;
    }

    LARGE_INTEGER m_kStart;  // src: GUESS (confidence: low)
    float m_fElapsed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ScriptClock_00927f50
{
public:
    // src: GUESS (confidence: low)
    __forceinline ScriptClock_00927f50() {}
    // src: GUESS (confidence: low)
    __forceinline ~ScriptClock_00927f50() {}

    Clock_00927f50 m_kClock;  // src: GUESS (confidence: low)
    LuaObject_00927f50 m_kFirst;  // src: GUESS (confidence: low)
    LuaObject_00927f50 m_kSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c63580]
ScriptClock_00927f50 g_kScriptClock_02c63580;

// A thread's own data slot.
// src: GUESS (confidence: low)
class ThreadSlot_00927f50
{
public:
    // src: GUESS (confidence: low)
    __forceinline ThreadSlot_00927f50() { m_uiIndex = TlsAlloc(); }
    // src: GUESS (confidence: low)
    __forceinline ~ThreadSlot_00927f50()
    {
        if (m_uiIndex != TLS_OUT_OF_INDEXES)
        {
            TlsFree(m_uiIndex);
            m_uiIndex = TLS_OUT_OF_INDEXES;
        }
    }

    DWORD m_uiIndex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b4884c]
ThreadSlot_00927f50 g_kThreadSlot_00b4884c;

// The handler for crashes; the one before it comes back at the end.
// src: GUESS (confidence: low) [0x004a0fb0]
LONG WINAPI OnException_004a0fb0(EXCEPTION_POINTERS* pkInfo);
// src: GUESS (confidence: low)
class CrashHandler_00927f50
{
public:
    // src: GUESS (confidence: low)
    __forceinline CrashHandler_00927f50() { m_pfnPrevious = SetUnhandledExceptionFilter(OnException_004a0fb0); }
    // src: GUESS (confidence: low)
    __forceinline ~CrashHandler_00927f50()
    {
        if (m_pfnPrevious)
            SetUnhandledExceptionFilter(m_pfnPrevious);
    }

    LPTOP_LEVEL_EXCEPTION_FILTER m_pfnPrevious;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b4c448]
CrashHandler_00927f50 g_kCrashHandler_00b4c448;

// src: GUESS (confidence: low)
class Pool_00927f50
{
public:
    void ClearAll();  // src: GUESS (confidence: low) [0x0086f650]
    // src: GUESS (confidence: low)
    __forceinline ~Pool_00927f50() { ClearAll(); }

    int m_i00;  // src: GUESS (confidence: low)
    Vector_00927f50 m_kFirst;  // src: GUESS (confidence: low)
    Vector_00927f50 m_kSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05efca00]
Pool_00927f50 g_kPool_05efca00;
// src: GUESS (confidence: low) [0x05efca44]
Pool_00927f50 g_kPool_05efca44;
// src: GUESS (confidence: low)
class HandlePool_00927f50
{
public:
    void ClearAll();  // src: GUESS (confidence: low) [0x0086eac0]
    // src: GUESS (confidence: low)
    __forceinline ~HandlePool_00927f50() { ClearAll(); }

    int m_i00;  // src: GUESS (confidence: low)
    Vector_00927f50 m_kFirst;  // src: GUESS (confidence: low)
    Vector_00927f50 m_kSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05efca24]
HandlePool_00927f50 g_kHandlePool_05efca24;

// src: GUESS (confidence: low)
class Object_004c2890
{
public:
    Object_004c2890();  // src: GUESS (confidence: low) [0x004c2890]

    char m_ac00[0x14c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_00614c90
{
public:
    Owner_00614c90();  // src: GUESS (confidence: low) [0x00614c90]

    char m_ac00[0xb1c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00611e90
{
public:
    Object_00611e90();  // src: GUESS (confidence: low) [0x00611e90]

    char m_ac00[0x104];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_00611fb0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Owner_00611fb0() {}
    ~Owner_00611fb0();  // src: GUESS (confidence: low) [0x00611fb0]

    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    Object_004c2890 m_kTable;  // src: GUESS (confidence: low)
    Owner_00614c90 m_kMarks;  // src: GUESS (confidence: low)
    Object_00611e90 m_kRoads;  // src: GUESS (confidence: low)
    Array_00927f50 m_kFirst;  // src: GUESS (confidence: low)
    Array_00927f50 m_kSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a33090]
Owner_00611fb0 g_kOwner_00a33090;

// A table and the values that go with it.
// src: GUESS (confidence: low)
class TableOwner_00927f50
{
public:
    // src: GUESS (confidence: low)
    __forceinline TableOwner_00927f50() : m_i14c(0x0fffffff), m_i150(0), m_i160(0), m_i164(0), m_f168(10.1167316f),
                                      m_f16c(1.0f) {}
    // src: GUESS (confidence: low)
    __forceinline ~TableOwner_00927f50() {}

    Object_004c2890 m_kTable;  // src: GUESS (confidence: low)
    int m_i14c;  // src: GUESS (confidence: low)
    int m_i150;  // src: GUESS (confidence: low)
    Array_00927f50 m_kArray;  // src: GUESS (confidence: low)
    int m_i160;  // src: GUESS (confidence: low)
    int m_i164;  // src: GUESS (confidence: low)
    float m_f168;  // src: GUESS (confidence: low)
    float m_f16c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b208cc]
TableOwner_00927f50 g_kTableOwner_00b208cc;

// src: GUESS (confidence: low)
class RangeTables_00660220
{
public:
    RangeTables_00660220();  // src: GUESS (confidence: low) [0x00660220]

    char m_ac000[0x834];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Range_00927f50
{
public:
    // src: GUESS (confidence: low)
    __forceinline Range_00927f50() : m_f00(0.0f), m_f04(0.0f), m_f08(0.0f), m_f0c(0.0f), m_f10(0.0f), m_f14(0.0f) {}

    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    float m_f0c;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
    int m_aiRest[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_0065fd70
{
public:
    // src: GUESS (confidence: low)
    __forceinline Owner_0065fd70() {}
    ~Owner_0065fd70();  // src: GUESS (confidence: low) [0x0065fd70]

    RangeTables_00660220 m_kTables;  // src: GUESS (confidence: low)
    Range_00927f50 m_akRanges[32];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c56678]
Owner_0065fd70 g_kOwner_02c56678;

// src: GUESS (confidence: low)
class Path_004a5ad0
{
public:
    Path_004a5ad0();  // src: GUESS (confidence: low) [0x004d6a90]

    char m_ac00[0x218];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Set_00927f50
{
public:
    Set_00927f50();  // src: GUESS (confidence: low) [0x00627870]

    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_00627b00
{
public:
    // src: GUESS (confidence: low)
    __forceinline Owner_00627b00() {}
    ~Owner_00627b00();  // src: GUESS (confidence: low) [0x00627e90]

    Path_004a5ad0 m_kPath;  // src: GUESS (confidence: low)
    Set_00927f50 m_kFirst;  // src: GUESS (confidence: low)
    Set_00927f50 m_kSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02bf5148]
Owner_00627b00 g_kOwner_02bf5148;

// src: GUESS (confidence: low)
class Heap_00927f50
{
public:
    Heap_00927f50(int iPageSize);  // src: GUESS (confidence: low) [0x00481510]
    ~Heap_00927f50();  // src: GUESS (confidence: low) [0x00481560]

    char m_ac00[0x40];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Path_0079ed70
{
public:
    Path_0079ed70();  // src: GUESS (confidence: low) [0x005cc5b0]

    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class IdPair_00927f50
{
public:
    IdPair_00927f50();  // src: GUESS (confidence: low) [0x0078f820]

    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Player_0078dcc0
{
public:
    Player_0078dcc0();  // src: GUESS (confidence: low) [0x0078dcc0]
    ~Player_0078dcc0();  // src: GUESS (confidence: low) [0x0078fc50]

    char m_ac000[0xadc];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Music_00927f50
{
public:
    // src: GUESS (confidence: low)
    __forceinline Music_00927f50() : m_kHeap(0x4000), m_iCount(0) {}
    // src: GUESS (confidence: low)
    __forceinline ~Music_00927f50() {}

    Path_0079ed70 m_kPath;  // src: GUESS (confidence: low)
    IdPair_00927f50 m_kIds;  // src: GUESS (confidence: low)
    Player_0078dcc0 m_kPlayer;  // src: GUESS (confidence: low)
    Heap_00927f50 m_kHeap;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b26768]
Music_00927f50 g_kMusic_00b26768;

// A user on Steam, and the user's name.
// src: GUESS (confidence: low)
class SteamId_00927f50
{
public:
    // src: GUESS (confidence: low)
    __forceinline SteamId_00927f50()
    {
        m_uiType = 0;
        m_uiUniverse = 0;
        m_uiInstance = 0;
    }

    unsigned int m_uiAccount;  // src: GUESS (confidence: low)
    unsigned int m_uiInstance : 20;  // src: GUESS (confidence: low)
    unsigned int m_uiType : 4;  // src: GUESS (confidence: low)
    unsigned int m_uiUniverse : 8;  // src: GUESS (confidence: low)
};
extern const char g_szText_00a13f97[];  // src: EXE [0x00a13f97]
// src: GUESS (confidence: low)
class SteamUser_00927f50
{
public:
    // src: GUESS (confidence: low)
    __forceinline SteamUser_00927f50() : m_strName(g_szText_00a13f97) {}
    // src: GUESS (confidence: low)
    __forceinline ~SteamUser_00927f50() {}

    SteamId_00927f50 m_kId;  // src: GUESS (confidence: low)
    std::string m_strName;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712f0]
SteamUser_00927f50 g_kSteamUser_02c712f0;

// src: GUESS (confidence: low)
class Buffer_0057df80
{
public:
    void Unmap_0044dcc0();  // src: GUESS (confidence: low) [0x0085b020]
    // src: GUESS (confidence: low)
    __forceinline ~Buffer_0057df80() { Unmap_0044dcc0(); }

    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_004f8980
{
public:
    ~Object_004f8980();  // src: GUESS (confidence: low) [0x004f8980]

    char m_ac00[0x90];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_004fad70
{
public:
    void DestroyWatcher();  // src: GUESS (confidence: low) [0x004fad70]
    // src: GUESS (confidence: low)
    __forceinline ~Owner_004fad70() { DestroyWatcher(); }

    char m_ac00[0x3c8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_004eaf40
{
public:
    ~Owner_004eaf40();  // src: GUESS (confidence: low) [0x004eaf40]

    char m_ac0000[0x11058];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class DirWatcher_00795010
{
public:
    DirWatcher_00795010();  // src: GUESS (confidence: low) [0x007950f0]
    ~DirWatcher_00795010();  // src: GUESS (confidence: low) [0x00795010]

    char m_ac000[0x22c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Scene_00927f50
{
public:
    Scene_00927f50();  // src: GUESS (confidence: low) [0x004fbdb0]
    // src: GUESS (confidence: low)
    __forceinline ~Scene_00927f50() {}

    char m_ac00[0x3c];  // src: GUESS (confidence: low)
    DirWatcher_00795010 m_kWatcher;  // src: GUESS (confidence: low)
    Owner_004eaf40 m_kFirst;  // src: GUESS (confidence: low)
    Owner_004fad70 m_kSecond;  // src: GUESS (confidence: low)
    Object_004f8980 m_kThird;  // src: GUESS (confidence: low)
    Buffer_0057df80 m_kBuffer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b76070]
Scene_00927f50 g_kScene_00b76070;

// src: GUESS (confidence: low)
class First_00469270
{
public:
    void Clear();  // src: GUESS (confidence: low) [0x004693b0]
    // src: GUESS (confidence: low)
    __forceinline ~First_00469270() { Clear(); }

    char m_ac00[0x20];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_00469270
{
public:
    void Clear();  // src: GUESS (confidence: low) [0x00469960]
    // src: GUESS (confidence: low)
    __forceinline ~Second_00469270() { Clear(); }

    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Job_00927f50
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void Destroy();  // src: GUESS (confidence: low)
};
extern void (*g_pfnFree_00401990)(void*);  // src: GUESS (confidence: low) [0x00b42424]
// src: GUESS (confidence: low)
class JobSet_00469210
{
public:
    JobSet_00469210();  // src: GUESS (confidence: low) [0x00469210]
    // src: GUESS (confidence: low)
    __forceinline ~JobSet_00469210()
    {
        if (m_pkJob)
            m_pkJob->Destroy();
        if (m_pBlock)
            g_pfnFree_00401990(m_pBlock);
    }

    int m_i00;  // src: GUESS (confidence: low)
    Job_00927f50* m_pkJob;  // src: GUESS (confidence: low)
    void* m_pBlock;  // src: GUESS (confidence: low)
    First_00469270 m_kFirst;  // src: GUESS (confidence: low)
    Second_00469270 m_kSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0602772c]
JobSet_00469210 g_kJobSet_0602772c;
