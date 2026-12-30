// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// Reads the player's settings from UserSettings.ini; settings that are missing there get their usual value.
#include <string>

// src: EXE [0x0094710a]
extern const char g_szEmpty_0094710a[];
// src: EXE [0x0094710b]
extern const char g_szEmpty_0094710b[];
// src: EXE [0x00947116]
extern const char g_szEmpty_00947116[];
// src: EXE [0x00947117]
extern const char g_szEmpty_00947117[];
// src: EXE [0x009477e0]
extern const char g_szSpecifyTheNumberOfTurns_009477e0[];
// src: EXE [0x00947828]
extern const char g_szTurnsBetweenAutosave_00947828[];
// src: EXE [0x00947840]
extern const char g_szAutoSave_00947840[];
// src: EXE [0x00947850]
extern const char g_szTheMaximumNumberOfAutosaves_00947850[];
// src: EXE [0x0094789c]
extern const char g_szNumAutosavesKept_0094789c[];
// src: EXE [0x009478b0]
extern const char g_szAutoSave_009478b0[];
// src: EXE [0x009478c0]
extern const char g_szDisablesAutomatedWorkersFromReplacing_009478c0[];
// src: EXE [0x00947904]
extern const char g_szAutoWorkersDontReplace_00947904[];
// src: EXE [0x0094791c]
extern const char g_szGameSettings_0094791c[];
// src: EXE [0x00947930]
extern const char g_szAutomatedWorkersWillNotRemove_00947930[];
// src: EXE [0x00947998]
extern const char g_szAutoWorkersDontRemoveFeatures_00947998[];
// src: EXE [0x009479b8]
extern const char g_szGameSettings_009479b8[];
// src: EXE [0x009479c8]
extern const char g_szDisablesWarningInCityScreen_009479c8[];
// src: EXE [0x00947a04]
extern const char g_szNoCitizenWarning_00947a04[];
// src: EXE [0x00947a18]
extern const char g_szGameSettings_00947a18[];
// src: EXE [0x00947a28]
extern const char g_szDisablesRewardPopupsTechsWonders_00947a28[];
// src: EXE [0x00947a58]
extern const char g_szNoRewardPopups_00947a58[];
// src: EXE [0x00947a68]
extern const char g_szGameSettings_00947a68[];
// src: EXE [0x00947a78]
extern const char g_szDisablesOnMapRecommendationsFor_00947a78[];
// src: EXE [0x00947ab4]
extern const char g_szNoTileRecommendations_00947ab4[];
// src: EXE [0x00947acc]
extern const char g_szGameSettings_00947acc[];
// src: EXE [0x00947adc]
extern const char g_szShowsYieldIconsWhenSettlers_00947adc[];
// src: EXE [0x00947b18]
extern const char g_szCivilianYields_00947b18[];
// src: EXE [0x00947b28]
extern const char g_szGameSettings_00947b28[];
// src: EXE [0x00947b38]
extern const char g_szDisablesBasicHelpTextExplaining_00947b38[];
// src: EXE [0x00947b84]
extern const char g_szNoBasicHelp_00947b84[];
// src: EXE [0x00947b90]
extern const char g_szGameSettings_00947b90[];
// src: EXE [0x00947ba0]
extern const char g_szCameraZoomOutType_00947ba0[];
// src: EXE [0x00947bb8]
extern const char g_szStraightZoom_00947bb8[];
// src: EXE [0x00947bc8]
extern const char g_szGameSettings_00947bc8[];
// src: EXE [0x00947bd8]
extern const char g_szGridAlwaysOn_00947bd8[];
// src: EXE [0x00947be8]
extern const char g_szGridOn_00947be8[];
// src: EXE [0x00947bf0]
extern const char g_szGameSettings_00947bf0[];
// src: EXE [0x00947c00]
extern const char g_szShowTradeRoutesOn_00947c00[];
// src: EXE [0x00947c18]
extern const char g_szShowTradeOn_00947c18[];
// src: EXE [0x00947c24]
extern const char g_szGameSettings_00947c24[];
// src: EXE [0x00947c34]
extern const char g_szScoreListOn_00947c34[];
// src: EXE [0x00947c44]
extern const char g_szScoreList_00947c44[];
// src: EXE [0x00947c50]
extern const char g_szGameSettings_00947c50[];
// src: EXE [0x00947c60]
extern const char g_szMultiplayerScoreListOn_00947c60[];
// src: EXE [0x00947c7c]
extern const char g_szMPScoreList_00947c7c[];
// src: EXE [0x00947c88]
extern const char g_szGameSettings_00947c88[];
// src: EXE [0x00947c98]
extern const char g_szResourceAlwaysOn_00947c98[];
// src: EXE [0x00947cac]
extern const char g_szResourceOn_00947cac[];
// src: EXE [0x00947cb8]
extern const char g_szGameSettings_00947cb8[];
// src: EXE [0x00947cc8]
extern const char g_szYieldAlwaysOn_00947cc8[];
// src: EXE [0x00947cd8]
extern const char g_szYieldOn_00947cd8[];
// src: EXE [0x00947ce0]
extern const char g_szGameSettings_00947ce0[];
// src: EXE [0x00947cf0]
extern const char g_szHideTheTouchInterfaceHelp_00947cf0[];
// src: EXE [0x00947d18]
extern const char g_szHideTouchHelp_00947d18[];
// src: EXE [0x00947d28]
extern const char g_szGameSettings_00947d28[];
// src: EXE [0x00947d38]
extern const char g_szShowAdvancedInformationInThe_00947d38[];
// src: EXE [0x00947d6c]
extern const char g_szPolicyInfo_00947d6c[];
// src: EXE [0x00947d78]
extern const char g_szGameSettings_00947d78[];
// src: EXE [0x00947d88]
extern const char g_szEnableInertiaWhenDraggingThe_00947d88[];
// src: EXE [0x00947db0]
extern const char g_szEnableMapInertia_00947db0[];
// src: EXE [0x00947dc4]
extern const char g_szGameSettings_00947dc4[];
// src: EXE [0x00947dd4]
extern const char g_szSkipTheIntroVideo_00947dd4[];
// src: EXE [0x00947dec]
extern const char g_szSkipIntroVideo_00947dec[];
// src: EXE [0x00947dfc]
extern const char g_szGameSettings_00947dfc[];
// src: EXE [0x00947e0c]
extern const char g_szOnlyCreateTheTerrainUnder_00947e0c[];
// src: EXE [0x00947e48]
extern const char g_szMinimalTerrainBuildOnLoad_00947e48[];
// src: EXE [0x00947e64]
extern const char g_szGameSettings_00947e64[];
// src: EXE [0x00947e74]
extern const char g_szAccelerateMapDragging_00947e74[];
// src: EXE [0x00947e8c]
extern const char g_szDragSpeed_00947e8c[];
// src: EXE [0x00947e98]
extern const char g_szGameSettings_00947e98[];
// src: EXE [0x00947ea8]
extern const char g_szAcceleratePinchToZoom_00947ea8[];
// src: EXE [0x00947ec4]
extern const char g_szPinchSpeed_00947ec4[];
// src: EXE [0x00947ed0]
extern const char g_szGameSettings_00947ed0[];
// src: EXE [0x00947ee0]
extern const char g_szTheNumberOfSecondsBefore_00947ee0[];
// src: EXE [0x00947f20]
extern const char g_szTooltip1Seconds_00947f20[];
// src: EXE [0x00947f30]
extern const char g_szGameSettings_00947f30[];
// src: EXE [0x00947f40]
extern const char g_szTheNumberOfSecondsBefore_00947f40[];
// src: EXE [0x00947f80]
extern const char g_szTooltip2Seconds_00947f80[];
// src: EXE [0x00947f90]
extern const char g_szGameSettings_00947f90[];
// src: EXE [0x00947fa0]
extern const char g_szActivateDeveloperDebugModeOnly_00947fa0[];
// src: EXE [0x00947fe4]
extern const char g_szDebugMode_00947fe4[];
// src: EXE [0x00947ff0]
extern const char g_szGameSettings_00947ff0[];
// src: EXE [0x00948000]
extern const char g_szDisablesTheAdvisorSpeechGAME_00948000[];
// src: EXE [0x00948040]
extern const char g_szDisableAdvisorSpeech_00948040[];
// src: EXE [0x00948058]
extern const char g_szGameSettings_00948058[];
// src: EXE [0x00948068]
extern const char g_szAutomaticallyEndTheTurnWhen_00948068[];
// src: EXE [0x009480b0]
extern const char g_szSinglePlayerAutoEndTurnEnabled_009480b0[];
// src: EXE [0x009480d0]
extern const char g_szGameSettings_009480d0[];
// src: EXE [0x009480e0]
extern const char g_szAutomaticallyEndTheTurnWhen_009480e0[];
// src: EXE [0x00948128]
extern const char g_szMultiplayerAutoEndTurnEnabled_00948128[];
// src: EXE [0x00948148]
extern const char g_szGameSettings_00948148[];
// src: EXE [0x00948158]
extern const char g_szCombatsResolveWithoutAnimation_00948158[];
// src: EXE [0x0094817c]
extern const char g_szSinglePlayerQuickCombatEnabled_0094817c[];
// src: EXE [0x0094819c]
extern const char g_szGameSettings_0094819c[];
// src: EXE [0x009481ac]
extern const char g_szMovementsResolveWithoutAnimation_009481ac[];
// src: EXE [0x009481d4]
extern const char g_szSinglePlayerQuickMovementEnabled_009481d4[];
// src: EXE [0x009481f8]
extern const char g_szGameSettings_009481f8[];
// src: EXE [0x00948208]
extern const char g_szCombatsResolveWithoutAnimation_00948208[];
// src: EXE [0x0094822c]
extern const char g_szMultiplayerQuickCombatEnabled_0094822c[];
// src: EXE [0x0094824c]
extern const char g_szGameSettings_0094824c[];
// src: EXE [0x0094825c]
extern const char g_szMovementsResolveWithoutAnimation_0094825c[];
// src: EXE [0x00948284]
extern const char g_szMultiplayerQuickMovementEnabled_00948284[];
// src: EXE [0x009482a4]
extern const char g_szGameSettings_009482a4[];
// src: EXE [0x009482b4]
extern const char g_szAutoSelectionAdvanceDoesNot_009482b4[];
// src: EXE [0x009482ec]
extern const char g_szQuickSelectionAdvance_009482ec[];
// src: EXE [0x00948304]
extern const char g_szGameSettings_00948304[];
// src: EXE [0x00948314]
extern const char g_szNickNameToUseDuring_00948314[];
// src: EXE [0x00948350]
extern const char g_szLANNickName_00948350[];
// src: EXE [0x0094835c]
extern const char g_szGameSettings_0094835c[];
// src: EXE [0x00948370]
extern const char g_szNotifyYouWithASteam_00948370[];
// src: EXE [0x009483b8]
extern const char g_szTurnNotifySteamInvite_009483b8[];
// src: EXE [0x009483d0]
extern const char g_szGameSettings_009483d0[];
// src: EXE [0x009483e0]
extern const char g_szNotifyYouWithAEmail_009483e0[];
// src: EXE [0x00948420]
extern const char g_szTurnNotifyEmail_00948420[];
// src: EXE [0x00948430]
extern const char g_szGameSettings_00948430[];
// src: EXE [0x00948440]
extern const char g_szTurnNotificationEmailAddress_00948440[];
// src: EXE [0x00948460]
extern const char g_szTurnNotifyEmailAddress_00948460[];
// src: EXE [0x00948478]
extern const char g_szGameSettings_00948478[];
// src: EXE [0x00948488]
extern const char g_szTurnNotificationSmtpEmailAddress_00948488[];
// src: EXE [0x009484b0]
extern const char g_szTurnNotifySmtpEmailAddress_009484b0[];
// src: EXE [0x009484cc]
extern const char g_szGameSettings_009484cc[];
// src: EXE [0x009484dc]
extern const char g_szTurnNotificationSmtpServerAddress_009484dc[];
// src: EXE [0x00948504]
extern const char g_szTurnNotifySmtpHost_00948504[];
// src: EXE [0x00948518]
extern const char g_szGameSettings_00948518[];
// src: EXE [0x00948528]
extern const char g_szTurnNotificationSmtpServerPort_00948528[];
// src: EXE [0x0094854c]
extern const char g_szTurnNotifySmtpPort_0094854c[];
// src: EXE [0x00948560]
extern const char g_szGameSettings_00948560[];
// src: EXE [0x00948570]
extern const char g_szTurnNotificationSmtpServerUsername_00948570[];
// src: EXE [0x00948598]
extern const char g_szTurnNotifySmtpUsername_00948598[];
// src: EXE [0x009485b0]
extern const char g_szGameSettings_009485b0[];
// src: EXE [0x009485c0]
extern const char g_szTurnNotificationSmtpServerTLS_009485c0[];
// src: EXE [0x009485f0]
extern const char g_szTurnNotifySmtpTLS_009485f0[];
// src: EXE [0x00948604]
extern const char g_szGameSettings_00948604[];
// src: EXE [0x00948614]
extern const char g_szUseUIAssetsIntendedFor_00948614[];
// src: EXE [0x00948644]
extern const char g_szSmallUIAssets_00948644[];
// src: EXE [0x00948654]
extern const char g_szInterfaceSettings_00948654[];
// src: EXE [0x00948668]
extern const char g_szAutomaticallyDetermineWhichUIAssets_00948668[];
// src: EXE [0x009486ac]
extern const char g_szAutoUIAssets_009486ac[];
// src: EXE [0x009486bc]
extern const char g_szInterfaceSettings_009486bc[];
// src: EXE [0x009486d0]
extern const char g_szAutomaticallyCycleToTheNext_009486d0[];
// src: EXE [0x009486f8]
extern const char g_szAutoUnitCycle_009486f8[];
// src: EXE [0x00948708]
extern const char g_szInterfaceSettings_00948708[];
// src: EXE [0x0094871c]
extern const char g_szLevelOfAdvisorFeedback_0094871c[];
// src: EXE [0x00948738]
extern const char g_szTutorialLevel_00948738[];
// src: EXE [0x00948748]
extern const char g_szTutorialSettings_00948748[];
// src: EXE [0x0094875c]
extern const char g_szLevelOfAdvisorFeedback_0094875c[];
// src: EXE [0x00948778]
extern const char g_szAdvisorLevel_00948778[];
// src: EXE [0x00948788]
extern const char g_szTutorialSettings_00948788[];
// src: EXE [0x009487a0]
extern const char g_szAdvisorInterruptsPlayerIfThey_009487a0[];
// src: EXE [0x009487e0]
extern const char g_szAdvisorBadAttackInterrupt_009487e0[];
// src: EXE [0x009487fc]
extern const char g_szTutorialSettings_009487fc[];
// src: EXE [0x00948810]
extern const char g_szAdvisorInterruptsPlayerIfThey_00948810[];
// src: EXE [0x0094884c]
extern const char g_szAdvisorCityAttackInterrupt_0094884c[];
// src: EXE [0x00948868]
extern const char g_szTutorialSettings_00948868[];
// src: EXE [0x00948880]
extern const char g_szBindsTheMouseToThe_00948880[];
// src: EXE [0x009488c8]
extern const char g_szBindMouse_009488c8[];
// src: EXE [0x009488d4]
extern const char g_szGameSettings_009488d4[];
// src: EXE [0x009477bc]
extern const wchar_t g_wszUserSettings_009477bc[];

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00496670();
// src: GUESS (confidence: low)
class String_00496670
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_sRefs;
        short m_sNoFree;
    };
    // src: GUESS (confidence: low)
    __forceinline String_00496670() { m_pszData = (char*)GetInitData_00496670() + 0x0c; }
    // src: GUESS (confidence: low)
    String_00496670(const String_00496670& kOther);
    // src: GUESS (confidence: low)
    __forceinline String_00496670(const char* szText, int iLength)
    {
        m_pszData = (char*)GetInitData_00496670() + 0x0c;
        Assign(iLength, szText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~String_00496670()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00496670() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_00496670() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    char* m_pszData;
};
// src: GUESS (confidence: low)
class Path_00496670
{
public:
    // src: GUESS (confidence: low) [0x004d6e50]
    explicit Path_00496670(const wchar_t* wszPath);
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_00496670();
    // src: GUESS (confidence: low) [0x004d6ec0]
    void Append(const wchar_t* wszName);
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();
    char m_ac00[0x218];
};
// src: GUESS (confidence: low)
class File_00496670
{
public:
    // src: GUESS (confidence: low) [0x0046b580]
    void SetSection(const char* szSection);
    // src: GUESS (confidence: low) [0x0046b8d0]
    void GetBool(const char* szKey, bool* pbValue, int iDefault, const char* szComment);
    int m_ai00[12];
};
// src: GUESS (confidence: low)
class Config_00496670
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual bool GetFloat(const char* szSection, const char* szKey, float* pfValue, const char* szComment,
                          float fDefault);
    // src: GUESS (confidence: low)
    virtual bool GetUInt(const char* szSection, const char* szKey, unsigned int* puiValue, const char* szComment,
                         unsigned int uiDefault);
    // src: GUESS (confidence: low)
    virtual bool GetInt(const char* szSection, const char* szKey, int* piValue, const char* szComment, int iDefault);
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual void Save();
    // src: GUESS (confidence: low) [0x004764a0]
    void Open(const wchar_t* wszPath);
    // src: GUESS (confidence: low) [0x00495a20]
    bool GetString(const char* szSection, const char* szKey, String_00496670* pstrValue, const char* szComment,
                   String_00496670 strDefault);
    // src: GUESS (confidence: low) [0x00476500]
    bool GetText(const char* szSection, const char* szKey, String_00496670* pstrValue, const char* szComment,
                 const char* szDefault);
    // src: GUESS (confidence: low)
    __forceinline void GetBool(const char* szSection, const char* szKey, bool* pbValue, const char* szComment,
                               int iDefault)
    {
        m_kFile.SetSection(szSection);
        m_kFile.GetBool(szKey, pbValue, iDefault, szComment);
        if (m_bAutoSave && m_bLoaded)
            Save();
    }
    bool m_bLoaded;       // +0x04
    File_00496670 m_kFile;     // +0x08
    bool m_bAutoSave;     // +0x38
};
// The contents of UserSettings.ini.
// src: GUESS (confidence: medium) [0x00b4f550]
extern Config_00496670 g_kConfig_00b4f550;

// src: GUESS (confidence: low) [0x004b44a0]
struct Record_004b44a0
{
    // src: GUESS (confidence: low) [0x004b44a0]
    Record_004b44a0& operator=(const Record_004b44a0& kOther);

    // src: GUESS (confidence: low)
    int m_i00;                // +0x00
    // src: GUESS (confidence: low)
    bool m_b04;               // +0x04
    // src: GUESS (confidence: low)
    bool m_b05;               // +0x05
    // src: GUESS (confidence: low)
    bool m_b06;               // +0x06
    // src: GUESS (confidence: low)
    bool m_b07;               // +0x07
    // src: GUESS (confidence: low)
    bool m_b08;               // +0x08
    // src: GUESS (confidence: low)
    bool m_b09;               // +0x09
    // src: GUESS (confidence: low)
    bool m_b0A;               // +0x0a
    // src: GUESS (confidence: low)
    bool m_b0B;               // +0x0b
    // src: GUESS (confidence: low)
    bool m_b0C;               // +0x0c
    // src: GUESS (confidence: low)
    bool m_b0D;               // +0x0d
    // src: GUESS (confidence: low)
    bool m_b0E;               // +0x0e
    // src: GUESS (confidence: low)
    bool m_b0F;               // +0x0f
    // src: GUESS (confidence: low)
    bool m_b10;               // +0x10
    // src: GUESS (confidence: low)
    bool m_b11;               // +0x11
    // src: GUESS (confidence: low)
    bool m_b12;               // +0x12
    // src: GUESS (confidence: low)
    bool m_b13;               // +0x13
    // src: GUESS (confidence: low)
    bool m_b14;               // +0x14
    // src: GUESS (confidence: low)
    bool m_b15;               // +0x15
    // src: GUESS (confidence: low)
    bool m_b16;               // +0x16
    // src: GUESS (confidence: low)
    bool m_b17;               // +0x17
    // src: GUESS (confidence: low)
    bool m_b18;               // +0x18
    // src: GUESS (confidence: low)
    bool m_b19;               // +0x19
    // src: GUESS (confidence: low)
    int m_i1C;                // +0x1c
    // src: GUESS (confidence: low)
    int m_i20;                // +0x20
    // src: GUESS (confidence: low)
    int m_i24;                // +0x24
    // src: GUESS (confidence: low)
    int m_i28;                // +0x28
    // src: GUESS (confidence: low)
    bool m_b2C;               // +0x2c
    // src: GUESS (confidence: low)
    int m_i30;                // +0x30
    // src: GUESS (confidence: low)
    int m_i34;                // +0x34
    // src: GUESS (confidence: low)
    bool m_b38;               // +0x38
    // src: GUESS (confidence: low)
    bool m_b39;               // +0x39
    // src: GUESS (confidence: low)
    bool m_b3A;               // +0x3a
    // src: GUESS (confidence: low)
    bool m_b3B;               // +0x3b
    // src: GUESS (confidence: low)
    bool m_b3C;               // +0x3c
    // src: GUESS (confidence: low)
    bool m_b3D;               // +0x3d
    // src: GUESS (confidence: low)
    bool m_b3E;               // +0x3e
    // src: GUESS (confidence: low)
    bool m_b3F;               // +0x3f
    // src: GUESS (confidence: low)
    bool m_b40;               // +0x40
    // src: GUESS (confidence: low)
    float m_f44;                // +0x44
    // src: GUESS (confidence: low)
    float m_f48;                // +0x48
    // src: GUESS (confidence: low)
    bool m_b4C;               // +0x4c
    // src: GUESS (confidence: low)
    std::string m_str50;      // +0x50
    // src: GUESS (confidence: low)
    bool m_b6C;               // +0x6c
    // src: GUESS (confidence: low)
    bool m_b6D;               // +0x6d
    // src: GUESS (confidence: low)
    std::string m_str70;      // +0x70
    // src: GUESS (confidence: low)
    std::string m_str8C;      // +0x8c
    // src: GUESS (confidence: low)
    std::string m_strA8;      // +0xa8
    // src: GUESS (confidence: low)
    int m_iC4;                // +0xc4
    // src: GUESS (confidence: low)
    std::string m_strC8;      // +0xc8
    // src: GUESS (confidence: low)
    std::string m_strE4;      // +0xe4
    // src: GUESS (confidence: low)
    bool m_b100;              // +0x100
};
// The settings in use, and the ones being changed.
// src: GUESS (confidence: low) [0x00b4f5e0]
extern Record_004b44a0 g_kDefaultSettings_004b4680;
// src: GUESS (confidence: low) [0x00b4f6e8]
extern Record_004b44a0 g_kSettings_004b4680;

// src: GUESS (confidence: low) [0x00466480]
const wchar_t* GetUserFolder_00496670(int eFolder);
// src: GUESS (confidence: low)
class CursorWindow_00494d50
{
public:
    // src: GUESS (confidence: low) [0x00494d50]
    void UpdateCursorClip();
};
// src: GUESS (confidence: low) [0x00b49338]
extern CursorWindow_00494d50* g_pWindow_004b61a0;

// src: GUESS (confidence: low)
__forceinline void SetText_004b61a0(std::string& strTo, const char* szText)
{
    if (szText)
        strTo.assign(szText);
    else
        strTo.clear();
}

// src: GUESS (confidence: low) [0x004b61a0]
void ReadSettings_004b61a0()
{
    String_00496670 strText;
    Path_00496670 kPath(GetUserFolder_00496670(1));
    kPath.Append(g_wszUserSettings_009477bc);
    g_kConfig_00b4f550.Open(kPath.c_str());
    g_kConfig_00b4f550.m_bLoaded = true;
    g_kConfig_00b4f550.GetUInt(g_szAutoSave_00947840, g_szTurnsBetweenAutosave_00947828,
                               (unsigned int*)&g_kDefaultSettings_004b4680.m_i30,
                                   g_szSpecifyTheNumberOfTurns_009477e0, 10);
    g_kConfig_00b4f550.GetUInt(g_szAutoSave_009478b0, g_szNumAutosavesKept_0094789c,
                               (unsigned int*)&g_kDefaultSettings_004b4680.m_i34,
                                   g_szTheMaximumNumberOfAutosaves_00947850, 5);
    g_kConfig_00b4f550.GetBool(g_szGameSettings_0094791c, g_szAutoWorkersDontReplace_00947904,
                               &g_kDefaultSettings_004b4680.m_b04, g_szDisablesAutomatedWorkersFromReplacing_009478c0,
                                   0);
    g_kConfig_00b4f550.GetBool(g_szGameSettings_009479b8, g_szAutoWorkersDontRemoveFeatures_00947998,
                               &g_kDefaultSettings_004b4680.m_b05, g_szAutomatedWorkersWillNotRemove_00947930, 0);
    g_kConfig_00b4f550.GetBool(g_szGameSettings_00947a18, g_szNoCitizenWarning_00947a04,
                               &g_kDefaultSettings_004b4680.m_b06, g_szDisablesWarningInCityScreen_009479c8, 0);
    g_kConfig_00b4f550.GetBool(g_szGameSettings_00947a68, g_szNoRewardPopups_00947a58,
                               &g_kDefaultSettings_004b4680.m_b07, g_szDisablesRewardPopupsTechsWonders_00947a28, 0);
    g_kConfig_00b4f550.GetBool(g_szGameSettings_00947acc, g_szNoTileRecommendations_00947ab4,
                               &g_kDefaultSettings_004b4680.m_b08, g_szDisablesOnMapRecommendationsFor_00947a78, 0);
    g_kConfig_00b4f550.GetBool(g_szGameSettings_00947b28, g_szCivilianYields_00947b18,
                               &g_kDefaultSettings_004b4680.m_b09, g_szShowsYieldIconsWhenSettlers_00947adc, 0);
    g_kConfig_00b4f550.GetBool(g_szGameSettings_00947b90, g_szNoBasicHelp_00947b84,
                               &g_kDefaultSettings_004b4680.m_b0A, g_szDisablesBasicHelpTextExplaining_00947b38, 0);
    g_kConfig_00b4f550.GetBool(g_szGameSettings_00947bc8, g_szStraightZoom_00947bb8,
                               &g_kDefaultSettings_004b4680.m_b0B, g_szCameraZoomOutType_00947ba0, 0);
    g_kConfig_00b4f550.GetBool(g_szGameSettings_00947bf0, g_szGridOn_00947be8, &g_kDefaultSettings_004b4680.m_b0C,
                               g_szGridAlwaysOn_00947bd8, 0);
    g_kConfig_00b4f550.GetBool(g_szGameSettings_00947c24, g_szShowTradeOn_00947c18,
                               &g_kDefaultSettings_004b4680.m_b11, g_szShowTradeRoutesOn_00947c00, 0);
    g_kConfig_00b4f550.GetBool(g_szGameSettings_00947c50, g_szScoreList_00947c44, &g_kDefaultSettings_004b4680.m_b0D,
                               g_szScoreListOn_00947c34, 0);
    g_kConfig_00b4f550.GetBool(g_szGameSettings_00947c88, g_szMPScoreList_00947c7c,
                               &g_kDefaultSettings_004b4680.m_b0E, g_szMultiplayerScoreListOn_00947c60, 1);
    g_kConfig_00b4f550.GetBool(g_szGameSettings_00947cb8, g_szResourceOn_00947cac, &g_kDefaultSettings_004b4680.m_b0F,
                               g_szResourceAlwaysOn_00947c98, 0);
    g_kConfig_00b4f550.GetBool(g_szGameSettings_00947ce0, g_szYieldOn_00947cd8, &g_kDefaultSettings_004b4680.m_b10,
                               g_szYieldAlwaysOn_00947cc8, 0);
    g_kConfig_00b4f550.GetBool(g_szGameSettings_00947d28, g_szHideTouchHelp_00947d18,
                               &g_kDefaultSettings_004b4680.m_b12, g_szHideTheTouchInterfaceHelp_00947cf0, 0);
    g_kConfig_00b4f550.GetBool(g_szGameSettings_00947d78, g_szPolicyInfo_00947d6c, &g_kDefaultSettings_004b4680.m_b13,
                               g_szShowAdvancedInformationInThe_00947d38, 0);
    g_kConfig_00b4f550.GetBool(g_szGameSettings_00947dc4, g_szEnableMapInertia_00947db0,
                               &g_kDefaultSettings_004b4680.m_b14, g_szEnableInertiaWhenDraggingThe_00947d88, 1);
    g_kConfig_00b4f550.GetBool(g_szGameSettings_00947dfc, g_szSkipIntroVideo_00947dec,
                               &g_kDefaultSettings_004b4680.m_b15, g_szSkipTheIntroVideo_00947dd4, 0);
    g_kConfig_00b4f550.GetBool(g_szGameSettings_00947e64, g_szMinimalTerrainBuildOnLoad_00947e48,
                               &g_kDefaultSettings_004b4680.m_b40, g_szOnlyCreateTheTerrainUnder_00947e0c, 1);
    g_kConfig_00b4f550.GetFloat(g_szGameSettings_00947e98, g_szDragSpeed_00947e8c, &g_kDefaultSettings_004b4680.m_f44,
                                g_szAccelerateMapDragging_00947e74, 1.0f);
    g_kConfig_00b4f550.GetFloat(g_szGameSettings_00947ed0, g_szPinchSpeed_00947ec4,
                                &g_kDefaultSettings_004b4680.m_f48, g_szAcceleratePinchToZoom_00947ea8, 1.0f);
    g_kConfig_00b4f550.GetUInt(g_szGameSettings_00947f30, g_szTooltip1Seconds_00947f20,
                               (unsigned int*)&g_kDefaultSettings_004b4680.m_i24,
                                   g_szTheNumberOfSecondsBefore_00947ee0, 150);
    g_kConfig_00b4f550.GetUInt(g_szGameSettings_00947f90, g_szTooltip2Seconds_00947f80,
                               (unsigned int*)&g_kDefaultSettings_004b4680.m_i28,
                                   g_szTheNumberOfSecondsBefore_00947f40, 500);
    g_kConfig_00b4f550.GetBool(g_szGameSettings_00947ff0, g_szDebugMode_00947fe4, &g_kDefaultSettings_004b4680.m_b2C,
                               g_szActivateDeveloperDebugModeOnly_00947fa0, 0);
    g_kConfig_00b4f550.GetBool(g_szGameSettings_00948058, g_szDisableAdvisorSpeech_00948040,
                               &g_kDefaultSettings_004b4680.m_b16, g_szDisablesTheAdvisorSpeechGAME_00948000, 0);
    g_kConfig_00b4f550.GetBool(g_szGameSettings_009480d0, g_szSinglePlayerAutoEndTurnEnabled_009480b0,
                               &g_kDefaultSettings_004b4680.m_b3A, g_szAutomaticallyEndTheTurnWhen_00948068, 0);
    g_kConfig_00b4f550.GetBool(g_szGameSettings_00948148, g_szMultiplayerAutoEndTurnEnabled_00948128,
                               &g_kDefaultSettings_004b4680.m_b3B, g_szAutomaticallyEndTheTurnWhen_009480e0, 0);
    g_kConfig_00b4f550.GetBool(g_szGameSettings_0094819c, g_szSinglePlayerQuickCombatEnabled_0094817c,
                               &g_kDefaultSettings_004b4680.m_b3C, g_szCombatsResolveWithoutAnimation_00948158, 0);
    g_kConfig_00b4f550.GetBool(g_szGameSettings_009481f8, g_szSinglePlayerQuickMovementEnabled_009481d4,
                               &g_kDefaultSettings_004b4680.m_b3D, g_szMovementsResolveWithoutAnimation_009481ac, 0);
    g_kConfig_00b4f550.GetBool(g_szGameSettings_0094824c, g_szMultiplayerQuickCombatEnabled_0094822c,
                               &g_kDefaultSettings_004b4680.m_b3E, g_szCombatsResolveWithoutAnimation_00948208, 1);
    g_kConfig_00b4f550.GetBool(g_szGameSettings_009482a4, g_szMultiplayerQuickMovementEnabled_00948284,
                               &g_kDefaultSettings_004b4680.m_b3F, g_szMovementsResolveWithoutAnimation_0094825c, 0);
    g_kConfig_00b4f550.GetBool(g_szGameSettings_00948304, g_szQuickSelectionAdvance_009482ec,
                               &g_kDefaultSettings_004b4680.m_b4C, g_szAutoSelectionAdvanceDoesNot_009482b4, 0);
    g_kConfig_00b4f550.GetText(g_szGameSettings_0094835c, g_szLANNickName_00948350, &strText,
                               g_szNickNameToUseDuring_00948314, g_szEmpty_0094710a);
    SetText_004b61a0(g_kDefaultSettings_004b4680.m_str50, strText.m_pszData);
    g_kConfig_00b4f550.GetBool(g_szGameSettings_009483d0, g_szTurnNotifySteamInvite_009483b8,
                               &g_kDefaultSettings_004b4680.m_b6C, g_szNotifyYouWithASteam_00948370, 0);
    g_kConfig_00b4f550.GetBool(g_szGameSettings_00948430, g_szTurnNotifyEmail_00948420,
                               &g_kDefaultSettings_004b4680.m_b6D, g_szNotifyYouWithAEmail_009483e0, 0);
    g_kConfig_00b4f550.GetText(g_szGameSettings_00948478, g_szTurnNotifyEmailAddress_00948460, &strText,
                               g_szTurnNotificationEmailAddress_00948440, g_szEmpty_0094710b);
    SetText_004b61a0(g_kDefaultSettings_004b4680.m_str70, strText.m_pszData);
    g_kConfig_00b4f550.GetText(g_szGameSettings_009484cc, g_szTurnNotifySmtpEmailAddress_009484b0, &strText,
                               g_szTurnNotificationSmtpEmailAddress_00948488, g_szEmpty_00947116);
    SetText_004b61a0(g_kDefaultSettings_004b4680.m_str8C, strText.m_pszData);
    g_kConfig_00b4f550.GetText(g_szGameSettings_00948518, g_szTurnNotifySmtpHost_00948504, &strText,
                               g_szTurnNotificationSmtpServerAddress_009484dc, 0);
    SetText_004b61a0(g_kDefaultSettings_004b4680.m_strA8, strText.m_pszData);
    g_kConfig_00b4f550.GetUInt(g_szGameSettings_00948560, g_szTurnNotifySmtpPort_0094854c,
                               (unsigned int*)&g_kDefaultSettings_004b4680.m_iC4,
                                   g_szTurnNotificationSmtpServerPort_00948528, 0);
    g_kConfig_00b4f550.GetText(g_szGameSettings_009485b0, g_szTurnNotifySmtpUsername_00948598, &strText,
                               g_szTurnNotificationSmtpServerUsername_00948570, g_szEmpty_00947117);
    SetText_004b61a0(g_kDefaultSettings_004b4680.m_strC8, strText.m_pszData);
    g_kConfig_00b4f550.GetBool(g_szGameSettings_00948604, g_szTurnNotifySmtpTLS_009485f0,
                               &g_kDefaultSettings_004b4680.m_b100, g_szTurnNotificationSmtpServerTLS_009485c0, 0);
    g_kConfig_00b4f550.GetBool(g_szInterfaceSettings_00948654, g_szSmallUIAssets_00948644,
                               &g_kDefaultSettings_004b4680.m_b17, g_szUseUIAssetsIntendedFor_00948614, 0);
    g_kConfig_00b4f550.GetBool(g_szInterfaceSettings_009486bc, g_szAutoUIAssets_009486ac,
                               &g_kDefaultSettings_004b4680.m_b18, g_szAutomaticallyDetermineWhichUIAssets_00948668, 1);
    g_kConfig_00b4f550.GetBool(g_szInterfaceSettings_00948708, g_szAutoUnitCycle_009486f8,
                               &g_kDefaultSettings_004b4680.m_b19, g_szAutomaticallyCycleToTheNext_009486d0, 1);
    int iAdvice = 0;
    g_kConfig_00b4f550.GetInt(g_szTutorialSettings_00948748, g_szTutorialLevel_00948738, &iAdvice,
                              g_szLevelOfAdvisorFeedback_0094871c, 0);
    if (iAdvice == -1)
        iAdvice = 2;
    g_kConfig_00b4f550.GetUInt(g_szTutorialSettings_00948788, g_szAdvisorLevel_00948778,
                               (unsigned int*)&g_kDefaultSettings_004b4680.m_i00, g_szLevelOfAdvisorFeedback_0094875c,
                                   iAdvice);
    g_kConfig_00b4f550.GetBool(g_szTutorialSettings_009487fc, g_szAdvisorBadAttackInterrupt_009487e0,
                               &g_kDefaultSettings_004b4680.m_b38, g_szAdvisorInterruptsPlayerIfThey_009487a0, 1);
    g_kConfig_00b4f550.GetBool(g_szTutorialSettings_00948868, g_szAdvisorCityAttackInterrupt_0094884c,
                               &g_kDefaultSettings_004b4680.m_b39, g_szAdvisorInterruptsPlayerIfThey_00948810, 1);
    g_kConfig_00b4f550.GetUInt(g_szGameSettings_009488d4, g_szBindMouse_009488c8,
                               (unsigned int*)&g_kDefaultSettings_004b4680.m_i20, g_szBindsTheMouseToThe_00948880, 0);
    g_kSettings_004b4680 = g_kDefaultSettings_004b4680;
    g_pWindow_004b61a0->UpdateCursorClip();
}
