// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// c5d-review: noalias on the two draw calls keeps the values of the loops in registers over them.
// Draws the hexes between the inner and the outer area of the strategic view, and the border around the inner area.
// src: GUESS (confidence: low)
struct D3DXMATRIX_005b3190
{
    float m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Matrix_005b3300
{
    float m[4][4];  // src: GUESS (confidence: low)
};
// src: LIB [0x0080e73c]
extern "C" D3DXMATRIX_005b3190* __stdcall D3DXMatrixMultiply(D3DXMATRIX_005b3190* pOut,
                                                             const D3DXMATRIX_005b3190* pM1,
                                                             const D3DXMATRIX_005b3190* pM2);
// src: GUESS (confidence: low)
struct BatchVec4_008337a0
{
    // src: GUESS (confidence: low)
    BatchVec4_008337a0(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    // src: GUESS (confidence: low)
    BatchVec4_008337a0(const BatchVec4_008337a0& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    float x, y, z, w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class DrawBatchQueue_008337a0
{
public:
    // src: GUESS (confidence: low) [0x00833720]
    unsigned int BeginBatch(void* pTarget, unsigned int uiPass, unsigned int uiState, void* pFlags, void* pName,
                            BatchVec4_008337a0 kColor, float fDepth, bool b1, bool b2, unsigned int uiMore);
};
// src: GUESS (confidence: low)
class UnkEntryWriter_00833ba0
{
public:
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
};
// src: GUESS (confidence: low)
class Item_008334e0
{
public:
    // src: GUESS (confidence: low) [0x008334e0]
    void EnqueueAll();
};
// src: GUESS (confidence: low)
struct Cell_005b3190
{
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Size_005b3300;
// src: GUESS (confidence: low)
class View_005b3190
{
public:
    // src: GUESS (confidence: low) [0x005b3190]
    __declspec(noalias) void DrawHex(const Cell_005b3190& kCell, int iUnused, D3DXMATRIX_005b3190 kView);
};
// src: GUESS (confidence: low)
class Rivers_005b3300
{
public:
    // src: GUESS (confidence: low) [0x005b3300]
    __declspec(noalias) void Draw(const Size_005b3300& kPlot, int iUnused, Matrix_005b3300 kMatrix, int iKind);
};
// src: GUESS (confidence: low) [0x00c16544]
extern int g_pending_00c16544;
// src: EXE [0x00961bcc]
extern const char g_szFow_00961bcc[];
// src: GUESS (confidence: low)
class Object_005b3950
{
public:
    // src: GUESS (confidence: low) [0x005b3520]
    void Draw_005b3520(int iTarget);
    int m_i0000;  // src: GUESS (confidence: low)
    DrawBatchQueue_008337a0* m_pkQueue;  // src: GUESS (confidence: low)
    char m_ac0008[0x2c];  // src: GUESS (confidence: low)
    D3DXMATRIX_005b3190 m_kView;  // src: GUESS (confidence: low)
    D3DXMATRIX_005b3190 m_akPart[29];  // src: GUESS (confidence: low)
    Cell_005b3190 m_akInnerFirst[4];  // src: GUESS (confidence: low)
    Cell_005b3190 m_akInnerLast[4];  // src: GUESS (confidence: low)
    Cell_005b3190 m_akOuterFirst[4];  // src: GUESS (confidence: low)
    Cell_005b3190 m_akOuterLast[4];  // src: GUESS (confidence: low)
    unsigned int m_uiNumParts;  // src: GUESS (confidence: low)
    char m_ac0838[0x184];  // src: GUESS (confidence: low)
    int m_i09bc;  // src: GUESS (confidence: low)
    int m_i09c0;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005b3520]
void Object_005b3950::Draw_005b3520(int iTarget)
{
    if (m_i09bc == 0 || m_i09c0 == 0 || g_pending_00c16544 != 0)
        return;
    Cell_005b3190 kCell;
    kCell.y = 0;
    kCell.x = 0;
    m_pkQueue->BeginBatch((void*)iTarget, 8, 0, 0, (void*)g_szFow_00961bcc,
                          BatchVec4_008337a0(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, false, false, 0);
    for (unsigned int i = 0; i < m_uiNumParts; ++i)
    {
        D3DXMATRIX_005b3190 kView;
        D3DXMatrixMultiply(&kView, &m_akPart[i], &m_kView);
        for (kCell.y = m_akInnerFirst[i].y - 1; kCell.y < m_akInnerLast[i].y + 1; ++kCell.y)
        {
            for (kCell.x = m_akInnerFirst[i].x - 1; kCell.x < m_akInnerLast[i].x + 1; ++kCell.x)
                ((Rivers_005b3300*)this)->Draw((const Size_005b3300&)kCell, i, (const Matrix_005b3300&)kView, 2);
        }
        for (kCell.y = m_akInnerLast[i].y; kCell.y < m_akOuterLast[i].y; ++kCell.y)
        {
            for (kCell.x = m_akOuterFirst[i].x; kCell.x < m_akOuterLast[i].x; ++kCell.x)
                ((View_005b3190*)this)->DrawHex(kCell, i, kView);
        }
        for (kCell.y = m_akOuterFirst[i].y; kCell.y < m_akInnerFirst[i].y; ++kCell.y)
        {
            for (kCell.x = m_akOuterFirst[i].x; kCell.x < m_akOuterLast[i].x; ++kCell.x)
                ((View_005b3190*)this)->DrawHex(kCell, i, kView);
        }
    }
    ((UnkEntryWriter_00833ba0*)m_pkQueue)->Commit();
    ((Item_008334e0*)m_pkQueue)->EnqueueAll();
}
