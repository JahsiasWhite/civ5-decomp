// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Draws what lies on top of the terrain into its own picture: first the depth, then the colours.

// src: GUESS (confidence: low)
struct Colour_004fc290
{
    // src: GUESS (confidence: low)
    __forceinline Colour_004fc290(float fR, float fG, float fB, float fA) : r(fR), g(fG), b(fB), a(fA) {}
    // src: GUESS (confidence: low)
    __forceinline Colour_004fc290(const Colour_004fc290& k) : r(k.r), g(k.g), b(k.b), a(k.a) {}

    float r;  // src: GUESS (confidence: low)
    float g;  // src: GUESS (confidence: low)
    float b;  // src: GUESS (confidence: low)
    float a;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Matrix_00532a60
{
    float m_af[16];  // src: GUESS (confidence: low)
};
// The matrix of every view.
// src: GUESS (confidence: low) [0x00c26c40]
extern Matrix_00532a60 g_akProjections_00532a60[];
// src: GUESS (confidence: low) [0x00c26854]
extern int g_iHandleA_004fc590;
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
class Grid_004fc290
{
public:
    // src: GUESS (confidence: low) [0x004ef700]
    void Draw(Queue_004fc290* pkQueue, unsigned int uiView);

private:
    char m_ac00[0x264];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Highlights_004fc290
{
public:
    // src: GUESS (confidence: low) [0x004f8a20]
    void Draw(Queue_004fc290* pkQueue, unsigned int uiView);

private:
    char m_ac00[0x398];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Shapes_00651980
{
public:
    // src: GUESS (confidence: low) [0x00651980]
    void Draw(Queue_004fc290* pkQueue, const Matrix_00532a60* pkProjection);

private:
    char m_ac00[0x2c];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Camera_006520b0
{
public:
    // src: GUESS (confidence: low) [0x00651f40]
    void Update();

private:
    Queue_004fc290* m_pkQueue;  // src: GUESS (confidence: low)
    Shapes_00651980 m_kShapes;  // src: GUESS (confidence: low)
    Grid_004fc290 m_kGrid;  // src: GUESS (confidence: low)
    Highlights_004fc290 m_kHighlights;  // src: GUESS (confidence: low)
    int m_iOn;  // src: GUESS (confidence: low), +0x62c
};

void Camera_006520b0::Update()
{
    if (m_iOn != 0)
    {
        m_pkQueue->BeginBatch(g_iHandleA_004fc590, 1, 9, 4, "Terrain Overlay: Primer Pass", Colour_004fc290(1.0f,
                1.0f, 1.0f, 0.0f), 1.0f, 0, 0, 0);
        m_kGrid.Draw(m_pkQueue, 0);
        m_kHighlights.Draw(m_pkQueue, 0);
        m_kShapes.Draw(m_pkQueue, g_akProjections_00532a60);
        m_pkQueue->Commit();
        m_pkQueue->BeginBatch(g_iHandleA_004fc590, 8, 9, 0, "Terrain Overlay: Blend Pass", Colour_004fc290(0.0f, 0.0f,
                0.0f, 0.0f), 1.0f, 0, 0, 0);
        m_kShapes.Draw(m_pkQueue, g_akProjections_00532a60);
        m_kHighlights.Draw(m_pkQueue, 0);
        m_kGrid.Draw(m_pkQueue, 0);
        m_pkQueue->Commit();
        m_pkQueue->EnqueueAll();
    }
}
