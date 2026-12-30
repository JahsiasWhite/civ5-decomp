// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Starts the test of a late game: moves the camera to its place high above the map.
#include <xmmintrin.h>
#include "FCriticalSection.h"

// src: GUESS (confidence: low)
__forceinline int ToInt_004cdaa0(float f) { return _mm_cvttss_si32(_mm_load_ss(&f)); }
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
struct Hex_004cdaa0
{
    // src: GUESS (confidence: low)
    Hex_004cdaa0() {}
    // src: GUESS (confidence: low)
    Hex_004cdaa0(int iA, int iB, int iC) : m_iA(iA), m_iB(iB), m_iC(iC) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline HexPoint_004c0200 Round_004cdaa0(const HexPoint_004c0200& kAt)
{
    HexPoint_004c0200 kPoint;
    RoundHexes_004c0200(&kPoint, &kAt, 1);
    return kPoint;
}
// Has the camera's lock changed.
// src: GUESS (confidence: low)
struct Lock_004cdaa0
{
    long m_lNumber;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
    bool m_bOn;  // src: GUESS (confidence: low)
};
// Sends the camera to a place.
// src: GUESS (confidence: low)
struct Place_004cdaa0
{
    long m_lNumber;  // src: GUESS (confidence: low)
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    bool m_bJump;  // src: GUESS (confidence: low)
};
// Sets the height of the camera.
// src: GUESS (confidence: low)
struct Height_004cdaa0
{
    long m_lNumber;  // src: GUESS (confidence: low)
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fHeight;  // src: GUESS (confidence: low)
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
class Mode_004cf080
{
private:
    // src: GUESS (confidence: low) [0x004cdaa0]
    void StartLateGame_004cdaa0();
};

void Mode_004cf080::StartLateGame_004cdaa0()
{
    Lock_004cdaa0* const pkLock = (Lock_004cdaa0*)g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue].PushMessage_004ca190();
    pkLock->m_ucKind = 2;
    pkLock->m_bOn = true;
    g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue].m_kLock.Leave();
    Round_004cdaa0((const HexPoint_004c0200&)((ScreenMapper_0050d010&)g_kObject_00c16820).Map(
        Vector2_0050d010(0.0f, 0.0f)));
    Place_004cdaa0* const pkPlace = (Place_004cdaa0*)g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue].PushMessage1a_004ca250();
    pkPlace->m_fX = -620.0f;
    pkPlace->m_fY = -184.0f;
    pkPlace->m_fZ = 4.0f;
    pkPlace->m_bJump = true;
    g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue].m_kLock.Leave();
    Height_004cdaa0* const pkHeight = (Height_004cdaa0*)g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue].PushMessage_004cb010();
    pkHeight->m_fX = -620.0f;
    pkHeight->m_fY = -184.0f;
    pkHeight->m_fHeight = 900.0f;
    g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue].m_kLock.Leave();
}
