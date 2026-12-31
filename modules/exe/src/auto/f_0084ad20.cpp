// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Lets a camera's movements run out: each of the four has a rest and a speed, and with every frame a part of the rest
// goes into the camera's matrix.

// src: SDK
struct D3DXMATRIX_0084acd0
{
    // src: SDK
    float m[4][4];
};

// src: SDK [0x0080e7de]
extern "C" D3DXMATRIX_0084acd0* __stdcall D3DXMatrixRotationX(D3DXMATRIX_0084acd0* pOut, float Angle);
// src: SDK [0x008e6bfc]
extern "C" D3DXMATRIX_0084acd0* __stdcall D3DXMatrixRotationY(D3DXMATRIX_0084acd0* pOut, float Angle);
// src: SDK [0x0080e736]
extern "C" D3DXMATRIX_0084acd0* __stdcall D3DXMatrixRotationZ(D3DXMATRIX_0084acd0* pOut, float Angle);
// src: SDK [0x0080e73c]
extern "C" D3DXMATRIX_0084acd0* __stdcall D3DXMatrixMultiply(D3DXMATRIX_0084acd0* pOut, const D3DXMATRIX_0084acd0* pM1,
                                                           const D3DXMATRIX_0084acd0* pM2);
// Takes the part for this time away from what is left, and says how much it was.
// src: GUESS (confidence: low)
static __forceinline float TakeStep(float& fLeft, float fSpeed, float fTime)
{
    float fStep = 0.0f;
    if (fLeft > 0.0f)
    {
        fStep = fSpeed * fTime;
        if (fStep > fLeft)
            fStep = fLeft;
    }
    if (fLeft < 0.0f)
    {
        fStep = -(fSpeed * fTime);
        if (fStep < fLeft)
            fStep = fLeft;
    }
    fLeft -= fStep;
    return fStep;
}
// src: GUESS (confidence: low)
struct Drift_0084ad20
{
    float m_fLeft;   // src: GUESS (confidence: low)
    float m_fSpeed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Camera_0084aa20
{
public:
    // src: GUESS (confidence: low) [0x0084ac70]
    void Move(float fX, float fY, float fZ);
};
// src: GUESS (confidence: low)
class DriftCamera_0084ad20
{
public:
    // src: GUESS (confidence: low) [0x0084ad20]
    virtual void Update(float fTime);
    // src: GUESS (confidence: low)
    __forceinline void RotateY(float fAngle)
    {
        D3DXMATRIX_0084acd0 kRotation;
        D3DXMATRIX_0084acd0 kResult;
        D3DXMatrixRotationY(&kRotation, fAngle);
        D3DXMatrixMultiply(&kResult, &kRotation, &m_kMatrix);
        m_kMatrix = kResult;
    }
    // src: GUESS (confidence: low)
    __forceinline void RotateX(float fAngle)
    {
        D3DXMATRIX_0084acd0 kRotation;
        D3DXMATRIX_0084acd0 kResult;
        D3DXMatrixRotationX(&kRotation, fAngle);
        D3DXMatrixMultiply(&kResult, &kRotation, &m_kMatrix);
        m_kMatrix = kResult;
    }
    // src: GUESS (confidence: low)
    __forceinline void RotateZ(float fAngle)
    {
        D3DXMATRIX_0084acd0 kRotation;
        D3DXMATRIX_0084acd0 kResult;
        D3DXMatrixRotationZ(&kRotation, fAngle);
        D3DXMatrixMultiply(&kResult, &m_kMatrix, &kRotation);
        m_kMatrix = kResult;
    }

    int m_ai04[3];                  // src: GUESS (confidence: low)
    Drift_0084ad20 m_kTurnY;        // src: GUESS (confidence: low)
    Drift_0084ad20 m_kTurnX;        // src: GUESS (confidence: low)
    Drift_0084ad20 m_kTurnZ;        // src: GUESS (confidence: low)
    Drift_0084ad20 m_kForward;      // src: GUESS (confidence: low)
    D3DXMATRIX_0084acd0 m_kMatrix;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0084ad20]
void DriftCamera_0084ad20::Update(float fTime)
{
    if (m_kTurnY.m_fLeft != 0.0f)
        RotateY(TakeStep(m_kTurnY.m_fLeft, m_kTurnY.m_fSpeed, fTime));
    if (m_kTurnX.m_fLeft != 0.0f)
        RotateX(TakeStep(m_kTurnX.m_fLeft, m_kTurnX.m_fSpeed, fTime));
    if (m_kTurnZ.m_fLeft != 0.0f)
        RotateZ(TakeStep(m_kTurnZ.m_fLeft, m_kTurnZ.m_fSpeed, fTime));
    if (m_kForward.m_fLeft != 0.0f)
        ((Camera_0084aa20*)this)->Move(0.0f, 0.0f, TakeStep(m_kForward.m_fLeft, m_kForward.m_fSpeed, fTime));
}
