// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Draws the arrows that show the ways of the units, once for each of the two layers.
// src: GUESS (confidence: low)
struct D3DXMATRIX_005b8250
{
    float m[4][4];  // src: GUESS (confidence: low)
};
// src: LIB [0x0080e73c]
extern "C" D3DXMATRIX_005b8250* __stdcall D3DXMatrixMultiply(D3DXMATRIX_005b8250* pOut,
                                                             const D3DXMATRIX_005b8250* pM1,
                                                                 const D3DXMATRIX_005b8250* pM2);
// src: GUESS (confidence: low)
__forceinline D3DXMATRIX_005b8250 Multiply_005b8250(const D3DXMATRIX_005b8250& kA, const D3DXMATRIX_005b8250& kB)
{
    D3DXMATRIX_005b8250 kOut;
    D3DXMatrixMultiply(&kOut, &kA, &kB);
    return kOut;
}
// src: GUESS (confidence: low) [0x00c268c0]
extern const D3DXMATRIX_005b8250 g_kView_00c268c0;
// src: GUESS (confidence: low) [0x00c26880]
extern const D3DXMATRIX_005b8250 g_kCamera_00c26880;
// src: GUESS (confidence: low)
struct BatchVec4_005b8250
{
    // src: GUESS (confidence: low)
    BatchVec4_005b8250(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    // src: GUESS (confidence: low)
    BatchVec4_005b8250(const BatchVec4_005b8250& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Commands_005b8250
{
public:
    // src: GUESS (confidence: low) [0x00833510]
    void Reset();
    // src: GUESS (confidence: low) [0x00833720]
    unsigned int BeginBatch(int iTarget, unsigned int uiPass, unsigned int uiState, unsigned int uiFlags,
                            const char* szName,
                            BatchVec4_005b8250 kColor, float fDepth, bool b1, bool b2, unsigned int uiMore);
    // src: GUESS (confidence: low) [0x00832e00]
    void Push(int iMesh, int iMaterial, short sLayer);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
    // src: GUESS (confidence: low) [0x008334e0]
    void EnqueueAll();
};
// src: GUESS (confidence: low)
struct Constants_005b8250
{
    D3DXMATRIX_005b8250 m_kFull;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
    float m_af44[3];  // src: GUESS (confidence: low)
    float m_fWidth;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_005b8250
{
public:
    // src: GUESS (confidence: low) [0x007e1580]
    Constants_005b8250* Lock(int iFlags);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unlock(int iFlags);
};
// src: GUESS (confidence: low) [0x02c71364]
extern Buffer_005b8250* g_pkConstants_02c71364;
// The same text is in the program twice.
// src: GUESS (confidence: low) [0x00962034]
extern const char g_szArrows_00962034[];
// src: GUESS (confidence: low)
struct Arrow_005b8250
{
    char m_ac00[0x1a];  // src: GUESS (confidence: low)
    bool m_bHidden;  // src: GUESS (confidence: low)
    char m_ac1b[9];  // src: GUESS (confidence: low)
    int m_iMesh;  // src: GUESS (confidence: low)
    int m_ai28[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Material_005b8250
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iMaterial;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Arrows_005b8250
{
public:
    // src: GUESS (confidence: low) [0x005b8250]
    void Draw(int iTarget);
    // src: GUESS (confidence: low)
    __forceinline void DrawAll(unsigned int uiArrows)
    {
        for (unsigned int i = 0; i < uiArrows; ++i)
        {
            if (m_pkArrows[i].m_bHidden)
                continue;
            const Arrow_005b8250& kArrow = m_pkArrows[i];
            m_pkCommands->Push(kArrow.m_iMesh, m_pkMaterial->m_iMaterial, 0);
        }
    }
    char m_ac00[0x24];  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
    float m_fWidth;  // src: GUESS (confidence: low)
    int m_ai2c[2];  // src: GUESS (confidence: low)
    Arrow_005b8250* m_pkArrows;  // src: GUESS (confidence: low)
    unsigned int m_uiArrows;  // src: GUESS (confidence: low)
    char m_ac3c[0x38];  // src: GUESS (confidence: low)
    Commands_005b8250* m_pkCommands;  // src: GUESS (confidence: low)
    Material_005b8250* m_pkMaterial;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005b8250]
void Arrows_005b8250::Draw(int iTarget)
{
    m_pkCommands->Reset();
    const D3DXMATRIX_005b8250 kFull = Multiply_005b8250(g_kView_00c268c0, g_kCamera_00c26880);
    Constants_005b8250* pkConstants = g_pkConstants_02c71364->Lock(0);
    pkConstants->m_kFull = kFull;
    pkConstants->m_fTime = m_fTime;
    pkConstants->m_fWidth = m_fWidth;
    g_pkConstants_02c71364->Unlock(0);
    const unsigned int uiArrows = m_uiArrows;
    m_pkCommands->BeginBatch(iTarget, 2, 0, 0, g_szArrows_00962034, BatchVec4_005b8250(0.0f, 0.0f, 0.0f, 0.0f), 1.0f,
                             false, false, 0);
    DrawAll(uiArrows);
    m_pkCommands->Commit();
    m_pkCommands->BeginBatch(iTarget, 8, 0, 0, "Arrow Visualization", BatchVec4_005b8250(0.0f, 0.0f, 0.0f, 0.0f),
                             1.0f, false, false, 0);
    DrawAll(uiArrows);
    m_pkCommands->Commit();
    m_pkCommands->EnqueueAll();
}
