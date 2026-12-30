// c5d-cflags: -/EHsc -/GL
// Makes the four pages of the keyboard's small one-colour display: the title, the cities, the other players and the ways to
// win. Display_007b89b0::MakePages does the same for the large display. The texts are empty until the game fills them in.

// src: EXE
extern const char g_szEmpty_009ac82e[];
// src: EXE
extern const char g_szEmpty_009ac82f[];
// src: EXE
extern const char g_szEmpty_009ac84d[];
// src: EXE
extern const char g_szEmpty_009ac84e[];
// src: EXE
extern const char g_szEmpty_009ac84f[];
// src: EXE
extern const char g_szEmpty_009ac86d[];
// src: EXE
extern const char g_szEmpty_009ac86e[];
// src: EXE
extern const char g_szEmpty_009ac86f[];
// src: EXE
extern const char g_szEmpty_009ac873[];
// src: EXE
extern const char g_szEmpty_009ac877[];
// src: EXE
extern const char g_szEmpty_009ac87b[];
// src: EXE
extern const char g_szEmpty_009ac87f[];
// src: EXE
extern const char g_szEmpty_009ac883[];

// These texts are in the program several times.
// "City Name"
// src: EXE
extern const char g_szCityName_009aca64[];
// "Civilization"
// src: EXE
extern const char g_szCivilization_009aca8c[];
// "Status"
// src: EXE
extern const char g_szStatus_009aca9c[];
// "Score"
// src: EXE
extern const char g_szScore_009acaa4[];

// src: GUESS (confidence: low)
class Picture_007b89b0
{
public:
    // src: GUESS (confidence: medium) [0x007b7680]
    int Load(int iKind, const char* szFile);
    // src: GUESS (confidence: medium) [0x00693280]
    int GetHandle() const;
    // src: GUESS (confidence: low)
    int m_ai00[5];
};

// src: GUESS (confidence: low)
class Display_007b89b0
{
public:
    // src: GUESS (confidence: low) [0x007b93f0]
    void SelectPage(int iPage);
    // src: GUESS (confidence: medium) [0x007b9920]
    int AddPicture(int iWidth, int iHeight);
    // src: GUESS (confidence: medium) [0x007b9570]
    void SetPicture(int iControl, int iPicture, float fAlpha);
    // src: GUESS (confidence: low) [0x007b9c70]
    void MakePage();
    // src: GUESS (confidence: low) [0x007b9980]
    void ShowPage(int iPage);
    // src: GUESS (confidence: medium) [0x007b9860]
    int AddText(int iKind, int iSize, int iAlign, int iWidth, int iLines, int iFlags);
    // src: GUESS (confidence: medium) [0x007b95b0]
    void SetPosition(int iText, int iX, int iY);
    // src: GUESS (confidence: medium) [0x007b9440]
    void SetText(int iText, const char* szText, int iFlags);
    // src: GUESS (confidence: medium) [0x007b9540]
    void SetColor(int iText, unsigned int uiColor);
    // src: GUESS (confidence: low)
    char m_ac000[0x19c];
};

// src: GUESS (confidence: low)
class Session_007b9390 : public Display_007b89b0
{
private:
    void Begin();

    // src: GUESS (confidence: low)
    Picture_007b89b0 m_kIntro;            // +0x19c
    // src: GUESS (confidence: low)
    int m_iPicture;                 // +0x1b0
    // src: GUESS (confidence: low)
    int m_iNameTitle;
    // src: GUESS (confidence: low)
    int m_iSizeTitle;
    // src: GUESS (confidence: low)
    int m_iFoodTitle;
    // src: GUESS (confidence: low)
    int m_iScienceTitle;
    // src: GUESS (confidence: low)
    int m_iGoldTitle;
    // src: GUESS (confidence: low)
    int m_iProductionTitle;
    // src: GUESS (confidence: low)
    int m_aiName[3];                // +0x1cc
    // src: GUESS (confidence: low)
    int m_aiSize[3];
    // src: GUESS (confidence: low)
    int m_aiFood[3];
    // src: GUESS (confidence: low)
    int m_aiScience[3];
    // src: GUESS (confidence: low)
    int m_aiGold[3];
    // src: GUESS (confidence: low)
    int m_aiProduction[3];
    // src: GUESS (confidence: low)
    int m_iCivTitle;                // +0x214
    // src: GUESS (confidence: low)
    int m_iStatusTitle;
    // src: GUESS (confidence: low)
    int m_iScoreTitle;
    // src: GUESS (confidence: low)
    int m_aiCiv[3];                 // +0x220
    // src: GUESS (confidence: low)
    int m_aiStatus[3];
    // src: GUESS (confidence: low)
    int m_aiScore[3];
    // src: GUESS (confidence: low)
    int m_iTurnsTitle;              // +0x244
    // src: GUESS (confidence: low)
    int m_iDominationVictoryTitle;
    // src: GUESS (confidence: low)
    int m_iScienceVictoryTitle;
    // src: GUESS (confidence: low)
    int m_iDiplomaticVictoryTitle;
    // src: GUESS (confidence: low)
    int m_iCulturalVictoryTitle;
    // src: GUESS (confidence: low)
    int m_iDominationVictory;       // +0x258
    // src: GUESS (confidence: low)
    int m_iScienceVictory;
    // src: GUESS (confidence: low)
    int m_iDiplomaticVictory;
    // src: GUESS (confidence: low)
    int m_iCulturalVictory;
};

// src: GUESS (confidence: low) [0x007b8100]
void Session_007b9390::Begin()
{
    SelectPage(0);
    if (!m_kIntro.Load(0, "assets/UI/Logitech/Civ5_Intro1_160x43.bmp"))
    {
        int iHandle = m_kIntro.GetHandle();
        m_iPicture = AddPicture(160, 43);
        SetPicture(m_iPicture, iHandle, 1.0f);
        SetPosition(m_iPicture, 0, 0);
    }
    MakePage();
    ShowPage(1);
    m_iSizeTitle = AddText(1, 1, 1, 20, 1, 900);
    SetPosition(m_iSizeTitle, 0, 0);
    SetText(m_iSizeTitle, "Pop", 0);
    SetColor(m_iSizeTitle, 0xffffff);
    m_iNameTitle = AddText(1, 1, 1, 60, 1, 900);
    SetPosition(m_iNameTitle, 20, 0);
    SetText(m_iNameTitle, g_szCityName_009aca64, 0);
    SetColor(m_iNameTitle, 0xffffff);
    m_iFoodTitle = AddText(1, 1, 1, 20, 1, 900);
    SetPosition(m_iFoodTitle, 80, 0);
    SetText(m_iFoodTitle, "Food", 0);
    SetColor(m_iFoodTitle, 0xffffff);
    m_iScienceTitle = AddText(1, 1, 1, 20, 1, 900);
    SetPosition(m_iScienceTitle, 100, 0);
    SetText(m_iScienceTitle, "Sci", 0);
    SetColor(m_iScienceTitle, 0xffffff);
    m_iGoldTitle = AddText(1, 1, 1, 20, 1, 900);
    SetPosition(m_iGoldTitle, 120, 0);
    SetText(m_iGoldTitle, "Gold", 0);
    SetColor(m_iGoldTitle, 0xffffff);
    m_iProductionTitle = AddText(1, 1, 1, 20, 1, 900);
    SetPosition(m_iProductionTitle, 140, 0);
    SetText(m_iProductionTitle, "Prod", 0);
    SetColor(m_iProductionTitle, 0xffffff);
    int y = 10;
    for (int i = 0; i < 3; ++i, y += 10)
    {
        m_aiSize[i] = AddText(1, 1, 1, 20, 1, 0);
        SetPosition(m_aiSize[i], 0, y);
        SetText(m_aiSize[i], g_szEmpty_009ac82e, 0);
        SetColor(m_aiSize[i], 0xffffff);
        m_aiName[i] = AddText(0, 1, 0, 60, 1, 0);
        SetPosition(m_aiName[i], 20, y);
        SetText(m_aiName[i], g_szEmpty_009ac82f, 0);
        SetColor(m_aiName[i], 0xffffff);
        m_aiFood[i] = AddText(1, 1, 1, 20, 1, 0);
        SetPosition(m_aiFood[i], 80, y);
        SetText(m_aiFood[i], g_szEmpty_009ac84d, 0);
        SetColor(m_aiFood[i], 0xffffff);
        m_aiScience[i] = AddText(1, 1, 1, 20, 1, 0);
        SetPosition(m_aiScience[i], 100, y);
        SetText(m_aiScience[i], g_szEmpty_009ac84e, 0);
        SetColor(m_aiScience[i], 0xffffff);
        m_aiGold[i] = AddText(1, 1, 1, 20, 1, 0);
        SetPosition(m_aiGold[i], 120, y);
        SetText(m_aiGold[i], g_szEmpty_009ac84f, 0);
        SetColor(m_aiGold[i], 0xffffff);
        m_aiProduction[i] = AddText(1, 1, 1, 20, 1, 0);
        SetPosition(m_aiProduction[i], 140, y);
        SetText(m_aiProduction[i], g_szEmpty_009ac86d, 0);
        SetColor(m_aiProduction[i], 0xffffff);
    }
    MakePage();
    ShowPage(2);
    m_iCivTitle = AddText(1, 1, 1, 80, 1, 900);
    SetPosition(m_iCivTitle, 0, 0);
    SetText(m_iCivTitle, g_szCivilization_009aca8c, 0);
    SetColor(m_iCivTitle, 0xffffff);
    m_iStatusTitle = AddText(1, 1, 1, 50, 1, 900);
    SetPosition(m_iStatusTitle, 80, 0);
    SetText(m_iStatusTitle, g_szStatus_009aca9c, 0);
    SetColor(m_iStatusTitle, 0xffffff);
    m_iScoreTitle = AddText(1, 1, 1, 30, 1, 900);
    SetPosition(m_iScoreTitle, 130, 0);
    SetText(m_iScoreTitle, g_szScore_009acaa4, 0);
    SetColor(m_iScoreTitle, 0xffffff);
    y = 10;
    for (int i = 0; i < 3; ++i, y += 10)
    {
        m_aiCiv[i] = AddText(1, 1, 0, 80, 1, 0);
        SetPosition(m_aiCiv[i], 0, y);
        SetText(m_aiCiv[i], g_szEmpty_009ac86e, 0);
        SetColor(m_aiCiv[i], 0xffffff);
        m_aiStatus[i] = AddText(1, 1, 1, 50, 1, 0);
        SetPosition(m_aiStatus[i], 80, y);
        SetText(m_aiStatus[i], g_szEmpty_009ac86f, 0);
        SetColor(m_aiStatus[i], 0xffffff);
        m_aiScore[i] = AddText(1, 1, 1, 30, 1, 0);
        SetPosition(m_aiScore[i], 130, y);
        SetText(m_aiScore[i], g_szEmpty_009ac873, 0);
        SetColor(m_aiScore[i], 0xffffff);
    }
    MakePage();
    ShowPage(3);
    m_iTurnsTitle = AddText(1, 1, 1, 160, 1, 900);
    SetPosition(m_iTurnsTitle, 0, 0);
    SetText(m_iTurnsTitle, "Turns Remaining:", 0);
    SetColor(m_iTurnsTitle, 0xffffff);
    m_iDominationVictoryTitle = AddText(1, 1, 0, 51, 1, 900);
    SetPosition(m_iDominationVictoryTitle, 0, 8);
    SetText(m_iDominationVictoryTitle, "Domination:", 0);
    SetColor(m_iDominationVictoryTitle, 0xffffff);
    m_iDominationVictory = AddText(1, 1, 0, 109, 2, 0);
    SetPosition(m_iDominationVictory, 51, 8);
    SetText(m_iDominationVictory, g_szEmpty_009ac877, 0);
    SetColor(m_iDominationVictory, 0xffffff);
    m_iScienceVictoryTitle = AddText(1, 1, 0, 51, 1, 900);
    SetPosition(m_iScienceVictoryTitle, 0, 16);
    SetText(m_iScienceVictoryTitle, "Science:", 0);
    SetColor(m_iScienceVictoryTitle, 0xffffff);
    m_iScienceVictory = AddText(1, 1, 0, 109, 2, 0);
    SetPosition(m_iScienceVictory, 51, 16);
    SetText(m_iScienceVictory, g_szEmpty_009ac87b, 0);
    SetColor(m_iScienceVictory, 0xffffff);
    m_iDiplomaticVictoryTitle = AddText(1, 1, 0, 51, 1, 900);
    SetPosition(m_iDiplomaticVictoryTitle, 0, 24);
    SetText(m_iDiplomaticVictoryTitle, "Diplomatic:", 0);
    SetColor(m_iDiplomaticVictoryTitle, 0xffffff);
    m_iDiplomaticVictory = AddText(1, 1, 0, 109, 2, 0);
    SetPosition(m_iDiplomaticVictory, 51, 24);
    SetText(m_iDiplomaticVictory, g_szEmpty_009ac87f, 0);
    SetColor(m_iDiplomaticVictory, 0xffffff);
    m_iCulturalVictoryTitle = AddText(1, 1, 0, 51, 1, 900);
    SetPosition(m_iCulturalVictoryTitle, 0, 32);
    SetText(m_iCulturalVictoryTitle, "Cultural:", 0);
    SetColor(m_iCulturalVictoryTitle, 0xffffff);
    m_iCulturalVictory = AddText(1, 1, 0, 109, 2, 0);
    SetPosition(m_iCulturalVictory, 51, 32);
    SetText(m_iCulturalVictory, g_szEmpty_009ac883, 0);
    SetColor(m_iCulturalVictory, 0xffffff);
}
