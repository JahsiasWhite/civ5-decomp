// c5d-cflags: -/EHsc -/GL
// Sets up a camera from its field of view in degrees, for a picture that is 4 wide and 3 high.
#include <math.h>

// src: SDK
struct D3DXVECTOR4
{
    float x, y, z, w;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    D3DXVECTOR4() {}
    // src: GUESS (confidence: low)
    D3DXVECTOR4(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
};

// src: SDK
struct D3DXMATRIX
{
    // src: GUESS (confidence: low)
    union
    {
        // src: GUESS (confidence: low)
        struct
        {
            float _11, _12, _13, _14;  // src: GUESS (confidence: low)
            float _21, _22, _23, _24;  // src: GUESS (confidence: low)
            float _31, _32, _33, _34;  // src: GUESS (confidence: low)
            float _41, _42, _43, _44;  // src: GUESS (confidence: low)
        };
        float m[4][4];  // src: GUESS (confidence: low)
    };
};

// D3DX's inline identity helper (d3dx9math.inl), written out here.
// src: SDK
inline D3DXMATRIX* D3DXMatrixIdentity_0084b120(D3DXMATRIX* pOut)
{
    // Every off-diagonal element is cleared in one chained assignment (the last one named is
    // stored first), then the diagonal is set the same way.
    D3DXMATRIX& kM = *pOut;
    kM._12 = kM._13 = kM._14 = kM._21 = kM._23 = kM._24 =
        kM._31 = kM._32 = kM._34 = kM._41 = kM._42 = kM._43 = 0.0f;
    kM._11 = kM._22 = kM._33 = kM._44 = 1.0f;
    return pOut;
}

// What the cameras have in common.
// src: GUESS (confidence: low)
class CameraBase_0084b120
{
public:
    // src: GUESS (confidence: low)
    __forceinline CameraBase_0084b120() : m_i04(0) {}
    // src: GUESS (confidence: low)
    virtual ~CameraBase_0084b120();
    // src: GUESS (confidence: low)
    virtual void Update_0084ad20(float fTime);
    // src: GUESS (confidence: low)
    virtual void Update_0084aa20(D3DXMATRIX* pkMatrix);
    int m_i04;  // +0x04  src: GUESS (confidence: low)
};
// A camera with a field of view in degrees.
// src: GUESS (confidence: low)
class Camera_0084b120 : public CameraBase_0084b120
{
public:
    // src: GUESS (confidence: low) [0x0084b120]
    Camera_0084b120(float fFieldOfView);
    // src: GUESS (confidence: low) [0x00859d00]
    virtual ~Camera_0084b120();
    // src: GUESS (confidence: low) [0x0084ad20]
    virtual void Update_0084ad20(float fTime);
    // src: GUESS (confidence: low) [0x0084aa20]
    virtual void Update_0084aa20(D3DXMATRIX* pkMatrix);
    // src: GUESS (confidence: low)
    __forceinline void Reset()
    {
        m_afOffsets[0] = 0.0f;
        m_afOffsets[1] = 0.0f;
        m_afOffsets[2] = 0.0f;
        m_afOffsets[3] = 0.0f;
        m_afOffsets[4] = 0.0f;
        m_afOffsets[5] = 0.0f;
        m_afOffsets[6] = 0.0f;
        m_afOffsets[7] = 0.0f;
        m_fScale = 1.0f;
        m_fFar = 10000.0f;
        m_kRect = D3DXVECTOR4(0.0f, 1.0f, 1.0f, 0.0f);
        D3DXMatrixIdentity_0084b120(&m_kTransform);
    }
    // src: GUESS (confidence: low)
    __forceinline void SetFieldOfView(float fFieldOfView, float fAspect)
    {
        m_fFieldOfView = fFieldOfView;
        m_fAspect = fAspect;
        float fHalf = (float)(fFieldOfView * 0.5f * (3.14159265358979323846 / 180.0));
        float fSlope = (float)tan(fHalf);
        float fAngle = (float)atan(1.0f / fAspect);
        float fX = (float)cos(fAngle) * fSlope;
        float fY = (float)sin(fAngle);
        fY *= fSlope;
        m_kFrustum.x = -fX;
        m_kFrustum.w = fY;
        m_kFrustum.y = fX;
        m_kFrustum.z = -fY;
    }
    float m_fFieldOfView;        // +0x08  src: GUESS (confidence: low)
    float m_fAspect;             // +0x0c  src: GUESS (confidence: low)
    float m_afOffsets[8];        // +0x10  src: GUESS (confidence: low)
    D3DXMATRIX m_kTransform;     // +0x30  src: GUESS (confidence: low)
    char m_ac70[0x40];           // +0x70  src: GUESS (confidence: low)
    D3DXVECTOR4 m_kRect;         // +0xb0  src: GUESS (confidence: low)
    D3DXVECTOR4 m_kFrustum;      // +0xc0  src: GUESS (confidence: low)
    float m_fScale;              // +0xd0  src: GUESS (confidence: low)
    float m_fFar;                // +0xd4  src: GUESS (confidence: low)
};

Camera_0084b120::Camera_0084b120(float fFieldOfView)
{
    Reset();
    SetFieldOfView(fFieldOfView, 4.0f / 3.0f);
}
