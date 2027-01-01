// c5d-cflags: -/EHsc -/GL
// Draws the parts of the map that are on into the picture of the reflections in the water.

// src: EXE [0x0094d8e4]
extern const char g_szClearReflections_0094d8e4[];
// src: GUESS (confidence: low)
struct BatchVec4_008337a0
{
    // src: GUESS (confidence: low)
    BatchVec4_008337a0(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    // src: GUESS (confidence: low)
    BatchVec4_008337a0(const BatchVec4_008337a0& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class DrawBatchQueue_008337a0
{
public:
    // src: GUESS (confidence: low) [0x00833720]
    unsigned int BeginBatch(void* pTarget, unsigned int uiPass, unsigned int uiState, void* pFlags, void* pName,
                            BatchVec4_008337a0 kColor, float fDepth, bool b1, bool b2, unsigned int uiMore);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
    // src: GUESS (confidence: low) [0x008334c0]
    void Enqueue(int iEntry);
};
// src: GUESS (confidence: low)
class Screen_005066b0
{
public:
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_004e1fe0
{
public:
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class World_005ca2f0
{
public:
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Units_005052c0
{
public:
    // src: GUESS (confidence: low) [0x005052c0]
    void Create(int iTarget);
};
// src: GUESS (confidence: low)
class World_004de080
{
public:
    // src: GUESS (confidence: low) [0x004de080]
    void CreateReflection(int iTarget);
};
// src: GUESS (confidence: low)
class Landmarks_005c8f60
{
public:
    // src: GUESS (confidence: low) [0x005c8f60]
    void Draw(int iTarget);
};
// src: GUESS (confidence: low)
class Table_0053d950
{
public:
    // src: GUESS (confidence: low) [0x0053d950]
    void Load(int iTarget);
};
// src: GUESS (confidence: low)
class Table_004c1810
{
public:
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c26870]
extern int g_iReflectionTexture_00c26870;
// src: GUESS (confidence: low) [0x00c16548]
extern int g_pending_00c16548;
// src: GUESS (confidence: low) [0x00b877b0]
extern Screen_005066b0 g_kObject_00b877b0;
// src: GUESS (confidence: low) [0x00b562f8]
extern Owner_004e1fe0 g_kObject_00b562f8;
// src: GUESS (confidence: low) [0x00c36958]
extern World_005ca2f0 g_kObject_00c36958;
// src: GUESS (confidence: low) [0x00bee54c]
extern Table_004c1810 g_kTable_004c1810;
// src: GUESS (confidence: low)
class Mode_004cf080
{
public:
    // src: GUESS (confidence: low) [0x004c55d0]
    void DrawScene_004c55d0(int iTarget);

private:
    // src: GUESS (confidence: low) [0x004bfb20]
    void PrepareFirst_004bfb20();
    // src: GUESS (confidence: low) [0x004bfd60]
    void PrepareSecond_004bfd60();
    char m_ac000[0x10];  // src: GUESS (confidence: low)
    DrawBatchQueue_008337a0* m_pkQueue;  // src: GUESS (confidence: low)
    char m_ac014[0x1a0];  // src: GUESS (confidence: low)
    unsigned int m_uiParts;  // src: GUESS (confidence: low)
};

void Mode_004cf080::PrepareSecond_004bfd60()
{
    if (g_iReflectionTexture_00c26870 == 0 || g_pending_00c16548 == 0)
        return;
    const unsigned int uiBatch = m_pkQueue->BeginBatch((void*)g_iReflectionTexture_00c26870, 8, 0, (void*)6,
                                                       (void*)g_szClearReflections_0094d8e4,
                                                       BatchVec4_008337a0(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, false, false,
                                                           0);
    m_pkQueue->Commit();
    m_pkQueue->Enqueue(uiBatch);
    if (m_uiParts & 0x40)
        ((Units_005052c0&)g_kObject_00b877b0).Create(g_iReflectionTexture_00c26870);
    if (m_uiParts & 0x20)
        ((World_004de080&)g_kObject_00b562f8).CreateReflection(g_iReflectionTexture_00c26870);
    if (m_uiParts & 0x2)
        ((Landmarks_005c8f60&)g_kObject_00c36958).Draw(g_iReflectionTexture_00c26870);
    if (m_uiParts & 0x1)
        ((Table_0053d950&)g_kTable_004c1810).Load(g_iReflectionTexture_00c26870);
}
