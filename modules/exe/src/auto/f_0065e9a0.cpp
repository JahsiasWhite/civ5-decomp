// c5d-cflags: -/EHsc -/GL +/GS-
// Finds the three models of each special improvement (one per state of the hex), and empties the grid of what is placed.

// src: GUESS (confidence: low)
class StringPool_004c61e0
{
public:
    // src: GUESS (confidence: low) [0x004c61e0]
    int Find(const char* sz);
};
// src: GUESS (confidence: low) [0x00a34418]
extern StringPool_004c61e0 g_kBuildNames_00a34418;
// src: GUESS (confidence: low)
struct Type_00655ba0
{
    char m_ac0000[0x1754];  // src: GUESS (confidence: low)
    int m_iImprovement;  // +0x1754, src: GUESS (confidence: low)
    int m_iResource;     // +0x1758, src: GUESS (confidence: low)
    int m_iKind;         // +0x175c, src: GUESS (confidence: low)
    int m_iState;        // +0x1760, src: GUESS (confidence: low)
    char m_ac1764[0x9c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Types_00655ba0
{
public:
    // src: GUESS (confidence: low)
    __forceinline const Type_00655ba0* Get(unsigned int ui) const { return ui < m_uiTypes ? &m_pTypes[ui] : 0; }

    Type_00655ba0* m_pTypes;  // src: GUESS (confidence: low)
    char m_ac04[0xac];  // src: GUESS (confidence: low)
    unsigned int m_uiTypes;   // +0xb0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c374b0]
extern Types_00655ba0 g_kTypes_00c374b0;
// src: GUESS (confidence: low)
struct Part_0065ac70
{
    int m_iId;                   // src: GUESS (confidence: low)
    int m_aiStates[3];           // src: GUESS (confidence: low)
    unsigned int m_auiTypes[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cell_0065ac70
{
    unsigned short m_usEntry;  // src: GUESS (confidence: low)
    bool m_bUsed;              // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Layer_0065ac70
{
public:
    // src: GUESS (confidence: low) [0x0065e9a0]
    void SetUp();
private:
    // src: GUESS (confidence: low)
    __forceinline void FindName(int iPart, const char* szName) { m_akParts[iPart].m_iId = g_kBuildNames_00a34418.Find(szName); }
    // The states are those of the first part, whichever part the types are for.
    // src: GUESS (confidence: low)
    __forceinline void FindTypes(int iPart)
    {
        if (m_akParts[iPart].m_iId != -1)
        {
            for (unsigned int ui = 0; ui < g_kTypes_00c374b0.m_uiTypes; ++ui)
            {
                const Type_00655ba0* pType = g_kTypes_00c374b0.Get(ui);
                if (pType->m_iImprovement == m_akParts[iPart].m_iId && pType->m_iResource == -1)
                {
                    int iState = pType->m_iState;
                    for (int i = 0; i < 3; ++i)
                    {
                        if (m_akParts[0].m_aiStates[i] == iState)
                            m_akParts[iPart].m_auiTypes[i] = ui;
                    }
                }
            }
        }
    }
    Part_0065ac70 m_akParts[3];           // src: GUESS (confidence: low)
    char m_ac054[0x274];  // src: GUESS (confidence: low)
    Cell_0065ac70 m_aakCells[256][256];  // +0x2c8, src: GUESS (confidence: low)
};

void Layer_0065ac70::SetUp()
{
    FindName(0, "ART_DEF_IMPROVEMENT_MOAI_STATUES");
    FindName(1, "ART_DEF_IMPROVEMENT_PONTOON_BRIDGE");
    FindName(2, "ART_DEF_IMPROVEMENT_FEITORIA");
    FindTypes(0);
    FindTypes(1);
    FindTypes(2);
    for (int iY = 0; iY < 255; ++iY)
    {
        for (int iX = 0; iX < 255; ++iX)
            m_aakCells[iY][iX].m_usEntry = 0xffff;
    }
}
