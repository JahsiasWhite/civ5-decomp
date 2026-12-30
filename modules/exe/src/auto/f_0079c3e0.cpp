// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Constructor of the game's own camera: a camera with a field of view of 45 degrees, at the origin and with its default steps.
// src: GUESS (confidence: low)
class Camera_0055c5f0
{
public:
    // src: GUESS (confidence: low) [0x0084b120]
    Camera_0055c5f0(float fAngle);
    // src: GUESS (confidence: low)
    virtual void v00();
    char m_ac004[0xd4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_0079c3e0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_0079c3e0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x, y, z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Range_0079c3e0
{
    // src: GUESS (confidence: low)
    __forceinline Range_0079c3e0() { m_uiMax = 0; m_uiSize = 0; }
    unsigned int m_uiSize;  // src: GUESS (confidence: low), +0x174
    unsigned int m_uiMax;   // src: GUESS (confidence: low), +0x178
};
// src: GUESS (confidence: low)
class PartC_0079e350 : public Camera_0055c5f0
{
public:
    // src: GUESS (confidence: low) [0x0079c3e0]
    PartC_0079e350();
    // src: GUESS (confidence: low)
    virtual void v00();
    int m_iKind;              // src: GUESS (confidence: low), +0xd8
    Vec3_0079c3e0 m_kPosition;  // src: GUESS (confidence: low), +0xdc
    float m_fStep;            // src: GUESS (confidence: low), +0xe8
    float m_fSpeed;           // src: GUESS (confidence: low), +0xec
    float m_fRange;           // src: GUESS (confidence: low), +0xf0
    char m_ac0f4[0x80];  // src: GUESS (confidence: low)
    Range_0079c3e0 m_k174;  // src: GUESS (confidence: low)
};

PartC_0079e350::PartC_0079e350()
    : Camera_0055c5f0(45.0f), m_iKind(7), m_kPosition(0.0f, 0.0f, 0.0f), m_fStep(0.015f), m_fSpeed(0.25f),
        m_fRange(32.0f)
{
}
