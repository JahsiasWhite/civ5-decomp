// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Draws the cells of the terrain that are in view: finishes the cells that were built, follows how near the camera is for
// the level of detail in wireframe mode, and then draws a batch of cells for each view.
#include <math.h>
#include <string.h>

// src: GUESS (confidence: low)
struct Matrix_00532a60
{
    float m_aaf[4][4];  // src: GUESS (confidence: low)
};
// src: LIB (Direct3D extensions) [0x0080e73c]
extern "C" Matrix_00532a60* __stdcall D3DXMatrixMultiply(Matrix_00532a60* pkOut, const Matrix_00532a60* pkFirst,
                                                         const Matrix_00532a60* pkSecond);
// src: GUESS (confidence: low)
struct Vec4_00532a60
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_00532a60(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    // src: GUESS (confidence: low)
    __forceinline Vec4_00532a60(const Vec4_00532a60& k) : x(k.x), y(k.y), z(k.z), w(k.w) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_00532a60
{
public:
    // src: GUESS (confidence: low) [0x00833720]
    int BeginBatch(int iFirst, unsigned int uiSecond, unsigned int uiThird, int iKind, const char* szName,
                   Vec4_00532a60 kColour,
                   float fSortKey, bool bFirst, bool bSecond, unsigned int uiLast);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
    // src: GUESS (confidence: low) [0x008334c0]
    void Enqueue(int iBatch);
};
// src: GUESS (confidence: low)
class FJobSetImpl
{
public:
    // src: GUESS (confidence: low) [0x00468fc0]
    void Wait();
    int m_ai0[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Overlay_00532a60
{
public:
    // src: GUESS (confidence: low) [0x005324b0]
    void SetView(const Matrix_00532a60* pkView, const Matrix_00532a60* pkInverse, const Matrix_00532a60* pkCamera,
                 const Matrix_00532a60* pkScreen, const Matrix_00532a60* pkProjection, float fScale,
                     Queue_00532a60* pQueue);
};
// src: GUESS (confidence: low)
class Text_00531e70
{
public:
    // src: GUESS (confidence: low) [0x00531e70]
    void WriteConstants();
};
// src: GUESS (confidence: low)
class Unk_00530f00
{
public:
    // src: GUESS (confidence: low) [0x00530f00]
    void Refresh();
};
// src: GUESS (confidence: low)
class Batch_00530f80
{
public:
    // src: GUESS (confidence: low) [0x00530f80]
    void Unlock();
};
// src: GUESS (confidence: low)
class Banner_0053bbf0
{
public:
    // src: GUESS (confidence: low) [0x0053bbf0]
    void ApplyState(int iState, int iKind);
};
// src: GUESS (confidence: low)
class Commands_00539200;
// src: GUESS (confidence: low)
class Piece_00539200
{
public:
    // src: GUESS (confidence: low) [0x00539200]
    void Draw(Commands_00539200* pkCommands, int i1, int i2);
};
// src: GUESS (confidence: low)
class Cell_005345f0
{
public:
    // src: GUESS (confidence: low) [0x00539fa0]
    float GetDetail(const Matrix_00532a60* pkView);
    // src: GUESS (confidence: low) [0x00539200]
    void Draw(Queue_00532a60* pkQueue, const Matrix_00532a60* pkView, const Matrix_00532a60* pkCamera);
};
// src: GUESS (confidence: low)
struct Textures_00534a30
{
    char m_ac00000[0x33f74];  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_00534a30* g_pkTextures_00534a30;
// src: GUESS (confidence: low) [0x00a1bc50]
extern const float g_float_009f72f4;
// src: GUESS (confidence: low) [0x00c16554]
extern unsigned int g_uiViews_00532a60;
// src: GUESS (confidence: low) [0x00c16558]
extern float g_fScale_00532a60;
// src: GUESS (confidence: low) [0x00c164cc]
extern int g_iWire_00c164cc;
// src: GUESS (confidence: low) [0x00c164c4]
extern unsigned int g_uiCache_00c164c4;
// src: GUESS (confidence: low) [0x00c26880]
extern Matrix_00532a60 g_kCamera_00532a60;
// src: GUESS (confidence: low) [0x00c268c0]
extern Matrix_00532a60 g_akViews_00532a60[4];
// src: GUESS (confidence: low) [0x00c269c0]
extern Matrix_00532a60 g_akInverses_00532a60[4];
// src: GUESS (confidence: low) [0x00c26c40]
extern Matrix_00532a60 g_akProjections_00532a60[4];
// src: GUESS (confidence: low) [0x00c26d40]
extern Matrix_00532a60 g_akScreens_005345f0[4];

// src: GUESS (confidence: low)
__forceinline void SetIdentity_005345f0(Matrix_00532a60& k)
{
    k.m_aaf[0][1] = k.m_aaf[0][2] = k.m_aaf[0][3] = k.m_aaf[1][0] = k.m_aaf[1][2] = k.m_aaf[1][3] = k.m_aaf[2][0] = k.m_aaf[2][1] = k.m_aaf[2][3] = k.m_aaf[3][0] = k.m_aaf[3][1] = k.m_aaf[3][2] = 0.0f;
    k.m_aaf[0][0] = k.m_aaf[1][1] = k.m_aaf[2][2] = k.m_aaf[3][3] = g_float_009f72f4;
}
// src: GUESS (confidence: low)
__forceinline const float& Min_005345f0(const float& fA, const float& fB)
{
    return fB < fA ? fB : fA;
}

// src: GUESS (confidence: low)
struct Started_005345f0
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_uiSize; }
    // src: GUESS (confidence: low)
    __forceinline bool empty() const { return m_uiSize == 0; }
    Cell_005345f0** m_pp;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Terrain_005345f0
{
public:
    // src: GUESS (confidence: low) [0x005345f0]
    void DrawCells(Queue_00532a60* pkQueue, int iKind, int iTarget, bool bAll, int iUnused, bool bLast);
    // src: GUESS (confidence: low) [0x00533410]
    void BuildNextPictures();

    int m_i0000;  // src: GUESS (confidence: low)
    int m_iDrawn;                       // src: GUESS (confidence: low), +0x0004
    char m_ac0008[0x1ad0];  // src: GUESS (confidence: low)
    FJobSetImpl m_kJobs;                // src: GUESS (confidence: low), +0x1ad8
    int m_ai1ae0[4];  // src: GUESS (confidence: low)
    Cell_005345f0** m_appVisible[4];    // src: GUESS (confidence: low), +0x1af0
    Started_005345f0 m_kStarted;        // src: GUESS (confidence: low), +0x1b00
    char m_ac1b08[0x82c];  // src: GUESS (confidence: low)
    unsigned int m_auiVisible[4];       // src: GUESS (confidence: low), +0x2334
    int m_i2344;  // src: GUESS (confidence: low)
    unsigned int m_uiPictures;          // src: GUESS (confidence: low), +0x2348
    unsigned int m_uiPicturesBuilt;     // src: GUESS (confidence: low), +0x234c
    char m_ac2350[0xd4];  // src: GUESS (confidence: low)
    float m_fDetail;                    // src: GUESS (confidence: low), +0x2424
    unsigned int m_uiCache;             // src: GUESS (confidence: low), +0x2428
    float m_fLastDetail;                // src: GUESS (confidence: low), +0x242c
    float m_fDetailStep;                // src: GUESS (confidence: low), +0x2430
};

void Terrain_005345f0::DrawCells(Queue_00532a60* pkQueue, int iKind, int iTarget, bool, int, bool bLast)
{
    unsigned int uiViews = g_uiViews_00532a60;
    float fScale = g_fScale_00532a60;
    m_kJobs.Wait();
    Matrix_00532a60 kIdentity;
    SetIdentity_005345f0(kIdentity);
    ((Overlay_00532a60*)this)->SetView(&kIdentity, &kIdentity, &kIdentity, &kIdentity, &kIdentity, 0.0f, 0);
    ((Text_00531e70*)this)->WriteConstants();
    if (m_kStarted.size() != 0)
    {
        ((Unk_00530f00*)this)->Refresh();
        for (unsigned int i = 0; i < m_kStarted.size(); ++i)
            ((Banner_0053bbf0*)m_kStarted.m_pp[i])->ApplyState(g_pkTextures_00534a30->m_iState, iKind);
        m_kStarted.m_uiSize = 0;
        ((Batch_00530f80*)this)->Unlock();
    }
    int iBatchKind = bLast ? 16 : 0;
    int iDrawn = 0;
    if (g_iWire_00c164cc != 0 && uiViews > 0 && m_auiVisible[0] > 0)
    {
        Matrix_00532a60 kProduct;
        D3DXMatrixMultiply(&kProduct, &g_akViews_00532a60[0], &g_kCamera_00532a60);
        Matrix_00532a60 kView = kProduct;
        float fDetail = 10.0f;
        for (unsigned int i = 0; i < m_auiVisible[0]; ++i)
            fDetail = Min_005345f0(fDetail, m_appVisible[0][i]->GetDetail(&kView));
        if (fabsf((fDetail - m_fLastDetail)) > fabsf(m_fDetailStep) || (m_fDetailStep * (fDetail - m_fLastDetail) >= 0.0f && fabsf((fDetail - m_fLastDetail)) > 0.0f))
        {
            if (fDetail >= 0.0f)
            {
                m_fDetail = fDetail;
                m_uiCache = g_uiCache_00c164c4;
            }
            else
            {
                m_fDetail = 0.0f;
                m_uiCache = (1 << (int)(fDetail * -0.75f)) * g_uiCache_00c164c4;
            }
            m_fDetail = (float)floor(m_fDetail);
            if (fabsf((float)floor(fDetail) - (float)floor(m_fLastDetail)) > 0.0f)
                m_fDetailStep = ((float)floor(fDetail) - (float)floor(m_fLastDetail)) * 0.25f;
            m_fLastDetail = fDetail;
        }
    }
    for (unsigned int uiView = 0; uiView < uiViews; ++uiView)
    {
        int iBatch = pkQueue->BeginBatch(iTarget, 0, 0, iBatchKind, "Terrain Cell Render", Vec4_00532a60(0.0f, 0.0f,
                0.0f, 0.0f), 1.0f, false, false, 0);
        ((Overlay_00532a60*)this)->SetView(&g_akViews_00532a60[uiView], &g_akInverses_00532a60[uiView],
                                           &g_kCamera_00532a60, &g_akScreens_005345f0[uiView],
                                               &g_akProjections_00532a60[uiView], fScale, pkQueue);
        for (unsigned int i = 0; i < m_auiVisible[uiView]; ++i)
        {
            m_appVisible[uiView][i]->Draw(pkQueue, &g_akViews_00532a60[uiView], &g_kCamera_00532a60);
            ++iDrawn;
        }
        pkQueue->Commit();
        pkQueue->Enqueue(iBatch);
    }
    if (m_uiPicturesBuilt < m_uiPictures)
        BuildNextPictures();
    m_iDrawn = iDrawn;
}
