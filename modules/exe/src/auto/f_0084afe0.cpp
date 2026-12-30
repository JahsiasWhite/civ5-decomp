// c5d-cflags: -/GL +/GS-
// Gets the six planes of what the camera can see, in the world's space.
// src: GUESS (confidence: low)
struct Matrix_00834f60
{
    // src: GUESS (confidence: low)
    float m[4][4];
};
// src: GUESS (confidence: low)
struct Plane_00834f60
{
    // src: GUESS (confidence: low)
    float m_af[4];
};
// src: GUESS (confidence: low) [0x0080e7cc]
extern "C" Matrix_00834f60* __stdcall D3DXMatrixPerspectiveFovRH(Matrix_00834f60* pkOut, float fFov, float fAspect,
                                                                 float fNear, float fFar);
// src: GUESS (confidence: low) [0x0080e766]
extern "C" Matrix_00834f60* __stdcall D3DXMatrixInverse(Matrix_00834f60* pkOut, float* pfDeterminant,
                                                        const Matrix_00834f60* pkMatrix);
// src: GUESS (confidence: low) [0x0080e7b4]
extern "C" Matrix_00834f60* __stdcall D3DXMatrixTranspose(Matrix_00834f60* pkOut, const Matrix_00834f60* pkMatrix);
// src: GUESS (confidence: low) [0x0080e7a8]
extern "C" Plane_00834f60* __stdcall D3DXPlaneTransform(Plane_00834f60* pkOut, const Plane_00834f60* pkPlane,
                                                        const Matrix_00834f60* pkMatrix);
// src: GUESS (confidence: low) [0x00834f60]
void BuildFrustumPlanes_00834f60(const Matrix_00834f60* pkMatrix, Plane_00834f60* pkPlanes);
// src: GUESS (confidence: low)
class Camera_0084afe0
{
public:
    // src: GUESS (confidence: low) [0x0084afe0]
    void GetFrustum(Plane_00834f60* pkPlanes) const;

    // src: GUESS (confidence: low)
    char m_ac00[8];
    // src: GUESS (confidence: low)
    float m_fFov;
    // src: GUESS (confidence: low)
    float m_fAspect;
    // src: GUESS (confidence: low)
    char m_ac10[0x20];
    // src: GUESS (confidence: low)
    Matrix_00834f60 m_kView;
    // src: GUESS (confidence: low)
    char m_ac70[0x60];
    // src: GUESS (confidence: low)
    float m_fNear;
    // src: GUESS (confidence: low)
    float m_fFar;
};

// src: GUESS (confidence: low) [0x0084afe0]
void Camera_0084afe0::GetFrustum(Plane_00834f60* pkPlanes) const
{
    Matrix_00834f60 kProjection;
    D3DXMatrixPerspectiveFovRH(&kProjection, (float)(m_fFov * 0.017453292519943295), m_fAspect, m_fNear, m_fFar);
    Plane_00834f60 akPlanes[6];
    BuildFrustumPlanes_00834f60(&kProjection, akPlanes);
    float fDeterminant;
    Matrix_00834f60 kInverse;
    D3DXMatrixInverse(&kInverse, &fDeterminant, &m_kView);
    D3DXMatrixTranspose(&kInverse, &kInverse);
    for (int i = 0; i < 6; ++i)
        D3DXPlaneTransform(&pkPlanes[i], &akPlanes[i], &kInverse);
}
