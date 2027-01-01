// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// c5d-review: __declspec(noalias) on the allocation functions, as in f_0049a900.cpp: the template has to compile to the same code.
// Ends the test of a late game: puts herds of every kind of animal on the map and moves the camera above them.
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
__forceinline int ToInt_004cdbe0(float f) { return _mm_cvttss_si32(_mm_load_ss(&f)); }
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
        struct { float x, y, z, w; };  // src: GUESS (confidence: low)
        __m128 m_k;  // src: GUESS (confidence: low)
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
struct Hex_004cdbe0
{
    // src: GUESS (confidence: low)
    Hex_004cdbe0() {}
    // src: GUESS (confidence: low)
    Hex_004cdbe0(int iA, int iB, int iC) : m_iA(iA), m_iB(iB), m_iC(iC) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// Has the camera's lock changed.
// src: GUESS (confidence: low)
struct Lock_004cdbe0
{
    long m_lNumber;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
    bool m_bOn;  // src: GUESS (confidence: low)
};
// Sends the camera to a place.
// src: GUESS (confidence: low)
struct Place_004cdbe0
{
    long m_lNumber;  // src: GUESS (confidence: low)
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    bool m_bJump;  // src: GUESS (confidence: low)
};
// Sets the height of the camera.
// src: GUESS (confidence: low)
struct Height_004cdbe0
{
    long m_lNumber;  // src: GUESS (confidence: low)
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PlaceShort_004cdbe0
{
    // src: GUESS (confidence: low)
    __forceinline PlaceShort_004cdbe0(int iX, int iY) : m_sX((short)iX), m_sY((short)iY) {}

    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};
// Puts a resource on the map.
// src: GUESS (confidence: low)
struct NewResource_004cdbe0
{
    long m_lNumber;                  // src: GUESS (confidence: low)
    int m_iResource;                 // src: GUESS (confidence: low)
    int m_ai08[3];                   // src: GUESS (confidence: low)
    int m_iContinent;                // src: GUESS (confidence: low)
    PlaceShort_004cdbe0 m_kPlace;    // src: GUESS (confidence: low)
    char m_c1c;                      // src: GUESS (confidence: low)
    char m_cHeight;                  // src: GUESS (confidence: low)
    int m_iTier;                     // src: GUESS (confidence: low)
    int m_iState;                    // src: GUESS (confidence: low)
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
    char m_ac00[0x34];  // src: GUESS (confidence: low)
    FCriticalSection m_kLock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_004caf60
{
public:
    // src: GUESS (confidence: low) [0x004caf60]
    struct Message_004caf60* Add();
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
struct Header_004cdbe0
{
    // src: GUESS (confidence: low)
    __forceinline Header_004cdbe0(int iSize, int iType) : m_iSize(iSize), m_iType(iType), m_i08(0), m_i0c(0) {}
    int m_iSize;  // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
};
// The values that the camera's next message carries.
// src: GUESS (confidence: low)
struct Values_004cdbe0
{
    // src: GUESS (confidence: low)
    __forceinline Values_004cdbe0() {}
    int m_ai00[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MessageQueue_004cdbe0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Values_004cdbe0* Push(int iType)
    {
        std::vector<char, FSTL_Tagged_Allocator<char, 0, 31, 16> >& kBuffer = m_akBuffers[m_uiCurrent & 1];
        size_t uiOffset = kBuffer.size();
        kBuffer.insert(kBuffer.begin() + uiOffset, 0x50, char(0));
        char* pcMessage = &kBuffer[0] + uiOffset;
        new (pcMessage) Header_004cdbe0(0x50, iType);
        return new (pcMessage + sizeof(Header_004cdbe0)) Values_004cdbe0;
    }
    std::vector<char, FSTL_Tagged_Allocator<char, 0, 31, 16> > m_akBuffers[2];  // src: GUESS (confidence: low)
    unsigned int m_uiCurrent;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
};
// src: LIB [0x0049a900]
// src: GUESS (confidence: low) [0x02895008]
extern MessageQueue_004cdbe0 g_msgQueues_02895008[];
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
class Camera_004cdbe0
{
public:
    // src: GUESS (confidence: low) [0x0055ba90]
    void SetXY(float x, float y);
    // src: GUESS (confidence: low) [0x0055ba70]
    void SetMessages(Values_004cdbe0* pkFirst, Values_004cdbe0* pkSecond);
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
// src: GUESS (confidence: low) [0x00a34418]
extern class Names_005c7090 g_kNames_005c7090;
// src: GUESS (confidence: low)
__forceinline Hex_004cdbe0 Get_004cdbe0(const HexPoint_004c0200& kAt)
{
    HexPoint_004c0200 kPoint;
    RoundHexes_004c0200(&kPoint, &kAt, 1);
    return Hex_004cdbe0(ToInt_004cdbe0(kPoint.x), ToInt_004cdbe0(kPoint.y), ToInt_004cdbe0(kPoint.z));
}
// src: GUESS (confidence: low)
__forceinline Hex_004cdbe0 GetAt_004cdbe0()
{
    return Get_004cdbe0((const HexPoint_004c0200&)((ScreenMapper_0050d010&)g_kObject_00c16820).Map(Vector2_0050d010(0.0f, 0.0f)));
}
// src: GUESS (confidence: low)
class Mode_004cf080
{
private:
    // src: GUESS (confidence: low) [0x004cdbe0]
    void Finish();

    char m_ac000[0x44];         // src: GUESS (confidence: low)
    Camera_004cdbe0 m_kCamera;  // src: GUESS (confidence: low)
};

void Mode_004cf080::Finish()
{
    Lock_004cdbe0* const pkLock = (Lock_004cdbe0*)g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue].PushMessage_004ca190();
    pkLock->m_ucKind = 2;
    pkLock->m_bOn = true;
    g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue].m_kLock.Leave();
    int iResource = 0;
    const Hex_004cdbe0 kHex = GetAt_004cdbe0();
    Hex_004cdbe0 kAt(0, kHex.m_iB - 12, 0);
    for (unsigned int uiRow = 0; uiRow < 24; ++uiRow)
    {
        kAt.m_iA = kHex.m_iA - (uiRow >> 1) - 12;
        ++kAt.m_iB;
        for (unsigned int uiColumn = 0; uiColumn < 24; ++uiColumn)
        {
            const PlaceShort_004cdbe0 kPlace(kAt.m_iA, kAt.m_iB);
            for (unsigned int uiKind = 0; uiKind < 7; ++uiKind)
            {
                switch (uiKind)
                {
                case 0:
                    iResource = ((StringPool_004c61e0&)g_kNames_005c7090).Find("ART_DEF_RESOURCE_COW");
                    break;
                case 1:
                    iResource = ((StringPool_004c61e0&)g_kNames_005c7090).Find("ART_DEF_RESOURCE_DEER");
                    break;
                case 2:
                    iResource = ((StringPool_004c61e0&)g_kNames_005c7090).Find("ART_DEF_RESOURCE_HORSE");
                    break;
                case 3:
                    iResource = ((StringPool_004c61e0&)g_kNames_005c7090).Find("ART_DEF_RESOURCE_SUPERHORSE");
                    break;
                case 4:
                    iResource = ((StringPool_004c61e0&)g_kNames_005c7090).Find("ART_DEF_RESOURCE_IVORY");
                    break;
                case 5:
                    iResource = ((StringPool_004c61e0&)g_kNames_005c7090).Find("ART_DEF_RESOURCE_SHEEP");
                    break;
                case 6:
                    iResource = ((StringPool_004c61e0&)g_kNames_005c7090).Find("ART_DEF_RESOURCE_FURS");
                    break;
                }
                NewResource_004cdbe0* const pkResource = (NewResource_004cdbe0*)((Queue_004caf60&)g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue]).Add();
                pkResource->m_iResource = iResource;
                pkResource->m_kPlace = kPlace;
                pkResource->m_cHeight = 2;
                pkResource->m_iContinent = 3;
                pkResource->m_iTier = 0;
                pkResource->m_iState = 1;
                g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue].m_kLock.Leave();
            }
            ++kAt.m_iA;
        }
    }
    const float fRatio = (float)g_uiWidth_0051c970 / (float)g_uiHeight_0051c970;
    m_kCamera.SetXY(sqrtf(6400.0f / (fRatio * fRatio + 1.0f)), fRatio);
    Values_004cdbe0* const pkFirst = g_msgQueues_02895008[g_kMessageHandlers_02894a00.m_iQueue].Push(4);
    Values_004cdbe0* const pkSecond = g_msgQueues_02895008[g_kMessageHandlers_02894a00.m_iQueue].Push(5);
    m_kCamera.SetMessages(pkFirst, pkSecond);
    m_kCamera.SetIfAboveMin(3.0f);
    Place_004cdbe0* const pkPlace = (Place_004cdbe0*)g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue].PushMessage1a_004ca250();
    pkPlace->m_fX = -320.0f;
    pkPlace->m_fY = -384.0f;
    pkPlace->m_fZ = 4.0f;
    pkPlace->m_bJump = true;
    {
        MessageQueue_005d9d50& rkPlaceQueue = g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue];
        rkPlaceQueue.m_kLock.Leave();
    }
    MessageQueue_005d9d50& rkHeightQueue = g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue];
    Height_004cdbe0* const pkHeight = (Height_004cdbe0*)rkHeightQueue.PushMessage_004cb010();
    pkHeight->m_fX = -320.0f;
    pkHeight->m_fY = -384.0f;
    pkHeight->m_fHeight = 320.0f;
    {
        MessageQueue_005d9d50& rkQueue = g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue];
        rkQueue.m_kLock.Leave();
    }
    m_kCamera.RotateStep();
    m_kCamera.RotateStep();
    m_kCamera.RotateStep();
}
