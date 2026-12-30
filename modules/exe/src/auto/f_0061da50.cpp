// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Finds the unit that stands at a place of the map: works out where that place is on the screen and looks there.
// src: GUESS (confidence: low)
struct Vec2_005105a0
{
    // src: GUESS (confidence: low)
    Vec2_005105a0() {}
    // src: GUESS (confidence: low)
    Vec2_005105a0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    Vec2_005105a0(const Vec2_005105a0& k) : x(k.x), y(k.y) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_005105a0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct IntVec3_0061da50
{
    // src: GUESS (confidence: low)
    __forceinline IntVec3_0061da50(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec4_0061da50 : Vec3_005105a0
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_0061da50(Vec3_005105a0 k, float fW) { x = k.x; y = k.y; z = k.z; w = fW; }
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Out4_0061da50
{
    // src: GUESS (confidence: low)
    __forceinline Out4_0061da50() {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Projector_004c0a50
{
public:
    // src: GUESS (confidence: low) [0x005105a0]
    Vec2_005105a0* Project(Vec2_005105a0* out, const Vec3_005105a0* in);
};
// src: GUESS (confidence: low)
__forceinline Vec2_005105a0* ProjectInt_0061da50(Projector_004c0a50* pkProjector, Out4_0061da50* pkOut,
                                                 IntVec3_0061da50 kIn)
{
    Vec3_005105a0 k;
    k.x = (float)kIn.x;
    k.y = (float)kIn.y;
    k.z = (float)kIn.z;
    Vec4_0061da50 v(k, 1.0f);
    return pkProjector->Project((Vec2_005105a0*)pkOut, &v);
}
// src: GUESS (confidence: low)
struct Handle_0061ab10
{
    // src: GUESS (confidence: low)
    Handle_0061ab10(int iOwner, int iEntry) : m_iOwner(iOwner), m_iEntry(iEntry) {}
    int m_iOwner;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Position_0061da50
{
    // src: GUESS (confidence: low)
    Position_0061da50(const Position_0061da50& k) : m_iX(k.m_iX), m_iY(k.m_iY) {}
    short m_iX;  // src: GUESS (confidence: low)
    short m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
private:
    // src: GUESS (confidence: low) [0x0061da50]
    Handle_0061ab10 GetHandleAt(Position_0061da50 kPosition);
public:
    // src: GUESS (confidence: low) [0x0061d5b0]
    Handle_0061ab10 FindNear(const Vec2_005105a0& kPoint);
private:
    int m_ai000[0x4b];  // src: GUESS (confidence: low)
    Projector_004c0a50* m_pkProjector;  // src: GUESS (confidence: low)
};
Handle_0061ab10 HandlerSet_00620b60::GetHandleAt(Position_0061da50 kPosition)
{
    Out4_0061da50 kOut;
    ProjectInt_0061da50(m_pkProjector, &kOut, IntVec3_0061da50(kPosition.m_iX, kPosition.m_iY));
    return FindNear(Vec2_005105a0(kOut.x, kOut.y));
}
