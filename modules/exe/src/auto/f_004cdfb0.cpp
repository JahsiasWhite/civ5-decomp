// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// c5d-review: __declspec(noalias) on the allocation functions, as in f_0049a900.cpp: the template has to compile to the same code.
// Starts the test of the units: puts two armies in rows on the map and moves the camera above them.
#include <xmmintrin.h>
#include <stdlib.h>
#include <math.h>
#include <vector>
#include "FCriticalSection.h"

// src: SDK [0x0045ddf0]
__declspec(noalias) void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
__declspec(noalias) void FireFreeAligned(void* pBlock);

// FSTLBlockAllocatorMT.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];

// FireWorks' tagged STL allocator (FSTLBlockAllocatorMT.h): every allocation goes to the
// aligned allocator with its pool tag. Only what std::vector needs.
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
__forceinline int ToInt_004cdfb0(float f) { return _mm_cvttss_si32(_mm_load_ss(&f)); }
// src: GUESS (confidence: low)
struct Vector2_0050d010
{
    // src: GUESS (confidence: low)
    Vector2_0050d010(float fX, float fY) : x(fX), y(fY) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector4_0050d010
{
    // src: GUESS (confidence: low)
    union
    {
        struct { float x, y, z, w; };
        __m128 m_k;
    };
};
// src: GUESS (confidence: low)
class FieldOwner_00510a20
{
public:
    // src: GUESS (confidence: low)
    int m_i00;
};
// src: GUESS (confidence: low)
class ScreenMapper_0050d010
{
public:
    // src: GUESS (confidence: low) [0x0050d010]
    Vector4_0050d010 Map(const Vector2_0050d010& kAt) const;
};
// src: GUESS (confidence: low) [0x00c16820]
extern FieldOwner_00510a20 g_kObject_00c16820;
// src: GUESS (confidence: low)
struct HexPoint_004c0200
{
    // src: GUESS (confidence: low)
    HexPoint_004c0200() : x(0.0f), y(0.0f), z(0.0f), w(1.0f) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004c0200]
HexPoint_004c0200* RoundHexes_004c0200(HexPoint_004c0200* pkOut, const HexPoint_004c0200* pkIn, unsigned int uiCount);
// src: GUESS (confidence: low)
struct Hex_004cdfb0
{
    // src: GUESS (confidence: low)
    Hex_004cdfb0() {}
    // src: GUESS (confidence: low)
    Hex_004cdfb0(int iA, int iB, int iC) : m_iA(iA), m_iB(iB), m_iC(iC) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// Has the camera's lock changed.
// src: GUESS (confidence: low)
struct Lock_004cdfb0
{
    long m_lNumber;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
    bool m_bOn;  // src: GUESS (confidence: low)
};
// Sends the camera to a place.
// src: GUESS (confidence: low)
struct Place_004cdfb0
{
    long m_lNumber;  // src: GUESS (confidence: low)
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    bool m_bJump;  // src: GUESS (confidence: low)
};
// Sets the height of the camera.
// src: GUESS (confidence: low)
struct Height_004cdfb0
{
    long m_lNumber;  // src: GUESS (confidence: low)
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Color_004cdfb0
{
    // src: GUESS (confidence: low)
    Color_004cdfb0() {}
    // src: GUESS (confidence: low)
    Color_004cdfb0(float fR, float fG, float fB, float fA) : m_fR(fR), m_fG(fG), m_fB(fB), m_fA(fA) {}
    float m_fR;  // src: GUESS (confidence: low)
    float m_fG;  // src: GUESS (confidence: low)
    float m_fB;  // src: GUESS (confidence: low)
    float m_fA;  // src: GUESS (confidence: low)
};
// Makes a unit.
// src: GUESS (confidence: low)
struct NewUnit_004cdfb0
{
    long m_lNumber;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
    int m_ai0c[3];  // src: GUESS (confidence: low)
    Color_004cdfb0 m_kColor;  // src: GUESS (confidence: low)
    int m_ai28[4];  // src: GUESS (confidence: low)
    Hex_004cdfb0 m_kHex;  // src: GUESS (confidence: low)
    int m_iUnit;  // src: GUESS (confidence: low)
    int m_ai48[3];  // src: GUESS (confidence: low)
    int m_iVariant;  // src: GUESS (confidence: low)
};
// Turns a unit.
// src: GUESS (confidence: low)
struct Turn_004cdfb0
{
    long m_lNumber;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
    int m_ai0c[3];  // src: GUESS (confidence: low)
    Hex_004cdfb0 m_kHex;  // src: GUESS (confidence: low)
    float m_fAngle;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x004ca190]
    struct MessageData_004ca190* PushMessage_004ca190();
    // src: GUESS (confidence: low) [0x004ca250]
    long* PushMessage1a_004ca250();
    // src: GUESS (confidence: low) [0x004cb010]
    struct MessageData_004cb010* PushMessage_004cb010();
    // src: GUESS (confidence: low) [0x004ca5f0]
    struct MessageData_004ca5f0* PushMessage_004ca5f0();
    char m_ac00[0x34];  // src: GUESS (confidence: low)
    FCriticalSection m_kLock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_004ca540
{
public:
    // src: GUESS (confidence: low) [0x004ca540]
    struct Message_004ca540* Add();
};
// src: GUESS (confidence: low) [0x02896388]
extern MessageQueue_005d9d50 g_akQueues_004aed70[];
// src: GUESS (confidence: low)
struct MessageHandlers_02895780
{
    int m_iQueue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern MessageHandlers_02895780 g_kMessageHandlers_02895780;
// src: GUESS (confidence: low)
struct Header_004cdfb0
{
    // src: GUESS (confidence: low)
    __forceinline Header_004cdfb0(int iSize, int iType) : m_iSize(iSize), m_iType(iType), m_i08(0), m_i0c(0) {}
    int m_iSize;  // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
};
// The values that the camera's next message carries.
// src: GUESS (confidence: low)
struct Values_004cdfb0
{
    // src: GUESS (confidence: low)
    __forceinline Values_004cdfb0() {}
    int m_ai00[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MessageQueue_004cdfb0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Values_004cdfb0* Push(int iType)
    {
        std::vector<char, FSTL_Tagged_Allocator<char, 0, 31, 16> >& kBuffer = m_akBuffers[m_uiCurrent & 1];
        size_t uiOffset = kBuffer.size();
        kBuffer.insert(kBuffer.begin() + uiOffset, 0x50, char(0));
        char* pcMessage = &kBuffer[0] + uiOffset;
        new (pcMessage) Header_004cdfb0(0x50, iType);
        return new (pcMessage + sizeof(Header_004cdfb0)) Values_004cdfb0;
    }
    std::vector<char, FSTL_Tagged_Allocator<char, 0, 31, 16> > m_akBuffers[2];  // src: GUESS (confidence: low)
    unsigned int m_uiCurrent;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
};
// src: LIB [0x0049a900]
// src: GUESS (confidence: low) [0x02895008]
extern MessageQueue_004cdfb0 g_msgQueues_02895008[];
// src: GUESS (confidence: low)
struct MessageHandlers_02894a00
{
    int m_iQueue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02894a00]
extern MessageHandlers_02894a00 g_kMessageHandlers_02894a00;
// src: GUESS (confidence: low) [0x02ea142c]
extern unsigned int g_uiWidth_0051c970;
// src: GUESS (confidence: low) [0x02ea1428]
extern unsigned int g_uiHeight_0051c970;
// src: GUESS (confidence: low)
class Camera_004cdfb0
{
public:
    // src: GUESS (confidence: low) [0x0055ba90]
    void SetXY(float x, float y);
    // src: GUESS (confidence: low) [0x0055ba70]
    void SetMessages(Values_004cdfb0* pkFirst, Values_004cdfb0* pkSecond);
    // src: GUESS (confidence: low) [0x0055b980]
    void SetIfAboveMin(float value);
    // src: GUESS (confidence: low) [0x0055bcb0]
    void RotateStep();
    int m_ai000[0x5d];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class StringPool_004c61e0
{
public:
    // src: GUESS (confidence: low) [0x004c61e0]
    int Find(const char* szString);
};
// src: GUESS (confidence: low) [0x00a3443c]
extern class Names_00500250 g_kUnitNames_00500250;
// How many units the test has made for a player.
// src: GUESS (confidence: low)
struct Count_004cdfb0
{
    int m_iPlayer;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: LIB
template <> inline void std::allocator<Count_004cdfb0>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}
// src: GUESS (confidence: low) [0x00b54e60]
extern std::vector<Count_004cdfb0> g_kCounts_00b54e60;
// The units that the test has made.
// src: GUESS (confidence: low) [0x00b54e70]
extern std::vector<Count_004cdfb0> g_kUnits_00b54e70;
// src: GUESS (confidence: low)
class Turns_004cdfb0
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();
};
// src: GUESS (confidence: low)
template <class T> class Ref_004cdfb0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Ref_004cdfb0(T* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~Ref_004cdfb0()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_p; }

    T* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T> class Handle_004cdfb0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Handle_004cdfb0()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Detach()
    {
        T* p = m_p;
        m_p = 0;
        return p;
    }

    T* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
Handle_004cdfb0<Turns_004cdfb0> MakeTurns_004cdfb0();

// The program holds two copies of these.
// src: EXE [0x0094df04]
extern const char g_szUnit_0094df04[];
// src: EXE [0x0094df44]
extern const char g_szUnit_0094df44[];
// src: EXE [0x0094df24]
extern const char g_szUnit_0094df24[];
// src: EXE [0x0094dfbc]
extern const char g_szUnit_0094dfbc[];
// src: EXE [0x0094df98]
extern const char g_szUnit_0094df98[];
// src: EXE [0x0094dfdc]
extern const char g_szUnit_0094dfdc[];
// src: EXE [0x0094e000]
extern const char g_szUnit_0094e000[];
// src: EXE [0x0094e038]
extern const char g_szUnit_0094e038[];
// src: GUESS (confidence: low)
__forceinline Hex_004cdfb0 Get_004cdfb0(const HexPoint_004c0200& kAt)
{
    HexPoint_004c0200 kPoint;
    RoundHexes_004c0200(&kPoint, &kAt, 1);
    return Hex_004cdfb0(ToInt_004cdfb0(kPoint.x), ToInt_004cdfb0(kPoint.y), ToInt_004cdfb0(kPoint.z));
}
// src: GUESS (confidence: low)
__forceinline Hex_004cdfb0 GetAt_004cdfb0()
{
    return Get_004cdfb0((const HexPoint_004c0200&)((ScreenMapper_0050d010&)g_kObject_00c16820).Map(Vector2_0050d010(0.0f, 0.0f)));
}
// src: GUESS (confidence: low)
class Mode_004cf080
{
private:
    // src: GUESS (confidence: low) [0x004cdfb0]
    void StartUnits_004cdfb0();
    char m_ac000[0x44];  // src: GUESS (confidence: low)
    Camera_004cdfb0 m_kCamera;  // src: GUESS (confidence: low)
};

void Mode_004cf080::StartUnits_004cdfb0()
{
    Ref_004cdfb0<Turns_004cdfb0> pkTurns(MakeTurns_004cdfb0().Detach());
    const int iPlayer = pkTurns->GetActivePlayer();
    std::vector<Count_004cdfb0>::iterator itCount = g_kCounts_00b54e60.begin();
    const std::vector<Count_004cdfb0>::iterator itEnd = g_kCounts_00b54e60.end();
    for (; itCount != itEnd; ++itCount)
    {
        if (itCount->m_iPlayer == iPlayer)
            break;
    }
    if (itCount == g_kCounts_00b54e60.end())
    {
        Count_004cdfb0 kCount;
        kCount.m_iPlayer = iPlayer;
        kCount.m_iId = 0;
        g_kCounts_00b54e60.push_back(kCount);
        itCount = g_kCounts_00b54e60.end() - 1;
    }
    Lock_004cdfb0* const pkLock = (Lock_004cdfb0*)g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue].PushMessage_004ca190();
    pkLock->m_ucKind = 2;
    pkLock->m_bOn = true;
    g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue].m_kLock.Leave();
    int iUnit = 0;
    const Hex_004cdfb0 kHex = GetAt_004cdfb0();
    Count_004cdfb0 kUnit;
    kUnit.m_iPlayer = iPlayer;
    for (unsigned int uiSide = 0; uiSide < 2; ++uiSide)
    {
        for (unsigned int uiKind = 0; uiKind < 16; ++uiKind)
        {
            switch (uiKind)
            {
            case 0:
                iUnit = ((StringPool_004c61e0&)g_kUnitNames_00500250).Find("ART_DEF_UNIT_KNIGHT");
                break;
            case 1:
                iUnit = ((StringPool_004c61e0&)g_kUnitNames_00500250).Find("ART_DEF_UNIT_U_EGYPTIAN_WARCHARIOT");
                break;
            case 2:
                iUnit = ((StringPool_004c61e0&)g_kUnitNames_00500250).Find("ART_DEF_UNIT_U_GREEK_COMPANIONCAVALRY");
                break;
            case 3:
                iUnit = ((StringPool_004c61e0&)g_kUnitNames_00500250).Find("ART_DEF_UNIT_U_SIAMESE_WARELEPHANT");
                break;
            case 4:
                iUnit = ((StringPool_004c61e0&)g_kUnitNames_00500250).Find("ART_DEF_UNIT_PIKEMAN");
                break;
            case 5:
                iUnit = ((StringPool_004c61e0&)g_kUnitNames_00500250).Find(g_szUnit_0094df04);
                break;
            case 6:
                iUnit = ((StringPool_004c61e0&)g_kUnitNames_00500250).Find(g_szUnit_0094df24);
                break;
            case 7:
                iUnit = ((StringPool_004c61e0&)g_kUnitNames_00500250).Find(g_szUnit_0094df44);
                break;
            case 8:
                iUnit = ((StringPool_004c61e0&)g_kUnitNames_00500250).Find("ART_DEF_UNIT_U_ROMAN_LEGION");
                break;
            case 9:
                iUnit = ((StringPool_004c61e0&)g_kUnitNames_00500250).Find("ART_DEF_UNIT_SWORDSMAN");
                break;
            case 10:
                iUnit = ((StringPool_004c61e0&)g_kUnitNames_00500250).Find(g_szUnit_0094df98);
                break;
            case 11:
                iUnit = ((StringPool_004c61e0&)g_kUnitNames_00500250).Find(g_szUnit_0094dfbc);
                break;
            case 12:
                iUnit = ((StringPool_004c61e0&)g_kUnitNames_00500250).Find(g_szUnit_0094dfdc);
                break;
            case 13:
                iUnit = ((StringPool_004c61e0&)g_kUnitNames_00500250).Find(g_szUnit_0094e000);
                break;
            case 14:
                iUnit = ((StringPool_004c61e0&)g_kUnitNames_00500250).Find("ART_DEF_UNIT_U_ROMAN_BALLISTA");
                break;
            case 15:
                iUnit = ((StringPool_004c61e0&)g_kUnitNames_00500250).Find(g_szUnit_0094e038);
                break;
            }
            int iX;
            int iY;
            float fAngle;
            Color_004cdfb0 kColor;
            if (uiSide == 0)
            {
                iX = kHex.m_iA + (uiKind >> 1) - uiKind - 7;
                fAngle = 0.78539819f;
                kColor.m_fR = 0.3f;
                kColor.m_fG = 0.3f;
                kColor.m_fB = 0.0f;
                kColor.m_fA = 0.66f;
                iY = kHex.m_iB + (uiKind >> 1) - 6;
            }
            else
            {
                iX = kHex.m_iA - (uiKind >> 1) + uiKind - 6;
                fAngle = 3.9269910f;
                kColor.m_fR = 0.66f;
                kColor.m_fG = 0.25f;
                kColor.m_fB = 0.14f;
                kColor.m_fA = 1.0f;
                iY = kHex.m_iB - (uiKind >> 1) - 8;
            }
            for (unsigned int uiUnit = 0; uiUnit < 14; ++uiUnit)
            {
                const int iId = ++itCount->m_iId;
                kUnit.m_iId = iId;
                g_kUnits_00b54e70.push_back(kUnit);
                NewUnit_004cdfb0* const pkUnit = (NewUnit_004cdfb0*)((Queue_004ca540&)g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue]).Add();
                pkUnit->m_iPlayer = iPlayer;
                pkUnit->m_iId = iId;
                pkUnit->m_iUnit = iUnit;
                pkUnit->m_kHex = Hex_004cdfb0(iX, iY, kHex.m_iC);
                pkUnit->m_iVariant = rand() % 7;
                pkUnit->m_kColor = kColor;
                g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue].m_kLock.Leave();
                Turn_004cdfb0* const pkTurn = (Turn_004cdfb0*)g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue].PushMessage_004ca5f0();
                pkTurn->m_iPlayer = iPlayer;
                pkTurn->m_iId = iId;
                pkTurn->m_kHex = Hex_004cdfb0(iX, iY, kHex.m_iC);
                pkTurn->m_fAngle = fAngle;
                g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue].m_kLock.Leave();
                ++iX;
                ++iY;
            }
        }
    }
    const float fRatio = (float)g_uiWidth_0051c970 / (float)g_uiHeight_0051c970;
    m_kCamera.SetXY(sqrtf(6400.0f / (fRatio * fRatio + 1.0f)), fRatio);
    Values_004cdfb0* const pkFirst = g_msgQueues_02895008[g_kMessageHandlers_02894a00.m_iQueue].Push(4);
    Values_004cdfb0* const pkSecond = g_msgQueues_02895008[g_kMessageHandlers_02894a00.m_iQueue].Push(5);
    m_kCamera.SetMessages(pkFirst, pkSecond);
    m_kCamera.SetIfAboveMin(3.0f);
    Place_004cdfb0* const pkPlace = (Place_004cdfb0*)g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue].PushMessage1a_004ca250();
    pkPlace->m_fX = -256.0f;
    pkPlace->m_fY = -380.0f;
    pkPlace->m_fZ = 4.0f;
    pkPlace->m_bJump = true;
    g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue].m_kLock.Leave();
    Height_004cdfb0* const pkHeight = (Height_004cdfb0*)g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue].PushMessage_004cb010();
    pkHeight->m_fX = -256.0f;
    pkHeight->m_fY = -380.0f;
    pkHeight->m_fHeight = 192.0f;
    g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue].m_kLock.Leave();
    m_kCamera.RotateStep();
    m_kCamera.RotateStep();
    m_kCamera.RotateStep();
    m_kCamera.RotateStep();
}
