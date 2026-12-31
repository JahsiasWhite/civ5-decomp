// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// The views shown on the minimap get new outlines: for each view the four corners where its sides meet the ground, and
// the box around them; while events are held back it queues itself.

// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_005e4100;
// src: GUESS (confidence: low)
struct Handler_005e4100
{
    typedef void (HandlerSet_005e4100::*Callback)(int);

    // src: GUESS (confidence: low)
    Handler_005e4100(HandlerSet_005e4100* pkObject, Callback pfnCallback)
    {
        m_pfnCallback = pfnCallback;
        m_pkObject = pkObject;
    }
    HandlerSet_005e4100* m_pkObject;  // src: GUESS (confidence: low)
    Callback m_pfnCallback;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Block_005e2040;
// src: GUESS (confidence: low)
struct Vector4_005e2040;
// Queues a message with the handler it is for.
// src: GUESS (confidence: low)
class CommandBuffer_005e2040
{
public:
    // src: GUESS (confidence: low) [0x005e2040]
    void Add(const Block_005e2040& kBlock, const Vector4_005e2040& kVector, int iKind);
};
// src: GUESS (confidence: low)
class HandlerSet_005e4100
{
public:
    // src: GUESS (confidence: low) [0x005e2800]
    void OnEvent_005e2800(int iMessage);

private:
    int m_i00;  // src: GUESS (confidence: low)
    int m_iTurn;  // src: GUESS (confidence: low)
    CommandBuffer_005e2040 m_kQueue;  // src: GUESS (confidence: low)
    char m_ac09[0x0f];  // src: GUESS (confidence: low)
    unsigned int m_bDeferred : 1;  // src: GUESS (confidence: low)
    unsigned int m_uiChanged;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2_005e2800
{

    // src: GUESS (confidence: low)
    __forceinline Vec2_005e2800(float fX, float fY) : x(fX), y(fY) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PlainVec2_005e2800
{
    // src: GUESS (confidence: low)
    __forceinline float& operator[](int i) { return (&x)[i]; }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_00835350
{
    // src: GUESS (confidence: low)
    __forceinline const PlainVec2_005e2800 GetXY() const
    {
        const Vec2_005e2800 k(x, y);
        return (const PlainVec2_005e2800&)k;
    }
    // src: GUESS (confidence: low)
    __forceinline float& operator[](int i) { return (&x)[i]; }
    // src: GUESS (confidence: low)
    __forceinline const float& operator[](int i) const { return (&x)[i]; }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Plane_00835350
{

    // src: GUESS (confidence: low)
    __forceinline Plane_00835350(float fA, float fB, float fC, float fD) : a(fA), b(fB), c(fC), d(fD) {}
    float a;  // src: GUESS (confidence: low)
    float b;  // src: GUESS (confidence: low)
    float c;  // src: GUESS (confidence: low)
    float d;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00835350]
bool Intersect_00835350(Vec3_00835350* pkOut, const Plane_00835350* pkA, const Plane_00835350* pkB,
                        const Plane_00835350* pkC);
// src: GUESS (confidence: low)
class Projector_005e2250
{
public:
    int m_i00;  // src: GUESS (confidence: low)
    float m_fGround;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01891ae8]
extern Projector_005e2250* g_pkProjector_005e2250;
// The minimap.
// src: GUESS (confidence: low)
struct MiniMap_018915b0
{
    char m_ac000[0x544];  // src: GUESS (confidence: low)
    unsigned int m_uiNumViews;  // src: GUESS (confidence: low)
    PlainVec2_005e2800 m_akMin[4];  // src: GUESS (confidence: low)
    PlainVec2_005e2800 m_akMax[4];  // src: GUESS (confidence: low)
    Vec3_00835350 m_aakCorners[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x018915b0]
extern int g_iValue_018915b0;
// src: GUESS (confidence: low)
struct Frustum_005e2800
{
    char m_acPlanes[6 * 16];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    __forceinline const Plane_00835350* GetPlane(int i) const { return (const Plane_00835350*)m_acPlanes + i; }
};
// src: GUESS (confidence: low)
struct Message_005e2800
{
    char m_ac000[0x250];  // src: GUESS (confidence: low)
    Frustum_005e2800 m_akFrustums[4];  // src: GUESS (confidence: low)
    char m_ac3d0[0x730 - 0x3d0];  // src: GUESS (confidence: low)
    Vec3_00835350 m_akMin[4];  // src: GUESS (confidence: low)
    Vec3_00835350 m_akMax[4];  // src: GUESS (confidence: low)
    char m_ac790[0x810 - 0x790];  // src: GUESS (confidence: low)
    unsigned int m_uiNumViews;  // src: GUESS (confidence: low)
    int m_i814;  // src: GUESS (confidence: low)
    int m_iTurn;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
#define MIN_005e2800(a, b) (((a) < (b)) ? (a) : (b))
// src: GUESS (confidence: low)
#define MAX_005e2800(a, b) (((a) > (b)) ? (a) : (b))

void HandlerSet_005e4100::OnEvent_005e2800(int iMessage)
{
    if (m_bDeferred)
    {
        m_kQueue.Add(*(const Block_005e2040*)iMessage,
                     (const Vector4_005e2040&)Handler_005e4100(this, &HandlerSet_005e4100::OnEvent_005e2800), 0);
        return;
    }
    const Message_005e2800* pMessage = (const Message_005e2800*)iMessage;
    MiniMap_018915b0& kMap = (MiniMap_018915b0&)g_iValue_018915b0;
    const Plane_00835350 kGround(0.0f, 0.0f, 1.0f, -g_pkProjector_005e2250->m_fGround);
    for (unsigned int i = 0; i < pMessage->m_uiNumViews; ++i)
    {
        kMap.m_akMin[i] = pMessage->m_akMin[i].GetXY();
        kMap.m_akMax[i] = pMessage->m_akMax[i].GetXY();
        const Frustum_005e2800& kFrustum = pMessage->m_akFrustums[i];
        Intersect_00835350(&kMap.m_aakCorners[i][0], kFrustum.GetPlane(3), kFrustum.GetPlane(4), &kGround);
        Intersect_00835350(&kMap.m_aakCorners[i][1], kFrustum.GetPlane(3), kFrustum.GetPlane(5), &kGround);
        Intersect_00835350(&kMap.m_aakCorners[i][2], kFrustum.GetPlane(2), kFrustum.GetPlane(4), &kGround);
        Intersect_00835350(&kMap.m_aakCorners[i][3], kFrustum.GetPlane(2), kFrustum.GetPlane(5), &kGround);
        for (int j = 0; j < 2; ++j)
        {
            kMap.m_akMin[i][j] = MIN_005e2800(kMap.m_aakCorners[i][0][j],
                MIN_005e2800(kMap.m_aakCorners[i][1][j],
                    MIN_005e2800(kMap.m_aakCorners[i][2][j], kMap.m_aakCorners[i][3][j])));
            kMap.m_akMax[i][j] = MAX_005e2800(kMap.m_aakCorners[i][0][j],
                MAX_005e2800(kMap.m_aakCorners[i][1][j],
                    MAX_005e2800(kMap.m_aakCorners[i][2][j], kMap.m_aakCorners[i][3][j])));
        }
    }
    kMap.m_uiNumViews = pMessage->m_uiNumViews;
    m_uiChanged |= 0x20;
    m_iTurn = pMessage->m_iTurn;
}
