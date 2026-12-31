// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The markers above the map: hands the messages about them to the layout.

// src: GUESS (confidence: low)
struct Vec3_00599f00
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_00599f00(const Vec3_00599f00& kOther) : x(kOther.x), y(kOther.y), z(kOther.z) {}
    int x, y, z;
};
// The box as the message holds it.
// src: GUESS (confidence: low)
struct BoxData_0062b410
{
    float minX;
    float minY;
    float maxX;
    float maxY;
};
// src: GUESS (confidence: low)
struct Box_005962a0
{
    // src: GUESS (confidence: low)
    __forceinline Box_005962a0(const Box_005962a0& kOther)
        : minX(kOther.minX), minY(kOther.minY), maxX(kOther.maxX), maxY(kOther.maxY)
    {
    }
    float minX;
    float minY;
    float maxX;
    float maxY;
};
// Where a marker goes, and whether that is far away.
// src: GUESS (confidence: low)
struct Target_0062b360
{
    // src: GUESS (confidence: low)
    __forceinline Target_0062b360(const Target_0062b360& kOther)
        : x(kOther.x), y(kOther.y), z(kOther.z), m_bFar(kOther.m_bFar)
    {
    }
    int x, y, z;
    bool m_bFar;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_00599010
{
public:
    // src: GUESS (confidence: low) [0x00599010]
    void TestOverlap(int iUnused, Box_005962a0 kBox);
};
// src: GUESS (confidence: low)
class Layout_00599f00 : public List_00599010
{
public:
    // src: GUESS (confidence: low) [0x00599f00]
    void OnMove(int iEvent, Vec3_00599f00 kPos);
};
// src: GUESS (confidence: low)
class Mover_0062b360 : public Layout_00599f00
{
public:
    // src: GUESS (confidence: low) [0x0059a2e0]
    void RequestMove(int iUnused, Target_0062b360 kTarget);
    // src: GUESS (confidence: low) [0x0059a370]
    void MoveTo(int iUnused, Target_0062b360 kTarget);
};
// src: GUESS (confidence: low)
class Object_00599de0 : public Mover_0062b360
{
};
// src: GUESS (confidence: low) [0x00c2e748]
extern Object_00599de0 g_kObject_00c2e748;

// src: GUESS (confidence: low)
struct MoveMessage_0062b360
{
    int m_i00;
    Target_0062b360 m_kTarget;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PlaceMessage_0062b3a0
{
    int m_i00;
    Vec3_00599f00 m_kPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct BoxMessage_0062b410
{
    BoxData_0062b410 m_kBox;   // src: GUESS (confidence: low)
    unsigned char m_ucKinds;  // +0x10, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class HandlerSet_0062b580
{
public:
    // src: GUESS (confidence: low) [0x0062b360]
    void OnEvent_0062b360(int iArg);
    // src: GUESS (confidence: low) [0x0062b3a0]
    void OnEvent_0062b3a0(int iArg);
    // src: GUESS (confidence: low) [0x0062b3d0]
    void OnEvent_0062b3d0(int iArg);
    // src: GUESS (confidence: low) [0x0062b410]
    void OnEvent_0062b410(int iArg);

private:
    int m_i00;
    int m_iHandlers;  // src: GUESS (confidence: low)
};

void HandlerSet_0062b580::OnEvent_0062b360(int iArg)
{
    const MoveMessage_0062b360* pkMessage = (const MoveMessage_0062b360*)iArg;
    const Target_0062b360 kTarget = pkMessage->m_kTarget;
    g_kObject_00c2e748.RequestMove((int)&m_iHandlers, kTarget);
}

void HandlerSet_0062b580::OnEvent_0062b3a0(int iArg)
{
    const PlaceMessage_0062b3a0* pkMessage = (const PlaceMessage_0062b3a0*)iArg;
    const Vec3_00599f00 kPlace = pkMessage->m_kPlace;
    g_kObject_00c2e748.OnMove((int)&m_iHandlers, kPlace);
}

void HandlerSet_0062b580::OnEvent_0062b3d0(int iArg)
{
    const MoveMessage_0062b360* pkMessage = (const MoveMessage_0062b360*)iArg;
    const Target_0062b360 kTarget = pkMessage->m_kTarget;
    g_kObject_00c2e748.MoveTo((int)&m_iHandlers, kTarget);
}

void HandlerSet_0062b580::OnEvent_0062b410(int iArg)
{
    const BoxMessage_0062b410* pkMessage = (const BoxMessage_0062b410*)iArg;
    if (pkMessage->m_ucKinds & 7)
    {
        const BoxData_0062b410 kBox = pkMessage->m_kBox;
        g_kObject_00c2e748.TestOverlap((int)&m_iHandlers, (const Box_005962a0&)kBox);
    }
}
