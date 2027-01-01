// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Turns the camera about the upright line through the point on the ground that it looks at: moves that point to the origin,
// turns the camera's directions and the place it looks at, and moves everything back.
// src: GUESS (confidence: low)
struct Vec3_0055bcf0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_0055bcf0() : x(0), y(0), z(0) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_0055bcf0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_0055bcf0 operator+(const Vec3_0055bcf0& k) const { return Vec3_0055bcf0(x + k.x, y + k.y,
            z + k.z); }
    // src: GUESS (confidence: low)
    __forceinline Vec3_0055bcf0 operator*(float f) const { return Vec3_0055bcf0(x * f, y * f, z * f); }

    // src: GUESS (confidence: low)
    __forceinline Vec3_0055bcf0& operator=(const Vec3_0055bcf0& k)
    {
        x = k.x;
        y = k.y;
        z = k.z;
        return *this;
    }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec4_0055bcf0
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_0055bcf0() {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: SDK
struct D3DXMATRIX
{
    float m[4][4];  // src: SDK
};
// src: SDK [0x0080e736]
extern "C" D3DXMATRIX* __stdcall D3DXMatrixRotationZ(D3DXMATRIX* pOut, float fAngle);
// src: SDK [0x0080e73c]
extern "C" D3DXMATRIX* __stdcall D3DXMatrixMultiply(D3DXMATRIX* pOut, const D3DXMATRIX* pM1, const D3DXMATRIX* pM2);
// src: SDK [0x0080e778]
extern "C" Vec4_0055bcf0* __stdcall D3DXVec3Transform(Vec4_0055bcf0* pOut, const Vec3_0055bcf0* pV,
                                                      const D3DXMATRIX* pM);
// src: GUESS (confidence: low)
__forceinline D3DXMATRIX Multiply_0055bcf0(const D3DXMATRIX& kA, const D3DXMATRIX& kB)
{
    D3DXMATRIX kOut;
    D3DXMatrixMultiply(&kOut, &kA, &kB);
    return kOut;
}
// Where the line through kPos along kDir meets the plane z = 0.
// src: GUESS (confidence: low)
__forceinline void MeetGround_0055bcf0(Vec3_0055bcf0& kOut, const Vec3_0055bcf0& kDir, const Vec3_0055bcf0& kPos)
{
    kOut = kPos + kDir * (-1.0f / kDir.z) * kPos.z;
    kOut.z = 0;
}
// src: GUESS (confidence: low)
class PointSet_0055bcf0
{
public:
    // src: GUESS (confidence: low) [0x0084a9f0]
    void GetPoint(Vec3_0055bcf0& kOut, int iIndex) const;
};
// src: GUESS (confidence: low)
class Owner_0055bcb0
{
public:
    // src: GUESS (confidence: low) [0x0055bcf0]
    void TurnAboutGround(float fDegrees);
    // src: GUESS (confidence: low)
    __forceinline void GetLine_0055bcf0(Vec3_0055bcf0& kDir, Vec3_0055bcf0& kPos) const
    {
        m_kPoints.GetPoint(kDir, 2);
        m_kPoints.GetPoint(kPos, 3);
    }

    int m_i00;  // src: GUESS (confidence: low)
    PointSet_0055bcf0 m_kPoints;  // src: GUESS (confidence: low)
    char m_ac05[0x2f];  // src: GUESS (confidence: low)
    // The camera's turn: a whole matrix, whose last row is the place of the eye.
    Vec3_0055bcf0 m_akAxes[4];    // +0x34, src: GUESS (confidence: low)
    Vec3_0055bcf0 m_kEye;         // +0x64, src: GUESS (confidence: low)
    char m_ac70[0x6c];  // src: GUESS (confidence: low)
    Vec3_0055bcf0 m_kTarget;      // +0xdc, src: GUESS (confidence: low)
};

void Owner_0055bcb0::TurnAboutGround(float fDegrees)
{
    Vec3_0055bcf0 kDir;
    Vec3_0055bcf0 kPos;
    GetLine_0055bcf0(kDir, kPos);
    Vec3_0055bcf0 kHit;
    MeetGround_0055bcf0(kHit, kDir, kPos);
    m_kEye.x -= kHit.x;
    m_kEye.y -= kHit.y;
    m_kEye.z -= kHit.z;
    m_kTarget.x -= kHit.x;
    m_kTarget.y -= kHit.y;
    m_kTarget.z -= kHit.z;
    D3DXMATRIX kRotation;
    D3DXMatrixRotationZ(&kRotation, (float)(fDegrees * 0.017453292519943295));
    *(D3DXMATRIX*)m_akAxes = Multiply_0055bcf0(*(D3DXMATRIX*)m_akAxes, kRotation);
    Vec4_0055bcf0 kOut;
    Vec3_0055bcf0& kTarget = m_kTarget;
    D3DXVec3Transform(&kOut, &kTarget, &kRotation);
    kTarget.x = kOut.x;
    kTarget.y = kOut.y;
    kTarget.z = kOut.z;
    m_kEye.x += kHit.x;
    m_kEye.y += kHit.y;
    m_kEye.z += kHit.z;
    m_kTarget.x += kHit.x;
    m_kTarget.y += kHit.y;
    m_kTarget.z += kHit.z;
}
