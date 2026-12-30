// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Draws what lies on top of the terrain: the culture borders, the highlights and the grid, once for every view.

// src: GUESS (confidence: low)
struct Colour_004fc290
{
    // src: GUESS (confidence: low)
    __forceinline Colour_004fc290(float fR, float fG, float fB, float fA) : r(fR), g(fG), b(fB), a(fA) {}
    // src: GUESS (confidence: low)
    __forceinline Colour_004fc290(const Colour_004fc290& k) : r(k.r), g(k.g), b(k.b), a(k.a) {}

    float r;
    float g;
    float b;
    float a;
};
// src: GUESS (confidence: low)
struct Matrix_00532a60
{
    float m_af[16];
};
// The matrix of every view.
// src: GUESS (confidence: low) [0x00c26c40]
extern Matrix_00532a60 g_akProjections_00532a60[];
// src: GUESS (confidence: low) [0x00c16554]
extern unsigned int g_uiViews_00532a60;
// src: GUESS (confidence: low) [0x00c26854]
extern int g_iHandleA_004fc590;
// src: GUESS (confidence: low)
struct Constants40_004fc290
{
    Matrix_00532a60 m_kProjection;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Constants80_004fc290
{
    Matrix_00532a60 m_kFirst;       // src: GUESS (confidence: low)
    Matrix_00532a60 m_kProjection;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_004fc290;
// src: GUESS (confidence: low)
class ConstantBuffer_004fc290
{
public:
    // src: GUESS (confidence: low) [0x007e1600]
    Constants40_004fc290* Map40(int iArg);
    // src: GUESS (confidence: low) [0x007e1320]
    Constants80_004fc290* Map80(int iArg);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unmap(int iArg);

    char m_ac00[0xa];
    unsigned short m_usId;  // +0x0a, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ConstantType_004fc290
{
public:
    // src: GUESS (confidence: low) [0x00835ea0]
    ConstantBuffer_004fc290* Create(Queue_004fc290* pkQueue);
};
// src: GUESS (confidence: low) [0x02c71388]
extern ConstantType_004fc290* g_pkViewConstants_004fc290;
// src: GUESS (confidence: low) [0x02c713ac]
extern ConstantType_004fc290* g_pkModelConstants_004fc290;
// src: GUESS (confidence: low)
class Queue_004fc290
{
public:
    // src: GUESS (confidence: low) [0x00833720]
    unsigned int BeginBatch(int iTarget, int iDepth, unsigned int uiKind, unsigned int uiState, const char* szName,
                            Colour_004fc290 kColour, float fDepth, unsigned char ucA, unsigned char ucStencil,
                            unsigned int uiPass);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
    // src: GUESS (confidence: low) [0x008334e0]
    void EnqueueAll();
};
// src: GUESS (confidence: low)
class Textures_004fc290
{
public:
    // src: GUESS (confidence: low) [0x00823170]
    void ReleaseBuffer(int iBuffer);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_004fc290* g_pkTextures_004fc290;
// src: GUESS (confidence: low)
class Grid_004fc290
{
public:
    // src: GUESS (confidence: low) [0x004ef700]
    void Draw(Queue_004fc290* pkQueue, unsigned int uiView);
    char m_ac00[0x264];
};
// src: GUESS (confidence: low)
class Primer_004fc290
{
public:
    // src: GUESS (confidence: low) [0x004e90d0]
    void Draw(Queue_004fc290* pkQueue, unsigned int uiView);
    char m_ac00[0x11058];
};
// src: GUESS (confidence: low)
class Model_004fc290
{
public:
    // src: GUESS (confidence: low) [0x004fae80]
    void Draw(Queue_004fc290* pkQueue, unsigned int uiView);
    char m_ac00[0x3c8];
};
// src: GUESS (confidence: low)
class Highlights_004fc290
{
public:
    // src: GUESS (confidence: low) [0x004f8a20]
    void Draw(Queue_004fc290* pkQueue, unsigned int uiView);
    char m_ac00[0x90];
};
// src: GUESS (confidence: low)
class Overlay_004fc290
{
public:
    // src: GUESS (confidence: low) [0x005ea0a0]
    void Queue(Queue_004fc290* pkQueue, unsigned int uiView);
    char m_ac00[4];
};
// The program holds two copies of this text.
// src: EXE [0x0095307c]
extern const char g_szTerrainOverlay_0095307c[];
// src: EXE [0x009530bc]
extern const char g_szTerrainOverlay_009530bc[];
// src: GUESS (confidence: low)
class Overlays_004fc290
{
public:
    // src: GUESS (confidence: low) [0x004fc290]
    void Draw();

private:
    Queue_004fc290* m_pkQueue;          // +0x00000, src: GUESS (confidence: low)
    Grid_004fc290 m_kGrid;              // +0x00004, src: GUESS (confidence: low)
    Primer_004fc290 m_kPrimer;          // +0x00268, src: GUESS (confidence: low)
    Model_004fc290 m_kModel;            // +0x112c0, src: GUESS (confidence: low)
    Highlights_004fc290 m_kHighlights;  // +0x11688, src: GUESS (confidence: low)
    Overlay_004fc290 m_kOverlay;        // +0x11718, src: GUESS (confidence: low)
    unsigned int m_uiPrimerKind;        // +0x1171c, src: GUESS (confidence: low)
    int m_iDepth;                       // +0x11720, src: GUESS (confidence: low)
    int m_iOn;                          // +0x11724, src: GUESS (confidence: low)
};

void Overlays_004fc290::Draw()
{
    if (!m_iOn)
        return;
    m_pkQueue->BeginBatch(g_iHandleA_004fc590, 0, 0, 6, "Terrain Overlay: Primer Pass Clear",
                          Colour_004fc290(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, 0, 0, 0);
    m_pkQueue->Commit();
    for (unsigned int uiView = 0; uiView < g_uiViews_00532a60; ++uiView)
    {
        if (uiView == 0)
        {
            m_pkQueue->BeginBatch(g_iHandleA_004fc590, m_iDepth, m_uiPrimerKind, 0, g_szTerrainOverlay_0095307c,
                                  Colour_004fc290(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, 0, 0, 0);
            ConstantBuffer_004fc290* const pkView = g_pkViewConstants_004fc290->Create(m_pkQueue);
            Constants40_004fc290* const pkFirst = pkView->Map40(0);
            pkFirst->m_kProjection = g_akProjections_00532a60[0];
            pkView->Unmap(0);
            ConstantBuffer_004fc290* const pkModel = g_pkModelConstants_004fc290->Create(m_pkQueue);
            Constants80_004fc290* const pkSecond = pkModel->Map80(0);
            pkSecond->m_kProjection = g_akProjections_00532a60[0];
            pkModel->Unmap(0);
            m_kPrimer.Draw(m_pkQueue, uiView);
            m_pkQueue->Commit();
            const unsigned short usId = pkView->m_usId;
            g_pkTextures_004fc290->ReleaseBuffer(usId);
            g_pkTextures_004fc290->ReleaseBuffer(pkModel->m_usId);
        }
        m_pkQueue->BeginBatch(g_iHandleA_004fc590, 0, 0, 2, "Terrain Overlay: Post Culture Borders Z Clear",
                              Colour_004fc290(1.0f, 1.0f, 1.0f, 0.0f), 1.0f, 0, 0, 0);
        m_pkQueue->Commit();
        m_pkQueue->BeginBatch(g_iHandleA_004fc590, m_iDepth, 9, 0, g_szTerrainOverlay_009530bc,
                              Colour_004fc290(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, 0, 0, 0);
        ConstantBuffer_004fc290* const pkView = g_pkViewConstants_004fc290->Create(m_pkQueue);
        Constants40_004fc290* const pkFirst = pkView->Map40(0);
        pkFirst->m_kProjection = g_akProjections_00532a60[uiView];
        pkView->Unmap(0);
        ConstantBuffer_004fc290* const pkModel = g_pkModelConstants_004fc290->Create(m_pkQueue);
        Constants80_004fc290* const pkSecond = pkModel->Map80(0);
        pkSecond->m_kProjection = g_akProjections_00532a60[uiView];
        pkModel->Unmap(0);
        m_kModel.Draw(m_pkQueue, uiView);
        m_kHighlights.Draw(m_pkQueue, uiView);
        m_kGrid.Draw(m_pkQueue, uiView);
        m_kOverlay.Queue(m_pkQueue, uiView);
        m_pkQueue->Commit();
        g_pkTextures_004fc290->ReleaseBuffer(pkView->m_usId);
        g_pkTextures_004fc290->ReleaseBuffer(pkModel->m_usId);
    }
    m_pkQueue->EnqueueAll();
}
