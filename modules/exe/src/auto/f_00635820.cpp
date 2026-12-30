// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Finds the city at a place: its plot, where it is on the screen and its kind. Nothing changes when there is no plot or no city.
// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Place_006265e0
{
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    HexVector_004c0190 m_kHex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct City_006265e0
{
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_005fd7c0
{
    int m_ai00[8];  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_005fd7c0
{
public:
    // src: GUESS (confidence: low) [0x005fd7c0]
    Entry_005fd7c0* EntryAt(const HexVector_004c0190& kHex);
};
// src: GUESS (confidence: low)
class World_00604400;
// src: GUESS (confidence: low) [0x02896590]
extern World_00604400 g_kObject_02896590;
// src: GUESS (confidence: low)
struct Vec3_005105a0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct V3_00635820
{
    // src: GUESS (confidence: low)
    __forceinline V3_00635820(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline explicit V3_00635820(const HexVector_004c0190& k) : x((float)k.x), y((float)k.y), z((float)k.z) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec4_00635820 : Vec3_005105a0
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_00635820() {}
    // src: GUESS (confidence: low)
    __forceinline Vec4_00635820(const V3_00635820& k, float f) { x = k.x; y = k.y; z = k.z; w = f; }
    // src: GUESS (confidence: low)
    __forceinline Vec4_00635820(float fX, float fY, float fZ, float fW) { x = fX; y = fY; z = fZ; w = fW; }
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2_005105a0;
// src: GUESS (confidence: low)
class Projector_004c0a50
{
public:
    // src: GUESS (confidence: low) [0x005105a0]
    Vec2_005105a0* Project(Vec2_005105a0* pOut, const Vec3_005105a0* pIn);
};
// src: GUESS (confidence: low) [0x00c16574]
extern int g_iUnk_004c5090;
// src: GUESS (confidence: low)
class Cities_00635820
{
public:
    // src: GUESS (confidence: low) [0x00635820]
    void Find(Place_006265e0 kPlace, City_006265e0* pkCity);
};


void Cities_00635820::Find(Place_006265e0 kPlace, City_006265e0* pkCity)
{
    if (kPlace.m_iX == -1 || kPlace.m_iY == -1)
        return;
    const Entry_005fd7c0* pkEntry = ((Object_005fd7c0&)g_kObject_02896590).EntryAt(kPlace.m_kHex);
    if (!pkEntry)
        return;
    pkCity->m_iX = kPlace.m_iX;
    pkCity->m_iY = kPlace.m_iY;
    const V3_00635820 kAt((float)kPlace.m_kHex.x, (float)kPlace.m_kHex.y, (float)kPlace.m_kHex.z);
    const Vec4_00635820 kIn(kAt, 1.0f);
    Vec4_00635820 kOut;
    ((Projector_004c0a50*)g_iUnk_004c5090)->Project((Vec2_005105a0*)&kOut, &kIn);
    pkCity->m_fX = kOut.x;
    pkCity->m_fY = kOut.y;
    pkCity->m_fZ = kOut.z;
    pkCity->m_iKind = pkEntry->m_iKind;
}
