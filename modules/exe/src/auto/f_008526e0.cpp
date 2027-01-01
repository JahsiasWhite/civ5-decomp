// c5d-cflags: -/EHsc -/GL
// Turns a model of a file into the game's own units and axes.
// c5d-review: __declspec(noinline) on the static helper: the original keeps it as a function of its own, with arguments in
// registers, though it has only one caller.
// src: GUESS (confidence: low)
struct Vector_00852750
{
    // src: GUESS (confidence: low)
    __forceinline Vector_00852750() {}
    // src: GUESS (confidence: low)
    __forceinline Vector_00852750(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}

    float x, y, z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ToolInfo_00852750
{
    char m_ac00[0x10];  // src: GUESS (confidence: low)
    float m_fUnitsPerMeter;  // src: GUESS (confidence: low), +0x10
};
// src: GUESS (confidence: low)
class Handler_004e1830;
// src: GUESS (confidence: low)
struct Info_00852750
{
    ToolInfo_00852750* m_pTool;  // src: GUESS (confidence: low)
    char m_ac04[0x38];  // src: GUESS (confidence: low)
    int m_iModels;                  // src: GUESS (confidence: low), +0x3c
    Handler_004e1830** m_apModels;  // src: GUESS (confidence: low), +0x40
};
// src: GUESS (confidence: low) [0x0091fb70]
void GetBasis_00852750(Info_00852750* pInfo, float fUnitsPerMeter, const Vector_00852750* pOrigin,
                       const Vector_00852750* pRight,
                       const Vector_00852750* pUp, const Vector_00852750* pBack, Vector_00852750* pMove,
                           float* pafTurn, float* pafTurnBack);
// src: GUESS (confidence: low) [0x00920180]
void TransformModel_00920180(Handler_004e1830* pModel, const Vector_00852750* pMove, const float* pafTurn,
                             const float* pafTurnBack,
                             float fTurnLimit, float fScaleLimit, int iFlags);

// Works out the move and the turn that bring a file's models into the game's units and axes.
// src: GUESS (confidence: low) [0x00852630]
__declspec(noinline) static void GetBasis_00852630(Info_00852750* pInfo, Vector_00852750* pMove, float* pafTurn,
                                                   float* pafTurnBack, float fScale)
{
    Vector_00852750 kOrigin(0.0f, 0.0f, 0.0f);
    Vector_00852750 kRight(1.0f, 0.0f, 0.0f);
    Vector_00852750 kUp(0.0f, 0.0f, 1.0f);
    Vector_00852750 kBack(0.0f, -1.0f, 0.0f);
    float fUnits = 39.37008f;
    if (pInfo && pInfo->m_pTool)
        fUnits = pInfo->m_pTool->m_fUnitsPerMeter;
    GetBasis_00852750(pInfo, fUnits * fScale, &kOrigin, &kRight, &kUp, &kBack, pMove, pafTurn, pafTurnBack);
}

// A file of models.
// src: GUESS (confidence: low)
class FGrannyAsset_00853600
{
public:
    // src: GUESS (confidence: low) [0x008526e0]
    void RemoveModel_008526e0(Info_00852750* pkInfo, int iModel);

    char m_ac00[0xbc];  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low), +0xbc
};

void FGrannyAsset_00853600::RemoveModel_008526e0(Info_00852750* pkInfo, int iModel)
{
    if (pkInfo->m_pTool)
    {
        Vector_00852750 kMove;
        float afTurn[9];
        float afTurnBack[9];
        GetBasis_00852630(pkInfo, &kMove, afTurn, afTurnBack, m_fScale);
        TransformModel_00920180(pkInfo->m_apModels[iModel], &kMove, afTurn, afTurnBack, 1e-5f, 1e-5f, 0);
    }
}
