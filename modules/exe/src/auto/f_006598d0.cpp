// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// A message that a player is in another era now: looks for the newer models of that player's map cells and shows them.
// src: GUESS (confidence: low)
struct List_006598d0
{
    // src: GUESS (confidence: low)
    __forceinline bool IsDeleted() const { return m_bDeleted; }
    int m_iModel;  // src: GUESS (confidence: low)
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
    unsigned char m_ucCount;  // src: GUESS (confidence: low)
    unsigned char m_uc06;  // src: GUESS (confidence: low)
    unsigned char m_ucTier;  // src: GUESS (confidence: low)
    unsigned char m_ucOwner;  // src: GUESS (confidence: low)
    char m_ac09[3];  // src: GUESS (confidence: low)
    unsigned int m_uiLow : 4;  // src: GUESS (confidence: low)
    unsigned int m_uiStyle : 4;  // src: GUESS (confidence: low)
    unsigned int m_bInstance : 1;  // src: GUESS (confidence: low)
    unsigned int m_bOwn : 1;  // src: GUESS (confidence: low)
    unsigned int m_bDeleted : 1;  // src: GUESS (confidence: low)
    unsigned int m_uiVariation : 5;  // src: GUESS (confidence: low)
    unsigned int m_uiRest : 16;  // src: GUESS (confidence: low)
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
    char m_ac14[0x84 - 0x14];  // src: GUESS (confidence: low)
    int m_iInstance;  // src: GUESS (confidence: low)
    int m_ai88[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Lists_006598d0
{
    // src: GUESS (confidence: low)
    __forceinline bool IsUsed(unsigned int ui) const { return ui < m_uiCurrSize && !m_pkData[ui].IsDeleted(); }
    unsigned int m_uiFirstEmpty;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    List_006598d0* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Settings_006598d0
{
    // src: GUESS (confidence: low) [0x00656270]
    Settings_006598d0();
    int m_i00;  // src: GUESS (confidence: low)
    int m_iIndex;  // src: GUESS (confidence: low)
    unsigned char m_ucMode;  // src: GUESS (confidence: low)
    int m_iLimit;  // src: GUESS (confidence: low)
    char m_ac10[0x440];  // src: GUESS (confidence: low)
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    int m_bValid;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handle_005cb600;
// src: GUESS (confidence: low)
class World_005ca2f0
{
public:
    // src: GUESS (confidence: low) [0x005ca8a0]
    void Remove(int* piIndex);
    // src: GUESS (confidence: low) [0x005cb600]
    void Start(Handle_005cb600& kHandle, int iSettings);
};
// src: GUESS (confidence: low) [0x00c36958]
extern World_005ca2f0 g_kObject_00c36958;
// src: GUESS (confidence: low)
struct Block_0064b6d0;
// src: GUESS (confidence: low)
class Commands_0064b6d0
{
public:
    // src: GUESS (confidence: low) [0x0064b6d0]
    void Add(const Block_0064b6d0* pkBlock, const Block_0064b6d0* pkArgument, int iKind);
    int m_ai00[4];  // src: GUESS (confidence: low)
    unsigned char m_bHeld : 1;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Event_006598d0
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iEra;  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
static __forceinline int GetTier(int iEra)
{
    int iTier = 0;
    if (iEra < 3)
        iTier = 1;
    else if (iEra == 3)
        iTier = 2;
    else if (iEra == 4)
        iTier = 3;
    else if (iEra >= 5)
        iTier = 4;
    return iTier;
}
// src: GUESS (confidence: low)
static __forceinline int FindModel(const int* piModels, int iTier)
{
    for (int i = iTier; i >= 0; --i)
    {
        if (piModels[i] != -1)
            return piModels[i];
    }
    return -1;
}
// src: GUESS (confidence: low)
class HandlerSet_0065a120
{
public:
    // src: GUESS (confidence: low) [0x006598d0]
    void OnEvent_006598d0(int iArg);
private:
    // src: GUESS (confidence: low)
    struct Call_006598d0
    {
        HandlerSet_0065a120* m_pkTarget;  // src: GUESS (confidence: low)
        void (HandlerSet_0065a120::*m_pfnMethod)(int);  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline void Defer(Commands_0064b6d0& kCommands, int iArg)
    {
        Call_006598d0 kCall;
        kCall.m_pfnMethod = &HandlerSet_0065a120::OnEvent_006598d0;
        kCall.m_pkTarget = this;
        kCommands.Add((const Block_0064b6d0*)iArg, (const Block_0064b6d0*)&kCall, 0);
    }
    // src: GUESS (confidence: low) [0x00657dc0]
    void Fill_00657dc0(List_006598d0* pkList, Settings_006598d0* pkSettings);

    char m_ac00000[0x4b0];  // src: GUESS (confidence: low)
    int m_aaiModels[16][5];  // src: GUESS (confidence: low)
    char m_ac005f0[0x2079c - 0x5f0];  // src: GUESS (confidence: low)
    Lists_006598d0 m_kLists;  // src: GUESS (confidence: low)
    Commands_0064b6d0 m_kCommands;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
void HandlerSet_0065a120::OnEvent_006598d0(int iArg)
{
    if (m_kCommands.m_bHeld)
    {
        Defer(m_kCommands, iArg);
        return;
    }
    const Event_006598d0* pkEvent = (const Event_006598d0*)iArg;
    for (unsigned int i = 0; i < m_kLists.m_uiCurrSize; ++i)
    {
        if (!m_kLists.IsUsed(i))
            continue;
        List_006598d0& kList = m_kLists.m_pkData[i];
        if (kList.m_ucOwner == pkEvent->m_iPlayer && kList.m_bInstance)
        {
            kList.m_ucTier = (unsigned char)GetTier(pkEvent->m_iEra);
            const int iModel = FindModel(m_aaiModels[kList.m_uiVariation], kList.m_ucTier);
            if (iModel != -1 && kList.m_iModel != iModel)
            {
                kList.m_iModel = iModel;
                Settings_006598d0 kSettings;
                Fill_00657dc0(&kList, &kSettings);
                if (kSettings.m_bValid)
                {
                    g_kObject_00c36958.Remove(&kList.m_iInstance);
                    g_kObject_00c36958.Start((Handle_005cb600&)kList.m_iInstance, (int)&kSettings);
                }
            }
        }
    }
}
