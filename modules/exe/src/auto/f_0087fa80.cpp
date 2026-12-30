// c5d-cflags: -/EHsc -/GL
// Puts a sound that has a place in the world back to its defaults: at the origin, facing along z with y up, heard all round
// and up to 10,000 units away.
// src: GUESS (confidence: low)
struct Vec3_0087fa80
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_0087fa80(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x, y, z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sound_008756b0
{
public:
    // src: GUESS (confidence: low) [0x008756b0]
    void Reset();
};
// src: GUESS (confidence: low)
class Object_00880690
{
public:
    // src: GUESS (confidence: low) [0x0087fa80]
    void Reset_0087fa80();
    char m_ac000[0xa4];  // src: GUESS (confidence: low)
    int m_iA4;  // src: GUESS (confidence: low)
    Vec3_0087fa80 m_kPosition;     // src: GUESS (confidence: low), +0xa8
    Vec3_0087fa80 m_kVelocity;     // src: GUESS (confidence: low), +0xb4
    Vec3_0087fa80 m_kSent;         // src: GUESS (confidence: low), +0xc0
    float m_fCc;  // src: GUESS (confidence: low)
    Vec3_0087fa80 m_kUp;           // src: GUESS (confidence: low), +0xd0
    Vec3_0087fa80 m_kForward;      // src: GUESS (confidence: low), +0xdc
    int m_iInnerAngle;             // src: GUESS (confidence: low), +0xe8
    int m_iOuterAngle;             // src: GUESS (confidence: low), +0xec
    float m_fOuterVolume;          // src: GUESS (confidence: low), +0xf0
    float m_fMinDistance;          // src: GUESS (confidence: low), +0xf4
    float m_fMaxDistance;          // src: GUESS (confidence: low), +0xf8
    float m_fFc;  // src: GUESS (confidence: low)
};

void Object_00880690::Reset_0087fa80()
{
    ((Sound_008756b0*)this)->Reset();
    m_iA4 = 0;
    m_kPosition = Vec3_0087fa80(0.0f, 0.0f, 0.0f);
    m_kVelocity = Vec3_0087fa80(0.0f, 0.0f, 0.0f);
    m_fCc = 0.0f;
    m_kUp = Vec3_0087fa80(0.0f, 1.0f, 0.0f);
    m_kForward = Vec3_0087fa80(0.0f, 0.0f, 1.0f);
    m_kSent = Vec3_0087fa80(-1.0f, -1.0f, -1.0f);
    m_iInnerAngle = 360;
    m_iOuterAngle = 360;
    m_fOuterVolume = 1.0f;
    m_fMinDistance = 10000.0f;
    m_fMaxDistance = 10000.0f;
    m_fFc = 0.0f;
}
