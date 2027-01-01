// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Starts an effect on the battlefield: works out which form of it the unit there uses, writes it to the trace, and
// lets it shake the camera if it has to.

// src: GUESS (confidence: medium)
struct Vec3_006414a0
{
    float x;  // src: GUESS (confidence: medium)
    float y;  // src: GUESS (confidence: medium)
    float z;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Matrix_006414a0
{
    float m[4][4];  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
static __forceinline void SetIdentity_006414a0(Matrix_006414a0* pOut)
{
    pOut->m[0][1] = pOut->m[0][2] = pOut->m[0][3] = pOut->m[1][0] = pOut->m[1][2] = pOut->m[1][3] = pOut->m[2][0] =
        pOut->m[2][1] = pOut->m[2][3] = pOut->m[3][0] = pOut->m[3][1] = pOut->m[3][2] = 0.0f;
    pOut->m[0][0] = pOut->m[1][1] = pOut->m[2][2] = pOut->m[3][3] = 1.0f;
}
// The message about an effect.
// src: GUESS (confidence: medium)
struct Trace_006414a0
{
    Matrix_006414a0 m_kMatrix;  // src: GUESS (confidence: medium)
    int m_ai40[4];              // src: GUESS (confidence: low)
    int m_iEffect;              // +0x50, src: GUESS (confidence: medium)
    float m_fScale;             // +0x54, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low) [0x00640ee0]
void* AllocTrace_00640ee0();
// src: GUESS (confidence: low) [0x00c2e9e0]
extern int g_iEnabled_00641640;

// src: GUESS (confidence: low)
struct Owner_0064f2e0
{
    char m_ac00[0xa4];  // src: GUESS (confidence: low)
    float m_fA4;        // +0xa4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class OwnerList_0064f2e0
{
public:
    // src: GUESS (confidence: low) [0x005a60e0]
    Owner_0064f2e0* Find(int iOwner);
};
// src: GUESS (confidence: low)
class Scene_0064f2e0
{
public:
    // src: GUESS (confidence: low) [0x0059ca40]
    OwnerList_0064f2e0* GetOwners() const;
};
// src: GUESS (confidence: low) [0x00c2e918]
extern Scene_0064f2e0 g_kScene_00c2e918;

// The names of the effects that are loaded.
// src: GUESS (confidence: low)
class EffectNames_006414a0
{
public:
    // src: GUESS (confidence: low) [0x0064aa90]
    const char* GetName(int iEffect);
};
// src: GUESS (confidence: low)
class View_0064ab60
{
public:
    // src: GUESS (confidence: low) [0x0064ab60]
    bool Has(int iItem);
};
// src: GUESS (confidence: low) [0x00b1fb10]
extern EffectNames_006414a0 g_kEffectNames_006414a0;

// src: GUESS (confidence: low)
struct Reference_006414a0;
// src: GUESS (confidence: low)
struct Place_006414a0;
// src: GUESS (confidence: low)
class EffectPaths_006414a0
{
public:
    // src: GUESS (confidence: low) [0x00626410]
    int MakeUnitNames(const Reference_006414a0* pkUnit, const char* szName, int iEffect);
    // src: GUESS (confidence: low) [0x006265e0]
    int MakeNames(const Place_006414a0* pkPlace, const char* szName, int iEffect);
    // src: GUESS (confidence: low) [0x006262c0]
    int Load(const char* szName, int iEffect);
};
// src: GUESS (confidence: low) [0x02bf5140]
extern EffectPaths_006414a0 g_kEffectPaths_006414a0;

// src: GUESS (confidence: low)
struct Layer_006414a0
{
    // src: GUESS (confidence: low)
    int GetId() const { return m_iId; }
    char m_ac0000[0x2d38];  // src: GUESS (confidence: low)
    int m_iId;              // +0x2d38, src: GUESS (confidence: low)
    bool m_bActive;         // +0x2d3c, src: GUESS (confidence: low)
    bool m_b2d3d;           // +0x2d3d, src: GUESS (confidence: low)
    char m_ac2d3e[0x2d47 - 0x2d3e];  // src: GUESS (confidence: low)
    bool m_b2d47;           // +0x2d47, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Effects_00641640
{
private:
    // src: GUESS (confidence: low) [0x006414a0]
    void Play(int iEffect, float fScale, int iLayer, int iPlace, int iShake);
    // src: GUESS (confidence: low) [0x00635fe0]
    const Reference_006414a0* GetUnit(int iId);
    // src: GUESS (confidence: low) [0x00635fc0]
    const Place_006414a0* GetPlace(int iId);

    char m_ac00[0x20];   // src: GUESS (confidence: low)
    float m_fTime;       // +0x20, src: GUESS (confidence: low)
    int m_i24;           // src: GUESS (confidence: low)
    float m_fLongest;    // +0x28, src: GUESS (confidence: low)
    float m_fShakeEnd;   // +0x2c, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006414a0]
void Effects_00641640::Play(int iEffect, float fScale, int iLayer, int iPlace, int iShake)
{
    if (!g_iEnabled_00641640)
        return;

    OwnerList_0064f2e0* pkEffects = g_kScene_00c2e918.GetOwners();
    const char* szName = g_kEffectNames_006414a0.GetName(iEffect);
    if (szName)
    {
        const Layer_006414a0* pkLayer = (const Layer_006414a0*)iLayer;
        if (!pkLayer->m_b2d3d && !pkLayer->m_b2d47 && pkLayer->m_bActive)
            iEffect = g_kEffectPaths_006414a0.MakeUnitNames(GetUnit(pkLayer->GetId()), szName, iEffect);
        else if (pkLayer->m_b2d3d && pkLayer->m_bActive)
            iEffect = g_kEffectPaths_006414a0.MakeNames(GetPlace(pkLayer->GetId()), szName, iEffect);
        if (!((View_0064ab60&)g_kEffectNames_006414a0).Has(iEffect))
            iEffect = g_kEffectPaths_006414a0.Load(szName, iEffect);
    }

    const Owner_0064f2e0* pkEffect = pkEffects->Find(iEffect);
    if (pkEffect)
    {
        Trace_006414a0* pkTrace = (Trace_006414a0*)AllocTrace_00640ee0();
        SetIdentity_006414a0(&pkTrace->m_kMatrix);
        const Vec3_006414a0* pkPlace = (const Vec3_006414a0*)iPlace;
        pkTrace->m_kMatrix.m[3][0] = pkPlace->x;
        pkTrace->m_kMatrix.m[3][1] = pkPlace->y;
        pkTrace->m_kMatrix.m[3][2] = pkPlace->z;
        pkTrace->m_iEffect = iEffect;
        pkTrace->m_fScale = fScale;
        if ((bool&)iShake)
        {
            const float fEnd = pkEffect->m_fA4 + m_fTime + 0.1f;
            if (fEnd > m_fShakeEnd)
            {
                if (fEnd > m_fLongest)
                    m_fShakeEnd = m_fLongest;
                else
                    m_fShakeEnd = fEnd;
            }
        }
    }
}
