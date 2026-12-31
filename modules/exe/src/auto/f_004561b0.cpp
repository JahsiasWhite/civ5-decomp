// c5d-cflags: -/EHsc -/GL
// Small functions of the engine's base library (vectors, memory tracker, log files, threads), most of them called only
// through tables.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <stdlib.h>
#include <string.h>
#include <vector>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// FireWorks' free: small blocks go back to its own allocator.
// src: GUESS (confidence: low)
inline void FireFree_004561b0(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}

// A function used as an object.
// src: GUESS (confidence: low)
struct Callable_004561b0
{
    // src: GUESS (confidence: low) [0x004561b0]
    void operator()(int i1, int i2);
};

void Callable_004561b0::operator()(int i1, int i2)
{
    ((void(__cdecl*)(int, int))this)(i1, i2);
}

// Points and colors of two, three and four floats.
// src: GUESS (confidence: low)
struct Float2_00456380
{
    // src: GUESS (confidence: low) [0x00456380]
    Float2_00456380(const Float2_00456380& kOther);

    float x, y;  // src: GUESS (confidence: low)
};

Float2_00456380::Float2_00456380(const Float2_00456380& kOther) : x(kOther.x), y(kOther.y)
{
}

// src: GUESS (confidence: low)
struct Float3_00456350
{
    // src: GUESS (confidence: low) [0x00456350]
    Float3_00456350();

    float x, y, z;  // src: GUESS (confidence: low)
};

Float3_00456350::Float3_00456350() : x(0.0f), y(0.0f), z(0.0f)
{
}

// src: GUESS (confidence: low)
struct Float4_0045b170
{
    // src: GUESS (confidence: low) [0x0045b170]
    Float4_0045b170(const Float4_0045b170& kOther);

    float x, y, z, w;  // src: GUESS (confidence: low)
};

Float4_0045b170::Float4_0045b170(const Float4_0045b170& kOther) : x(kOther.x), y(kOther.y), z(kOther.z), w(kOther.w)
{
}

// A position between 0 and 1 that moves on with the time.
// src: GUESS (confidence: low)
struct Scroller_00454b40
{
    // src: GUESS (confidence: low) [0x00454b40]
    void Move(bool bBack);

    int m_ai00[28];        // src: GUESS (confidence: low)
    unsigned int m_uiTime; // src: GUESS (confidence: low)
    int m_i74;             // src: GUESS (confidence: low)
    float m_fPosition;     // src: GUESS (confidence: low)
};

void Scroller_00454b40::Move(bool bBack)
{
    float fStep = m_uiTime * 0.8671875f;
    if (bBack)
        m_fPosition -= fStep;
    else
        m_fPosition += fStep;
    m_fPosition -= (int)m_fPosition;
}

struct Unk_0046f570;  // src: GUESS (confidence: low)
extern std::vector<Unk_0046f570*>* g_pExtraOwners_060274dc;  // src: GUESS (confidence: low) [0x060274dc]

// A library's allocation callback; the first argument is its own.

// Swallows Alt+Enter; the other keys go on to the next hook.

// Base of the sockets; only its destructor is here.
// src: GUESS (confidence: low) [0x00a1a708]
class SocketBase_0046c920
{
public:
    // src: GUESS (confidence: low)
    virtual ~SocketBase_0046c920() {}
};

// The library behind the socket.
// src: GUESS (confidence: low)
struct Library_0046c9f0
{
    int m_ai00[138]; // src: GUESS (confidence: low)
    int m_iState;    // src: GUESS (confidence: low)
};

// A socket of that library.
// src: GUESS (confidence: low)
struct Socket_0046c9f0
{
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05();
    virtual int GetVersion();  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x0046c9f0]
    int Check();
    // src: GUESS (confidence: low) [0x0046cb10]
    void Reset();

    int m_ai04[3];                 // src: GUESS (confidence: low)
    int m_i10;                     // src: GUESS (confidence: low)
    int m_iVersion;                // src: GUESS (confidence: low)
    Library_0046c9f0* m_pkLibrary; // src: GUESS (confidence: low)
    int m_ai1c[4];                 // src: GUESS (confidence: low)
    bool m_b2c;                    // src: GUESS (confidence: low)
    int m_i30;                     // src: GUESS (confidence: low)
    int m_i34;                     // src: GUESS (confidence: low)
    int m_ai38[4];                 // src: GUESS (confidence: low)
    int m_i48;                     // src: GUESS (confidence: low)
};

int Socket_0046c9f0::Check()
{
    if (m_pkLibrary->m_iState == 2)
    {
        int iOld = m_iVersion;
        if (GetVersion() != iOld)
            return 9;
    }
    else
        GetVersion();
    return 0;
}

void Socket_0046c9f0::Reset()
{
    m_i10 = 0;
    m_iVersion = 0;
    m_b2c = false;
    m_i30 = 0;
    m_i34 = 0;
    memset(m_ai38, 0, sizeof(m_ai38));
    m_i48 = 0;
}

// Base of the memory tracker; only its destructor is here.
// src: GUESS (confidence: low) [0x00a1a7fc]
class TrackerBase_004700c0
{
public:
    // src: GUESS (confidence: low)
    virtual ~TrackerBase_004700c0() {}
    // src: GUESS (confidence: low) [0x004700c0]
    void* DeletingDestructor(unsigned int uiFlags);
};

void* TrackerBase_004700c0::DeletingDestructor(unsigned int uiFlags)
{
    TrackerBase_004700c0::~TrackerBase_004700c0();
    if (uiFlags & 1)
        FireFree_004561b0(this);
    return this;
}

// Lets everything through, or only one kind.
// src: GUESS (confidence: low)
struct Filter_004701d0
{

    int m_i00;   // src: GUESS (confidence: low)
    int m_iKind; // src: GUESS (confidence: low)
};

// FireWorks' memory tracker (as in f_00470c00.cpp): keeps a list of the blocks of each heap that is being watched.
// src: SDK
class FMemTracker
{
public:
    // src: GUESS (confidence: low) [0x00470de0]
    static void __stdcall Add_00470de0(FMemTracker* pkTracker, void* pBlock, unsigned int uiSize, int iKind,
                                       const char* szFile, int iLine, int i7, int i8, int i9);
    // src: GUESS (confidence: low) [0x00471360]
    static void __stdcall Remove_00471360(FMemTracker* pkTracker, void* pBlock);

    // src: GUESS (confidence: low) [0x00470b90]
    void OnAllocate(void* pBlock, unsigned int uiSize, int iKind, const char* szFile, int iLine, int i6, int i7,
                    int i8);

    void* m_pVtable;             // src: GUESS (confidence: low)
    bool m_bEnabled;             // src: GUESS (confidence: low)
    bool m_bTracking;            // src: GUESS (confidence: low)
    unsigned int m_uiHeaps;      // src: GUESS (confidence: low)
    int m_ai0c[67];              // src: GUESS (confidence: low)
    CRITICAL_SECTION m_kLock;    // src: GUESS (confidence: low)
    int m_ai130[41];             // src: GUESS (confidence: low)
    int m_iLocks;                // src: GUESS (confidence: low)
};

void FMemTracker::OnAllocate(void* pBlock, unsigned int uiSize, int iKind, const char* szFile, int iLine, int i6,
                             int i7,
                             int i8)
{
    if (m_uiHeaps & 1)
        Add_00470de0(this, pBlock, uiSize, iKind, szFile, iLine, i6, i7, i8);
}

// Base of that filter; only its destructor is here.
// src: GUESS (confidence: low) [0x00a1a834]
class FilterBase_00476350
{
public:
    // src: GUESS (confidence: low)
    virtual ~FilterBase_00476350() {}
};

// A running download.
// src: GUESS (confidence: low)
struct Transfer_00476380
{
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual bool DoContinue();  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x00476380]
    bool IsStarted();
    // src: GUESS (confidence: low) [0x00476390]
    bool IsDone();
    // src: GUESS (confidence: low) [0x004763a0]
    void ClearDone();
    // src: GUESS (confidence: low) [0x004763b0]
    void SetEnabled(bool bEnabled);
    // src: GUESS (confidence: low) [0x004764f0]
    bool HasFailed();

    bool m_bEnabled; // src: GUESS (confidence: low)
    bool m_bFailed;  // src: GUESS (confidence: low)
    bool m_bDone;    // src: GUESS (confidence: low)
    int m_ai08[12];  // src: GUESS (confidence: low)
    bool m_bStarted; // src: GUESS (confidence: low)
};

bool Transfer_00476380::IsStarted()
{
    return m_bStarted;
}

bool Transfer_00476380::IsDone()
{
    return m_bDone;
}

void Transfer_00476380::ClearDone()
{
    m_bDone = false;
}

void Transfer_00476380::SetEnabled(bool bEnabled)
{
    m_bEnabled = bEnabled;
}

bool Transfer_00476380::HasFailed()
{
    return m_bFailed;
}

// Base of the streams; only its destructor is here.
// src: GUESS (confidence: low) [0x00a1a928]
class StreamBase_00478ae0
{
public:
    // src: GUESS (confidence: low)
    virtual ~StreamBase_00478ae0() {}
};

