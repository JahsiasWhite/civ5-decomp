// c5d-cflags: -/EHsc -/GL
// Finds the place on the ground that a line of sight meets, keeps it for the pointer, and moves the world on by a time.
#include <float.h>

// src: GUESS (confidence: low)
struct Vec2_006521c0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_006521c0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_006521c0(float fX, float fY) : m_fX(fX), m_fY(fY) {}

    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_006521c0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_006521c0(const Vec3_006521c0& k) : m_fX(k.m_fX), m_fY(k.m_fY), m_fZ(k.m_fZ) {}

    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
struct TilePoint_0050d2b0;
// src: GUESS (confidence: low)
class Ground_006521c0
{
public:
    // src: GUESS (confidence: low) [0x00531f90]
    bool Pick(Vec3_006521c0 kFrom, Vec3_006521c0 kTo, Vec2_006521c0* pkPlace, TilePoint_0050d2b0* pkTile,
              float* pfDistance);
};
// src: GUESS (confidence: low)
class TileLayer_0050d490
{
public:
    // src: GUESS (confidence: low) [0x0050d490]
    float GetValue(const TilePoint_0050d2b0& kTile);
};
class FieldOwner_00510a20;
// src: GUESS (confidence: low) [0x00c16820]
extern FieldOwner_00510a20 g_kObject_00c16820;
// src: GUESS (confidence: low)
class World_00651f10
{
public:
    // src: GUESS (confidence: low) [0x00651f10]
    void Update(float fTime);
};
// src: GUESS (confidence: low)
class World_0051b050
{
public:
    // src: GUESS (confidence: low) [0x00513e90]
    void Prepare();
};
// src: GUESS (confidence: low)
class View_006521c0
{
public:
    // src: GUESS (confidence: low) [0x006521c0]
    void Update(float fTime, const Vec3_006521c0& kFrom, const Vec3_006521c0& kTo);

private:
    char m_ac00000[0x520];
    char m_acWorld[0x1c];            // src: GUESS (confidence: low)
    Vec2_006521c0 m_kPointer;        // src: GUESS (confidence: low)
    char m_ac00544[0x133d0];
    Ground_006521c0* m_pkGround;     // src: GUESS (confidence: low)
    int m_i13918;
    float m_fX;                      // src: GUESS (confidence: low)
    float m_fY;                      // src: GUESS (confidence: low)
    float m_fHeight;                 // src: GUESS (confidence: low)
    int m_aiTile[4];                 // src: GUESS (confidence: low)
};

void View_006521c0::Update(float fTime, const Vec3_006521c0& kFrom, const Vec3_006521c0& kTo)
{
    if (m_pkGround)
    {
        float fDistance = FLT_MAX;
        Vec2_006521c0 kPlace;
        TilePoint_0050d2b0& kTile = reinterpret_cast<TilePoint_0050d2b0&>(m_aiTile);
        if (m_pkGround->Pick(kFrom, kTo, &kPlace, &kTile, &fDistance))
        {
            m_fX = kPlace.m_fX;
            m_fY = kPlace.m_fY;
            m_fHeight = reinterpret_cast<TileLayer_0050d490&>(g_kObject_00c16820).GetValue(kTile);
            m_kPointer = kPlace;
        }
        else
        {
            m_fX = 100000.0f;
            m_fY = 100000.0f;
            m_kPointer = Vec2_006521c0(10000.0f, 10000.0f);
        }
    }
    reinterpret_cast<World_0051b050*>(this)->Prepare();
    reinterpret_cast<World_00651f10*>(m_acWorld)->Update(fTime);
}
