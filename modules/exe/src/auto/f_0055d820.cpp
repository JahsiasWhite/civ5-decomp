// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Moves the camera so that it looks at a place on the ground.
// src: GUESS (confidence: low)
struct Vec3_008e4a50
{
    // src: GUESS (confidence: low)
    Vec3_008e4a50() : m_fX(0.0f), m_fY(0.0f), m_fZ(0.0f) {}
    // src: GUESS (confidence: low)
    Vec3_008e4a50(float fX, float fY, float fZ) : m_fZ(fZ), m_fX(fX), m_fY(fY) {}
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fZ;
};
// src: GUESS (confidence: low)
struct Vec2_0055c710
{
    // src: GUESS (confidence: low)
    Vec2_0055c710(float fX, float fY) : m_fX(fX), m_fY(fY) {}
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
};
// src: GUESS (confidence: low)
class PointSet_008e4a50
{
public:
    // src: GUESS (confidence: low) [0x0084a9f0]
    void GetPoint(Vec3_008e4a50& kPoint, int iPoint) const;
};
// src: GUESS (confidence: low)
struct Target_0055d820
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fZ;
    // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline bool IsAtOnce() const { return m_bAtOnce; }
    bool m_bAtOnce;
};
// src: GUESS (confidence: low)
class Camera_0055c710
{
public:
    // src: GUESS (confidence: low) [0x0055c710]
    bool SetPosition(const Vec2_0055c710& kPosition);
    // src: GUESS (confidence: low) [0x0055d820]
    void LookAt(const Target_0055d820& kTarget);

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    PointSet_008e4a50 m_kPoints;
    // src: GUESS (confidence: low)
    char m_ac05[0x5f];
    // src: GUESS (confidence: low)
    float m_f64;
    // src: GUESS (confidence: low)
    float m_f68;
    // src: GUESS (confidence: low)
    float m_f6c;
    // src: GUESS (confidence: low)
    char m_ac70[0x6c];
    // src: GUESS (confidence: low)
    Vec3_008e4a50 m_kPosition;
    // src: GUESS (confidence: low)
    int m_aie8[7];
    // src: GUESS (confidence: low)
    bool m_b104;
    // src: GUESS (confidence: low)
    unsigned char m_bMoving : 1;
};

// src: GUESS (confidence: low) [0x0055d820]
void Camera_0055c710::LookAt(const Target_0055d820& kTarget)
{
    m_b104 = false;
    m_bMoving = false;
    Vec3_008e4a50 kDirection;
    Vec3_008e4a50 kSide;
    m_kPoints.GetPoint(kDirection, 2);
    m_kPoints.GetPoint(kSide, 3);
    if (SetPosition(Vec2_0055c710(kTarget.m_fX - (m_kPosition.m_fZ - kTarget.m_fZ) * (kDirection.m_fX * (-1.0f / kDirection.m_fZ)), kTarget.m_fY - ((-1.0f / kDirection.m_fZ) * kDirection.m_fY) * (m_kPosition.m_fZ - kTarget.m_fZ)))
        && kTarget.m_bAtOnce)
    {
        m_f64 = m_kPosition.m_fX;
        m_f68 = m_kPosition.m_fY;
        m_f6c = m_kPosition.m_fZ;
    }
}
