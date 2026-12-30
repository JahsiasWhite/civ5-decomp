// c5d-cflags: -/arch:SSE2 +/arch:SSE -/GL
// Moves a thing by the mouse, as far as it lets itself be moved: along its own third axis, about its center, or over the ground.
// src: GUESS (confidence: low)
struct Vector3_0079c490
{
    // src: GUESS (confidence: low)
    __forceinline Vector3_0079c490(float fX, float fY, float fZ) : m_fX(fX), m_fY(fY), m_fZ(fZ) {}
    float m_fX;
    float m_fY;
    float m_fZ;
};
// src: GUESS (confidence: low)
struct Matrix_0079c820
{
    __forceinline void Set(int i, const Vector3_0079c490& k, float f) { m_aaf[i][0] = k.m_fX; m_aaf[i][1] = k.m_fY; m_aaf[i][2] = k.m_fZ; m_aaf[i][3] = f; }
    __forceinline void SetPosition(Vector3_0079c490 k) { m_aaf[3][0] = k.m_fX; m_aaf[3][1] = k.m_fY; m_aaf[3][2] = k.m_fZ; m_aaf[3][3] = 1.0f; }
    float m_aaf[4][4];
};
// c5d-review: the two globals are file-static; that is what lets the compiler move their stores.
// src: GUESS (confidence: low) [0x02c637e8]
static int g_iMouseY_02c637e8;
// src: GUESS (confidence: low) [0x02c637ec]
static int g_iMouseX_02c637ec;
// src: GUESS (confidence: low)
class Thing_0079c490
{
public:
    // src: GUESS (confidence: low) [0x0079c820]
    void OnMouseMove(int iX, int iY, bool bDrag, bool bAlternate, bool bPush);
    // src: GUESS (confidence: low) [0x0079c490]
    void TurnAbout(float fTilt, float fTurn, const Vector3_0079c490& kCenter);
    // src: GUESS (confidence: low) [0x0079c6c0]
    void Slide(int iX, int iY);

    int m_ai00[12];
    Matrix_0079c820 m_kToWorld;  // +0x30
    int m_ai70[26];
    unsigned int m_uiMoves;      // +0xd8, src: GUESS (confidence: low)
    Vector3_0079c490 m_kCenter;  // +0xdc, src: GUESS (confidence: low)
    float m_fTurnSpeed;          // +0xe8, src: GUESS (confidence: low)
    float m_fPushSpeed;          // +0xec, src: GUESS (confidence: low)
};

void Thing_0079c490::OnMouseMove(int iX, int iY, bool bDrag, bool bAlternate, bool bPush)
{
    if (bDrag)
    {
        const float fX = (g_iMouseX_02c637ec + iX) * 0.5f;
        const float fY = (g_iMouseY_02c637e8 + iY) * 0.5f;
        if (bAlternate)
        {
            if (bPush)
            {
                if (m_uiMoves & 4)
                {
                    const float fPush = m_fPushSpeed * fY;
                    const Vector3_0079c490 kAxis(m_kToWorld.m_aaf[2][0], m_kToWorld.m_aaf[2][1], m_kToWorld.m_aaf[2][2]);
                    const Vector3_0079c490 kAt(m_kToWorld.m_aaf[3][0], m_kToWorld.m_aaf[3][1], m_kToWorld.m_aaf[3][2]);
                    const Vector3_0079c490 kStep(kAxis.m_fX * fPush, kAxis.m_fY * fPush, kAxis.m_fZ * fPush);
                    const Vector3_0079c490 kNew(kAt.m_fX + kStep.m_fX, kAt.m_fY + kStep.m_fY, kAt.m_fZ + kStep.m_fZ);
                    m_kToWorld.m_aaf[3][0] = kNew.m_fX;
                    m_kToWorld.m_aaf[3][1] = kNew.m_fY;
                    m_kToWorld.m_aaf[3][2] = kNew.m_fZ;
                    m_kToWorld.m_aaf[3][3] = 1.0f;
                }
            }
            else if (m_uiMoves & 1)
                TurnAbout(-(m_fTurnSpeed * fY), -(m_fTurnSpeed * fX), m_kCenter);
        }
        else if (m_uiMoves & 2)
            Slide(iX, iY);
    }
    g_iMouseX_02c637ec = iX;
    g_iMouseY_02c637e8 = iY;
}
