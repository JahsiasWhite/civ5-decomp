// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Makes everything that marks the placed wonders a step more solid, or transparent again after the last step.
// src: GUESS (confidence: low)
class Effects_004e7b70
{
public:
    // src: GUESS (confidence: low) [0x004e7b70]
    void SetTime(unsigned char ucKind, float fTime, float fSpeed);
};
// src: GUESS (confidence: low)
class Holder_004e8dd0
{
public:
    // src: GUESS (confidence: low) [0x004e8900]
    void SetOpacity(unsigned char ucOpacity);
};
// src: GUESS (confidence: low)
struct Placement_004ddea0
{
    int m_iNext;       // src: GUESS (confidence: low)
    char m_ac04[0xcc]; // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Layout_004ddea0
{
    char m_ac00[8];                      // src: GUESS (confidence: low)
    Placement_004ddea0* m_pkPlacements;  // src: GUESS (confidence: low)
};
// Walks the placements of one type of wonder.
// src: GUESS (confidence: low)
struct PlacementList_004ddea0
{
    Layout_004ddea0* m_pLayout;  // src: GUESS (confidence: low)
    int m_i04;                   // src: GUESS (confidence: low)
    int m_iFirst;                // src: GUESS (confidence: low)
    int m_iLast;                 // src: GUESS (confidence: low)
    char m_ac10[8];              // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TypeTable_004ddea0
{
    int m_i00;                             // src: GUESS (confidence: low)
    int m_i04;                             // src: GUESS (confidence: low)
    PlacementList_004ddea0 m_akTypes[1];   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Wonder_004ddea0
{
    // src: GUESS (confidence: low)
    __forceinline bool IsFree() const { return m_bFree; }

    char m_ac000[0x4b8];             // src: GUESS (confidence: low)
    unsigned int m_uiNextFree : 31;  // src: GUESS (confidence: low)
    unsigned int m_bFree : 1;        // src: GUESS (confidence: low)
    char m_ac4bc[0x1c];              // src: GUESS (confidence: low)
    int m_iType;                     // src: GUESS (confidence: low)
    char m_ac4dc[0x14];              // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct WonderList_004ddea0
{
    // src: GUESS (confidence: low)
    __forceinline bool IsUsed(const unsigned int& ui) const { return ui < m_uiSize && !m_pkData[ui].IsFree(); }
    // src: GUESS (confidence: low)
    __forceinline Wonder_004ddea0* Get(const unsigned int& ui) { return &m_pkData[ui]; }

    Wonder_004ddea0* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a298d4]
extern unsigned char g_ucOpacity_00a298d4;
// src: GUESS (confidence: low)
class HandlerSet_004e1a90
{
public:
    // src: GUESS (confidence: low) [0x004ddea0]
    void OnEvent_004ddea0(int iUnused);

    char m_ac00000[0x678];           // src: GUESS (confidence: low)
    float m_fTime;                   // src: GUESS (confidence: low)
    char m_ac0067c[0x1f338];         // src: GUESS (confidence: low)
    WonderList_004ddea0 m_kWonders;  // src: GUESS (confidence: low), +0x1f9b4
    char m_ac1f9bc[0x20];            // src: GUESS (confidence: low)
    TypeTable_004ddea0* m_pkTypes;   // src: GUESS (confidence: low), +0x1f9dc
};

void HandlerSet_004e1a90::OnEvent_004ddea0(int iUnused)
{
    if (g_ucOpacity_00a298d4 == 0)
        g_ucOpacity_00a298d4 = 1;
    else if (g_ucOpacity_00a298d4 >= 128)
        g_ucOpacity_00a298d4 = 0;
    else
        g_ucOpacity_00a298d4 *= 2;
    unsigned int uiWonders = m_kWonders.m_uiSize;
    for (unsigned int uiWonder = 0; uiWonder < uiWonders; ++uiWonder)
    {
        if (!m_kWonders.IsUsed(uiWonder))
            continue;
        if (m_kWonders.Get(uiWonder)->m_iType == -1)
            continue;
        PlacementList_004ddea0& kList = m_pkTypes->m_akTypes[m_kWonders.Get(uiWonder)->m_iType];
        int iPlacement = kList.m_iFirst;
        while (iPlacement != 0xfffffff)
        {
            ((Holder_004e8dd0*)&kList.m_pLayout->m_pkPlacements[iPlacement])->SetOpacity(g_ucOpacity_00a298d4);
            ((Effects_004e7b70*)&kList.m_pLayout->m_pkPlacements[iPlacement])->SetTime(1, m_fTime, 1.0f);
            iPlacement = iPlacement == 0xfffffff ? kList.m_iFirst : kList.m_pLayout->m_pkPlacements[iPlacement].m_iNext;
        }
    }
}
