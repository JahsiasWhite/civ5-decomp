// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Works out the view that the lights are drawn into: a box from above around all that is seen between the ground and
// the highest place, with its edges on multiples of 64, and the same for the shifted copies of the map.
// src: GUESS (confidence: low)
struct Vec3_00835350
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_00835350() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Plane_00835350
{
    // src: GUESS (confidence: low)
    __forceinline Plane_00835350(float fA, float fB, float fC, float fD) : a(fA), b(fB), c(fC), d(fD) {}

    float a;  // src: GUESS (confidence: low)
    float b;  // src: GUESS (confidence: low)
    float c;  // src: GUESS (confidence: low)
    float d;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00835350]
bool Intersect_00835350(Vec3_00835350* pkOut, const Plane_00835350* pkA, const Plane_00835350* pkB,
                        const Plane_00835350* pkC);

// src: GUESS (confidence: low)
struct Matrix_00532a60
{
    float m_aaf[4][4];  // src: GUESS (confidence: low)
};
// src: SDK [0x0080e73c]
extern "C" Matrix_00532a60* __stdcall D3DXMatrixMultiply(Matrix_00532a60* pOut, const Matrix_00532a60* pM1,
                                                         const Matrix_00532a60* pM2);
// src: SDK [0x0080e784]
extern "C" Matrix_00532a60* __stdcall D3DXMatrixOrthoOffCenterRH(Matrix_00532a60* pOut, float fLeft, float fRight,
                                                                 float fBottom, float fTop, float fNear, float fFar);
// src: GUESS (confidence: low)
__forceinline Matrix_00532a60 operator*(const Matrix_00532a60& kA, const Matrix_00532a60& kB)
{
    Matrix_00532a60 kOut;
    D3DXMatrixMultiply(&kOut, &kA, &kB);
    return kOut;
}

// What can be seen, as the space between six planes: the near and the far one, then the four sides.
// src: GUESS (confidence: low)
struct Frustum_0079dd50
{
    Plane_00835350 m_akPlanes[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Frustums_0079dd50
{
    Frustum_0079dd50 m_ak[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c26ac0]
extern Frustums_0079dd50 g_kFrustums_0079dd50;
// src: GUESS (confidence: low) [0x00c16554]
extern unsigned int g_uiViews_00532a60;
// src: GUESS (confidence: low) [0x00c268c0]
extern Matrix_00532a60 g_akViews_00532a60[4];
// src: GUESS (confidence: low) [0x00c269c0]
extern Matrix_00532a60 g_akInverses_00532a60[4];
// src: GUESS (confidence: low) [0x00c26c40]
extern Matrix_00532a60 g_akProjections_00532a60[4];

// src: GUESS (confidence: low)
class Lights_0079dd50
{
public:
    // src: GUESS (confidence: low) [0x004fbf70]
    void UpdateLights();

private:
    char m_ac00000[0x11724];  // src: GUESS (confidence: low)
    int m_i11724;             // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x004fbf70]
void Lights_0079dd50::UpdateLights()
{
    if (m_i11724 == 0)
        return;

    const Plane_00835350 kGround(0.0f, 0.0f, 1.0f, 0.0f);
    const Plane_00835350 kTop(0.0f, 0.0f, 1.0f, -127.5f);
    Vec3_00835350 akPoints[8];
    const Frustum_0079dd50& kFrustum = g_kFrustums_0079dd50.m_ak[0];
    Intersect_00835350(&akPoints[0], &kGround, &kFrustum.m_akPlanes[2], &kFrustum.m_akPlanes[4]);
    Intersect_00835350(&akPoints[1], &kGround, &kFrustum.m_akPlanes[2], &kFrustum.m_akPlanes[5]);
    Intersect_00835350(&akPoints[2], &kGround, &kFrustum.m_akPlanes[3], &kFrustum.m_akPlanes[4]);
    Intersect_00835350(&akPoints[3], &kGround, &kFrustum.m_akPlanes[3], &kFrustum.m_akPlanes[5]);
    Intersect_00835350(&akPoints[4], &kTop, &kFrustum.m_akPlanes[2], &kFrustum.m_akPlanes[4]);
    Intersect_00835350(&akPoints[5], &kTop, &kFrustum.m_akPlanes[2], &kFrustum.m_akPlanes[5]);
    Intersect_00835350(&akPoints[6], &kTop, &kFrustum.m_akPlanes[3], &kFrustum.m_akPlanes[4]);
    Intersect_00835350(&akPoints[7], &kTop, &kFrustum.m_akPlanes[3], &kFrustum.m_akPlanes[5]);

    float fMinX = akPoints[0].x;
    float fMaxX = akPoints[0].x;
    float fMinY = akPoints[0].y;
    float fMaxY = akPoints[0].y;
    for (int i = 1; i < 8; ++i)
    {
        fMaxX = fMaxX > akPoints[i].x ? fMaxX : akPoints[i].x;
        fMinX = akPoints[i].x > fMinX ? fMinX : akPoints[i].x;
        fMaxY = fMaxY > akPoints[i].y ? fMaxY : akPoints[i].y;
        fMinY = akPoints[i].y > fMinY ? fMinY : akPoints[i].y;
    }

    D3DXMatrixOrthoOffCenterRH(&g_akProjections_00532a60[0], (float)((int)(fMinX - 64.0f) & ~63),
                               (float)((int)(fMaxX + 64.0f) & ~63), (float)((int)(fMinY - 64.0f) & ~63),
                               (float)((int)(fMaxY + 64.0f) & ~63), -1.0f, 1.0f);
    for (unsigned int i = 1; i < g_uiViews_00532a60; ++i)
    {
        const Matrix_00532a60 kShift = g_akViews_00532a60[i] * g_akInverses_00532a60[0];
        g_akProjections_00532a60[i] = kShift * g_akProjections_00532a60[0];
    }
}
