// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Sets up the one view of the map for the frame from the camera, together with the part of the map it covers.
// Then hands all of it to the message handler as one block.

// src: GUESS (confidence: low)
struct Vec3_007a7be0
{
    // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline Vec3_007a7be0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;
    float y;
    float z;
};
// src: GUESS (confidence: low)
struct Vec4_007a7be0
{
    float x;
    float y;
    float z;
    float w;
};
// src: GUESS (confidence: low)
struct Matrix_007a7be0
{
    float m_aaf[4][4];
};
// src: GUESS (confidence: low)
struct Plane_007a7be0
{
    // src: GUESS (confidence: low)
    __forceinline float Dot(const Vec3_007a7be0& k) const { return a * k.x + b * k.y + c * k.z + d; }
    float a;
    float b;
    float c;
    float d;
};
// src: GUESS (confidence: low)
struct Frustum_007a7be0
{
    Plane_007a7be0 m_akPlanes[6];
};
// src: GUESS (confidence: low)
struct Views_007a7be0
{
    Matrix_007a7be0 m_ak[4];
};
// src: GUESS (confidence: low)
struct Frustums_007a7be0
{
    Frustum_007a7be0 m_ak[4];
};
// src: GUESS (confidence: low)
struct Bounds_007a7be0
{
    Vec3_007a7be0 m_ak[4];
};
// src: GUESS (confidence: low)
struct Corner_007a7be0
{
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Corners_007a7be0
{
    Corner_007a7be0 m_ak[4];  // src: GUESS (confidence: low)
};
extern "C" Matrix_007a7be0* __stdcall D3DXMatrixTranslation(Matrix_007a7be0* pkResult, float fX, float fY, float fZ);
extern "C" Matrix_007a7be0* __stdcall D3DXMatrixMultiply(Matrix_007a7be0* pkResult, const Matrix_007a7be0* pkFirst,
                                                         const Matrix_007a7be0* pkSecond);
extern "C" Matrix_007a7be0* __stdcall D3DXMatrixInverse(Matrix_007a7be0* pkResult, float* pfDeterminant,
                                                        const Matrix_007a7be0* pkMatrix);
// src: GUESS (confidence: low) [0x00835140]
void BuildFrustum_007a7be0(const Matrix_007a7be0* pkWorld, const Matrix_007a7be0* pkProjection,
                           Plane_007a7be0* pkPlanes);

// src: GUESS (confidence: low)
class Camera_007a7be0
{
public:
    virtual void V00();
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void GetView(Matrix_007a7be0* pkView, Matrix_007a7be0* pkProjection);
    // src: GUESS (confidence: low) [0x0084a970]
    void GetPosition(Vec3_007a7be0* pkPosition) const;
    // src: GUESS (confidence: low) [0x0084afe0]
    void GetPlanes(Frustum_007a7be0* pkFrustum);
};
// src: GUESS (confidence: low)
class Overlay_007a7be0
{
public:
    // src: GUESS (confidence: low) [0x00651ea0]
    void BuildProjection();
    char m_ac0000[0x150d0];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct FrameViews_007a7be0
{
    // src: GUESS (confidence: low) [0x004b9d30]
    FrameViews_007a7be0();

    float m_f000;
    float m_f004;
    float m_f008;
    float m_f00c;
    Matrix_007a7be0 m_kCamera;       // +0x010
    Views_007a7be0 m_kViews;         // +0x050
    Views_007a7be0 m_kInverses;      // +0x150
    Frustums_007a7be0 m_kFrustums;   // +0x250
    Views_007a7be0 m_kProjections;   // +0x3d0
    Views_007a7be0 m_kScreens;       // +0x4d0
    Views_007a7be0 m_kLast;          // +0x5d0
    Bounds_007a7be0 m_akBounds[4];   // +0x6d0
    Corners_007a7be0 m_akCorners[4]; // +0x790
    unsigned int m_uiViews;   // +0x810
    int m_i814;
    int m_i818;
    Vec4_007a7be0 m_k81c;
    Vec4_007a7be0 m_kFogColour;      // +0x82c
    Vec4_007a7be0 m_kFog;            // +0x83c
};
// src: GUESS (confidence: low)
struct Handler_007a7be0
{
    void (*m_pfnHandle)(void* pMessage, void* pContext);
    void* m_pContext;
};
// src: GUESS (confidence: low)
struct Handlers_007a7be0
{
    int m_iCurrent;
    int m_i04;
    Handler_007a7be0 m_aakHandlers[2][0xc0];
};

// src: GUESS (confidence: low) [0x01893980]
extern Handlers_007a7be0 g_kHandlers_007a7be0;
// src: GUESS (confidence: low) [0x00c16554]
extern unsigned int g_uiViews_007a7be0;
// src: GUESS (confidence: low) [0x00c1655c]
extern float g_f1655c_007a7be0;
// src: GUESS (confidence: low) [0x00c16560]
extern float g_f16560_007a7be0;
// src: GUESS (confidence: low) [0x00c16564]
extern float g_f16564_007a7be0;
// src: GUESS (confidence: low) [0x00c16568]
extern float g_f16568_007a7be0;
// src: GUESS (confidence: low) [0x00c26880]
extern Matrix_007a7be0 g_kCamera_007a7be0;
// src: GUESS (confidence: low) [0x00c268c0]
extern Views_007a7be0 g_kViews_007a7be0;
// src: GUESS (confidence: low) [0x00c269c0]
extern Views_007a7be0 g_kInverses_007a7be0;
// src: GUESS (confidence: low) [0x00c26ac0]
extern Frustums_007a7be0 g_kFrustums_007a7be0;
// src: GUESS (confidence: low) [0x00c26c40]
extern Views_007a7be0 g_kProjections_007a7be0;
// src: GUESS (confidence: low) [0x00c26d40]
extern Views_007a7be0 g_kScreens_007a7be0;
// src: GUESS (confidence: low) [0x00c26e40]
extern Views_007a7be0 g_kLast_007a7be0;
// src: GUESS (confidence: low) [0x00c270b0]
extern Bounds_007a7be0 g_kBoundsA_007a7be0;
// src: GUESS (confidence: low) [0x00c270e0]
extern Bounds_007a7be0 g_kBoundsB_007a7be0;
// src: GUESS (confidence: low) [0x00c27110]
extern Bounds_007a7be0 g_kBoundsC_007a7be0;
// src: GUESS (confidence: low) [0x00c27140]
extern Bounds_007a7be0 g_kBoundsD_007a7be0;
// src: GUESS (confidence: low) [0x00c27170]
extern Corners_007a7be0 g_kCornersA_007a7be0;
// src: GUESS (confidence: low) [0x00c27190]
extern Corners_007a7be0 g_kCornersB_007a7be0;
// src: GUESS (confidence: low) [0x00c271b0]
extern Corners_007a7be0 g_kCornersC_007a7be0;
// src: GUESS (confidence: low) [0x00c271d0]
extern Corners_007a7be0 g_kCornersD_007a7be0;
// src: GUESS (confidence: low) [0x00c271f0]
extern Vec4_007a7be0 g_k271f0_007a7be0;
// src: GUESS (confidence: low) [0x00c27200]
extern Vec4_007a7be0 g_kFogColour_007a7be0;
// src: GUESS (confidence: low) [0x00c27210]
extern Vec4_007a7be0 g_kFog_007a7be0;

// src: GUESS (confidence: low)
extern int g_iMapWidth_005ccc70;
// src: GUESS (confidence: low)
extern int g_iMapHeight_005ccc70;

// src: GUESS (confidence: low)
class Scene_007a7be0
{
public:
    // src: GUESS (confidence: low) [0x007a7be0]
    void SetUpViews();

private:
    char m_ac0000[0x538];  // src: GUESS (confidence: low)
    Overlay_007a7be0 m_kOverlay;
    Camera_007a7be0 m_kCamera;
};

void Scene_007a7be0::SetUpViews()
{
    Vec3_007a7be0 kPosition(0.0f, 0.0f, 0.0f);
    m_kCamera.GetPosition(&kPosition);
    m_kCamera.GetView(&g_kViews_007a7be0.m_ak[0], &g_kCamera_007a7be0);
    m_kCamera.GetPlanes(&g_kFrustums_007a7be0.m_ak[0]);
    g_uiViews_007a7be0 = 1;
    for (unsigned int i = 0; i < g_uiViews_007a7be0; i++)
    {
        float fDeterminant;
        D3DXMatrixInverse(&g_kInverses_007a7be0.m_ak[i], &fDeterminant, &g_kViews_007a7be0.m_ak[i]);
    }
    for (unsigned int i = 0; i < g_uiViews_007a7be0; i++)
    {
        g_kCornersA_007a7be0.m_ak[i].m_iX = 0;
        g_kCornersA_007a7be0.m_ak[i].m_iY = 0;
        g_kCornersC_007a7be0.m_ak[i].m_iX = 0;
        g_kCornersC_007a7be0.m_ak[i].m_iY = 0;
        g_kCornersB_007a7be0.m_ak[i].m_iX = g_iMapWidth_005ccc70;
        g_kCornersB_007a7be0.m_ak[i].m_iY = g_iMapHeight_005ccc70;
        g_kCornersD_007a7be0.m_ak[i].m_iX = g_iMapWidth_005ccc70;
        g_kCornersD_007a7be0.m_ak[i].m_iY = g_iMapHeight_005ccc70;
    }
    m_kOverlay.BuildProjection();
    FrameViews_007a7be0 kFrame;
    kFrame.m_f000 = g_f16568_007a7be0;
    kFrame.m_f004 = g_f16564_007a7be0;
    kFrame.m_f008 = g_f16560_007a7be0;
    kFrame.m_f00c = g_f1655c_007a7be0;
    kFrame.m_kCamera = g_kCamera_007a7be0;
    kFrame.m_kViews = g_kViews_007a7be0;
    kFrame.m_kInverses = g_kInverses_007a7be0;
    kFrame.m_kFrustums = g_kFrustums_007a7be0;
    kFrame.m_kProjections = g_kProjections_007a7be0;
    kFrame.m_akBounds[0] = g_kBoundsA_007a7be0;
    kFrame.m_akBounds[1] = g_kBoundsB_007a7be0;
    kFrame.m_akBounds[2] = g_kBoundsC_007a7be0;
    kFrame.m_akBounds[3] = g_kBoundsD_007a7be0;
    kFrame.m_kScreens = g_kScreens_007a7be0;
    kFrame.m_kLast = g_kLast_007a7be0;
    kFrame.m_akCorners[0] = g_kCornersA_007a7be0;
    kFrame.m_akCorners[1] = g_kCornersB_007a7be0;
    kFrame.m_akCorners[2] = g_kCornersC_007a7be0;
    kFrame.m_akCorners[3] = g_kCornersD_007a7be0;
    kFrame.m_uiViews = g_uiViews_007a7be0;
    kFrame.m_k81c = g_k271f0_007a7be0;
    kFrame.m_kFogColour = g_kFogColour_007a7be0;
    kFrame.m_kFog = g_kFog_007a7be0;
    const Handler_007a7be0& kHandler = g_kHandlers_007a7be0.m_aakHandlers[g_kHandlers_007a7be0.m_iCurrent][34];
    kHandler.m_pfnHandle(&kFrame, kHandler.m_pContext);
}
 
