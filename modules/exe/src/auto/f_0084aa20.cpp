// c5d-cflags: -/EHsc
// The camera's view and projection matrices, and its movement in its own directions.
// src: SDK
struct D3DXMATRIX_0084acd0
{
    // src: SDK
    float m[4][4];
};

// src: SDK [0x0080e766]
extern "C" D3DXMATRIX_0084acd0* __stdcall D3DXMatrixInverse(D3DXMATRIX_0084acd0* pOut, float* pDeterminant,
                                                          const D3DXMATRIX_0084acd0* pM);
// src: SDK [0x0080e7cc]
extern "C" D3DXMATRIX_0084acd0* __stdcall D3DXMatrixPerspectiveFovRH(D3DXMATRIX_0084acd0* pOut, float fovy,
                                                                   float Aspect, float zn, float zf);
// src: SDK [0x0080e76c]
extern "C" D3DXMATRIX_0084acd0* __stdcall D3DXMatrixTranslation(D3DXMATRIX_0084acd0* pOut, float x, float y, float z);
// src: SDK [0x0080e73c]
extern "C" D3DXMATRIX_0084acd0* __stdcall D3DXMatrixMultiply(D3DXMATRIX_0084acd0* pOut, const D3DXMATRIX_0084acd0* pM1,
                                                           const D3DXMATRIX_0084acd0* pM2);

// src: GUESS (confidence: low)
class Camera_0084aa20
{
public:
    // src: GUESS (confidence: low) [0x0084aa20]
    void GetMatrices(D3DXMATRIX_0084acd0* pkView, D3DXMATRIX_0084acd0* pkProjection);
    // src: GUESS (confidence: low) [0x0084ac70]
    void Move(float fX, float fY, float fZ);

private:
    int m_ai00[2];                  // src: GUESS (confidence: low)
    float m_fFieldOfView;           // +0x08, in degrees, src: GUESS (confidence: low)
    float m_fAspect;                // src: GUESS (confidence: low)
    int m_ai10[8];                  // src: GUESS (confidence: low)
    D3DXMATRIX_0084acd0 m_kMatrix;  // +0x30, src: GUESS (confidence: low)
    int m_ai70[0x18];               // src: GUESS (confidence: low)
    float m_fNear;                  // +0xd0, src: GUESS (confidence: low)
    float m_fFar;                   // src: GUESS (confidence: low)
};

void Camera_0084aa20::GetMatrices(D3DXMATRIX_0084acd0* pkView, D3DXMATRIX_0084acd0* pkProjection)
{
    float fDeterminant;
    D3DXMatrixInverse(pkView, &fDeterminant, &m_kMatrix);
    // The field of view goes from degrees to radians.
    D3DXMatrixPerspectiveFovRH(pkProjection, (float)(m_fFieldOfView * 0.017453292519943295), m_fAspect, m_fNear,
                               m_fFar);
}

void Camera_0084aa20::Move(float fX, float fY, float fZ)
{
    D3DXMATRIX_0084acd0 kTranslation;
    D3DXMATRIX_0084acd0 kResult;
    D3DXMatrixTranslation(&kTranslation, fX, fY, fZ);
    D3DXMatrixMultiply(&kResult, &kTranslation, &m_kMatrix);
    m_kMatrix = kResult;
}
