// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// Takes over the player's changed settings: writes them to UserSettings.ini if asked to and sends the
// ones that concern the other players in a network game.
#include <string>

// src: EXE [0x00949dcc]
extern const char g_szAutoSave_00949dcc[];
// src: EXE [0x00949db4]
extern const char g_szTurnsBetweenAutosave_00949db4[];
// src: EXE [0x00949dec]
extern const char g_szAutoSave_00949dec[];
// src: EXE [0x00949dd8]
extern const char g_szNumAutosavesKept_00949dd8[];
// src: EXE [0x00949e08]
extern const char g_szGameSettings_00949e08[];
// src: EXE [0x00949df8]
extern const char g_szTooltip1Seconds_00949df8[];
// src: EXE [0x00949e28]
extern const char g_szGameSettings_00949e28[];
// src: EXE [0x00949e18]
extern const char g_szTooltip2Seconds_00949e18[];
// src: EXE [0x00949e44]
extern const char g_szGameSettings_00949e44[];
// src: EXE [0x00949e38]
extern const char g_szDebugMode_00949e38[];
// src: EXE [0x00949e6c]
extern const char g_szGameSettings_00949e6c[];
// src: EXE [0x00949e54]
extern const char g_szAutoWorkersDontReplace_00949e54[];
// src: EXE [0x00949e9c]
extern const char g_szGameSettings_00949e9c[];
// src: EXE [0x00949e7c]
extern const char g_szAutoWorkersDontRemoveFeatures_00949e7c[];
// src: EXE [0x00949ec0]
extern const char g_szGameSettings_00949ec0[];
// src: EXE [0x00949eac]
extern const char g_szNoCitizenWarning_00949eac[];
// src: EXE [0x00949ee0]
extern const char g_szGameSettings_00949ee0[];
// src: EXE [0x00949ed0]
extern const char g_szNoRewardPopups_00949ed0[];
// src: EXE [0x00949f08]
extern const char g_szGameSettings_00949f08[];
// src: EXE [0x00949ef0]
extern const char g_szNoTileRecommendations_00949ef0[];
// src: EXE [0x00949f28]
extern const char g_szGameSettings_00949f28[];
// src: EXE [0x00949f18]
extern const char g_szCivilianYields_00949f18[];
// src: EXE [0x00949f44]
extern const char g_szGameSettings_00949f44[];
// src: EXE [0x00949f38]
extern const char g_szNoBasicHelp_00949f38[];
// src: EXE [0x00949f64]
extern const char g_szGameSettings_00949f64[];
// src: EXE [0x00949f54]
extern const char g_szStraightZoom_00949f54[];
// src: EXE [0x00949f7c]
extern const char g_szGameSettings_00949f7c[];
// src: EXE [0x00949f74]
extern const char g_szGridOn_00949f74[];
// src: EXE [0x00949f98]
extern const char g_szGameSettings_00949f98[];
// src: EXE [0x00949f8c]
extern const char g_szShowTradeOn_00949f8c[];
// src: EXE [0x00949fb4]
extern const char g_szGameSettings_00949fb4[];
// src: EXE [0x00949fa8]
extern const char g_szScoreList_00949fa8[];
// src: EXE [0x00949fd0]
extern const char g_szGameSettings_00949fd0[];
// src: EXE [0x00949fc4]
extern const char g_szMPScoreList_00949fc4[];
// src: EXE [0x00949fec]
extern const char g_szGameSettings_00949fec[];
// src: EXE [0x00949fe0]
extern const char g_szResourceOn_00949fe0[];
// src: EXE [0x0094a004]
extern const char g_szGameSettings_0094a004[];
// src: EXE [0x00949ffc]
extern const char g_szYieldOn_00949ffc[];
// src: EXE [0x0094a024]
extern const char g_szGameSettings_0094a024[];
// src: EXE [0x0094a014]
extern const char g_szHideTouchHelp_0094a014[];
// src: EXE [0x0094a040]
extern const char g_szGameSettings_0094a040[];
// src: EXE [0x0094a034]
extern const char g_szPolicyInfo_0094a034[];
// src: EXE [0x0094a064]
extern const char g_szGameSettings_0094a064[];
// src: EXE [0x0094a050]
extern const char g_szEnableMapInertia_0094a050[];
// src: EXE [0x0094a084]
extern const char g_szGameSettings_0094a084[];
// src: EXE [0x0094a074]
extern const char g_szSkipIntroVideo_0094a074[];
// src: EXE [0x0094a0b0]
extern const char g_szGameSettings_0094a0b0[];
// src: EXE [0x0094a094]
extern const char g_szMinimalTerrainBuildOnLoad_0094a094[];
// src: EXE [0x0094a0cc]
extern const char g_szGameSettings_0094a0cc[];
// src: EXE [0x0094a0c0]
extern const char g_szDragSpeed_0094a0c0[];
// src: EXE [0x0094a0e8]
extern const char g_szGameSettings_0094a0e8[];
// src: EXE [0x0094a0dc]
extern const char g_szPinchSpeed_0094a0dc[];
// src: EXE [0x0094a118]
extern const char g_szGameSettings_0094a118[];
// src: EXE [0x0094a0f8]
extern const char g_szSinglePlayerAutoEndTurnEnabled_0094a0f8[];
// src: EXE [0x0094a148]
extern const char g_szGameSettings_0094a148[];
// src: EXE [0x0094a128]
extern const char g_szMultiplayerAutoEndTurnEnabled_0094a128[];
// src: EXE [0x0094a178]
extern const char g_szGameSettings_0094a178[];
// src: EXE [0x0094a158]
extern const char g_szSinglePlayerQuickCombatEnabled_0094a158[];
// src: EXE [0x0094a1a8]
extern const char g_szGameSettings_0094a1a8[];
// src: EXE [0x0094a188]
extern const char g_szMultiplayerQuickCombatEnabled_0094a188[];
// src: EXE [0x0094a1dc]
extern const char g_szGameSettings_0094a1dc[];
// src: EXE [0x0094a1b8]
extern const char g_szSinglePlayerQuickMovementEnabled_0094a1b8[];
// src: EXE [0x0094a20c]
extern const char g_szGameSettings_0094a20c[];
// src: EXE [0x0094a1ec]
extern const char g_szMultiplayerQuickMovementEnabled_0094a1ec[];
// src: EXE [0x0094a234]
extern const char g_szGameSettings_0094a234[];
// src: EXE [0x0094a21c]
extern const char g_szQuickSelectionAdvance_0094a21c[];
// src: EXE [0x0094a250]
extern const char g_szGameSettings_0094a250[];
// src: EXE [0x0094a244]
extern const char g_szLANNickName_0094a244[];
// src: EXE [0x0094a278]
extern const char g_szGameSettings_0094a278[];
// src: EXE [0x0094a260]
extern const char g_szTurnNotifySteamInvite_0094a260[];
// src: EXE [0x0094a298]
extern const char g_szGameSettings_0094a298[];
// src: EXE [0x0094a288]
extern const char g_szTurnNotifyEmail_0094a288[];
// src: EXE [0x0094a2c0]
extern const char g_szGameSettings_0094a2c0[];
// src: EXE [0x0094a2a8]
extern const char g_szTurnNotifyEmailAddress_0094a2a8[];
// src: EXE [0x0094a2ec]
extern const char g_szGameSettings_0094a2ec[];
// src: EXE [0x0094a2d0]
extern const char g_szTurnNotifySmtpEmailAddress_0094a2d0[];
// src: EXE [0x0094a310]
extern const char g_szGameSettings_0094a310[];
// src: EXE [0x0094a2fc]
extern const char g_szTurnNotifySmtpHost_0094a2fc[];
// src: EXE [0x0094a334]
extern const char g_szGameSettings_0094a334[];
// src: EXE [0x0094a320]
extern const char g_szTurnNotifySmtpPort_0094a320[];
// src: EXE [0x0094a35c]
extern const char g_szGameSettings_0094a35c[];
// src: EXE [0x0094a344]
extern const char g_szTurnNotifySmtpUsername_0094a344[];
// src: EXE [0x0094a380]
extern const char g_szGameSettings_0094a380[];
// src: EXE [0x0094a36c]
extern const char g_szTurnNotifySmtpTLS_0094a36c[];
// src: EXE [0x0094a3a0]
extern const char g_szInterfaceSettings_0094a3a0[];
// src: EXE [0x0094a390]
extern const char g_szSmallUIAssets_0094a390[];
// src: EXE [0x0094a3c4]
extern const char g_szInterfaceSettings_0094a3c4[];
// src: EXE [0x0094a3b4]
extern const char g_szAutoUIAssets_0094a3b4[];
// src: EXE [0x0094a3e8]
extern const char g_szInterfaceSettings_0094a3e8[];
// src: EXE [0x0094a3d8]
extern const char g_szAutoUnitCycle_0094a3d8[];
// src: EXE [0x0094a40c]
extern const char g_szTutorialSettings_0094a40c[];
// src: EXE [0x0094a3fc]
extern const char g_szAdvisorLevel_0094a3fc[];
// src: EXE [0x0094a43c]
extern const char g_szTutorialSettings_0094a43c[];
// src: EXE [0x0094a420]
extern const char g_szAdvisorBadAttackInterrupt_0094a420[];
// src: EXE [0x0094a46c]
extern const char g_szTutorialSettings_0094a46c[];
// src: EXE [0x0094a450]
extern const char g_szAdvisorCityAttackInterrupt_0094a450[];
// src: EXE [0x0094a48c]
extern const char g_szGameSettings_0094a48c[];
// src: EXE [0x0094a480]
extern const char g_szBindMouse_0094a480[];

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

// src: GUESS (confidence: low)
class File_00496670
{
public:
    // src: GUESS (confidence: low) [0x0046b580]
    void SetSection(const char* szSection);
    // src: GUESS (confidence: low) [0x0046bd20]
    bool SetBool(const char* szKey, const bool* pbValue, const char* szComment);
    // src: GUESS (confidence: low) [0x0046bd50]
    bool SetInt(const char* szKey, const int* piValue, const char* szComment);
    // src: GUESS (confidence: low) [0x0046be70]
    bool SetFloat(const char* szKey, const float* pfValue, const char* szComment);
    // src: GUESS (confidence: low) [0x0046bf70]
    bool SetString(const char* szKey, const char* szValue, const char* szComment);
    int m_ai00[12];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Config_00496670
{
public:
    virtual void Unused00();
    virtual void Unused01();
    virtual void Unused02();
    virtual void Unused03();
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual void Save();
    // src: GUESS (confidence: low)
    __forceinline void SetBool(const char* szSection, const char* szKey, const bool& bValue, const char* szComment)
    {
        m_kFile.SetSection(szSection);
        m_kFile.SetBool(szKey, &bValue, szComment);
        SaveIfChanged();
    }
    // src: GUESS (confidence: low)
    __forceinline void SetInt(const char* szSection, const char* szKey, const int& iValue, const char* szComment)
    {
        m_kFile.SetSection(szSection);
        m_kFile.SetInt(szKey, &iValue, szComment);
        SaveIfChanged();
    }
    // src: GUESS (confidence: low)
    __forceinline void SetFloat(const char* szSection, const char* szKey, const float& fValue, const char* szComment)
    {
        m_kFile.SetSection(szSection);
        m_kFile.SetFloat(szKey, &fValue, szComment);
        SaveIfChanged();
    }
    // src: GUESS (confidence: low)
    __forceinline void SetString(const char* szSection, const char* szKey, const char* szValue, const char* szComment)
    {
        m_kFile.SetSection(szSection);
        m_kFile.SetString(szKey, szValue, szComment);
        SaveIfChanged();
    }
    // src: GUESS (confidence: low)
    __forceinline void SaveIfChanged()
    {
        if (m_bAutoSave && m_bLoaded)
            Save();
    }

    bool m_bLoaded;  // src: GUESS (confidence: low)
    File_00496670 m_kFile;  // src: GUESS (confidence: low)
    bool m_bAutoSave;  // src: GUESS (confidence: low)
};
// The contents of UserSettings.ini.
// src: GUESS (confidence: medium) [0x00b4f550]
extern Config_00496670 g_kConfig_00b4f550;
// The settings in use, and the ones being changed.
// src: GUESS (confidence: low) [0x00b4f5e0]
extern Record_004b44a0 g_kDefaultSettings_004b4680;
// src: GUESS (confidence: low) [0x00b4f6e8]
extern Record_004b44a0 g_kSettings_004b4680;
// src: GUESS (confidence: low) [0x02ea1428]
extern int g_iHeight_00583610;

// src: GUESS (confidence: low)
class Handle_0042c640
{
public:
    virtual void __stdcall Unused00();
    virtual void __stdcall Release();
    virtual void __stdcall Unused02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();
};
// src: GUESS (confidence: low)
class HandlePtr_004b7230
{
public:
    // src: GUESS (confidence: low)
    HandlePtr_004b7230(const HandlePtr_004b7230& kOther);
    // src: GUESS (confidence: low)
    ~HandlePtr_004b7230()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    // src: GUESS (confidence: low)
    Handle_0042c640* Detach()
    {
        Handle_0042c640* pObject = m_pObject;
        m_pObject = 0;
        return pObject;
    }
    Handle_0042c640* m_pObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
HandlePtr_004b7230 CreateHandle_004b7230();

// src: GUESS (confidence: low)
class NetMessage_007c0d40
{
public:
    // src: GUESS (confidence: low) [0x007c0d40]
    NetMessage_007c0d40(int iPlayer, int iOption, bool bValue);
    int m_ai00[15];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_004976c0
{
    // src: GUESS (confidence: low) [0x007d3080]
    void VirtualCall(const void* pvMessage);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_004976c0* g_pHost_004976c0;

// src: GUESS (confidence: low)
struct MessageBody02_004b70c0;
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x004b70c0]
    MessageBody02_004b70c0* PushMessage02();
    int m_ai[10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895008]
extern MessageQueue_005d9d50 g_msgQueues_02895008[];
// src: GUESS (confidence: low) [0x02894a00]
extern int g_handler_02894a00;
// src: GUESS (confidence: low) [0x004b6f80]
void Refresh_007bfc10();

// src: GUESS (confidence: low) [0x004b7230]
void ApplySettings_004b7230(bool bKeepFile)
{
    g_kDefaultSettings_004b4680 = g_kSettings_004b4680;
    if (g_kDefaultSettings_004b4680.m_b18)
        g_kSettings_004b4680.m_b17 = g_kDefaultSettings_004b4680.m_b17 = (unsigned int)g_iHeight_00583610 < 1100;
    if (!bKeepFile)
    {
        g_kConfig_00b4f550.SetInt(g_szAutoSave_00949dcc, g_szTurnsBetweenAutosave_00949db4,
                                  g_kDefaultSettings_004b4680.m_i30, 0);
        g_kConfig_00b4f550.SetInt(g_szAutoSave_00949dec, g_szNumAutosavesKept_00949dd8,
                                  g_kDefaultSettings_004b4680.m_i34, 0);
        g_kConfig_00b4f550.SetInt(g_szGameSettings_00949e08, g_szTooltip1Seconds_00949df8,
                                  g_kDefaultSettings_004b4680.m_i24, 0);
        g_kConfig_00b4f550.SetInt(g_szGameSettings_00949e28, g_szTooltip2Seconds_00949e18,
                                  g_kDefaultSettings_004b4680.m_i28, 0);
        g_kConfig_00b4f550.SetBool(g_szGameSettings_00949e44, g_szDebugMode_00949e38,
                                   g_kDefaultSettings_004b4680.m_b2C, 0);
        g_kConfig_00b4f550.SetBool(g_szGameSettings_00949e6c, g_szAutoWorkersDontReplace_00949e54,
                                   g_kDefaultSettings_004b4680.m_b04, 0);
        g_kConfig_00b4f550.SetBool(g_szGameSettings_00949e9c, g_szAutoWorkersDontRemoveFeatures_00949e7c,
                                   g_kDefaultSettings_004b4680.m_b05, 0);
        g_kConfig_00b4f550.SetBool(g_szGameSettings_00949ec0, g_szNoCitizenWarning_00949eac,
                                   g_kDefaultSettings_004b4680.m_b06, 0);
        g_kConfig_00b4f550.SetBool(g_szGameSettings_00949ee0, g_szNoRewardPopups_00949ed0,
                                   g_kDefaultSettings_004b4680.m_b07, 0);
        g_kConfig_00b4f550.SetBool(g_szGameSettings_00949f08, g_szNoTileRecommendations_00949ef0,
                                   g_kDefaultSettings_004b4680.m_b08, 0);
        g_kConfig_00b4f550.SetBool(g_szGameSettings_00949f28, g_szCivilianYields_00949f18,
                                   g_kDefaultSettings_004b4680.m_b09, 0);
        g_kConfig_00b4f550.SetBool(g_szGameSettings_00949f44, g_szNoBasicHelp_00949f38,
                                   g_kDefaultSettings_004b4680.m_b0A, 0);
        g_kConfig_00b4f550.SetBool(g_szGameSettings_00949f64, g_szStraightZoom_00949f54,
                                   g_kDefaultSettings_004b4680.m_b0B, 0);
        g_kConfig_00b4f550.SetBool(g_szGameSettings_00949f7c, g_szGridOn_00949f74, g_kDefaultSettings_004b4680.m_b0C,
                                   0);
        g_kConfig_00b4f550.SetBool(g_szGameSettings_00949f98, g_szShowTradeOn_00949f8c,
                                   g_kDefaultSettings_004b4680.m_b11, 0);
        g_kConfig_00b4f550.SetBool(g_szGameSettings_00949fb4, g_szScoreList_00949fa8,
                                   g_kDefaultSettings_004b4680.m_b0D, 0);
        g_kConfig_00b4f550.SetBool(g_szGameSettings_00949fd0, g_szMPScoreList_00949fc4,
                                   g_kDefaultSettings_004b4680.m_b0E, 0);
        g_kConfig_00b4f550.SetBool(g_szGameSettings_00949fec, g_szResourceOn_00949fe0,
                                   g_kDefaultSettings_004b4680.m_b0F, 0);
        g_kConfig_00b4f550.SetBool(g_szGameSettings_0094a004, g_szYieldOn_00949ffc, g_kDefaultSettings_004b4680.m_b10,
                                   0);
        g_kConfig_00b4f550.SetBool(g_szGameSettings_0094a024, g_szHideTouchHelp_0094a014,
                                   g_kDefaultSettings_004b4680.m_b12, 0);
        g_kConfig_00b4f550.SetBool(g_szGameSettings_0094a040, g_szPolicyInfo_0094a034,
                                   g_kDefaultSettings_004b4680.m_b13, 0);
        g_kConfig_00b4f550.SetBool(g_szGameSettings_0094a064, g_szEnableMapInertia_0094a050,
                                   g_kDefaultSettings_004b4680.m_b14, 0);
        g_kConfig_00b4f550.SetBool(g_szGameSettings_0094a084, g_szSkipIntroVideo_0094a074,
                                   g_kDefaultSettings_004b4680.m_b15, 0);
        g_kConfig_00b4f550.SetBool(g_szGameSettings_0094a0b0, g_szMinimalTerrainBuildOnLoad_0094a094,
                                   g_kDefaultSettings_004b4680.m_b40, 0);
        g_kConfig_00b4f550.SetFloat(g_szGameSettings_0094a0cc, g_szDragSpeed_0094a0c0,
                                    g_kDefaultSettings_004b4680.m_f44, 0);
        g_kConfig_00b4f550.SetFloat(g_szGameSettings_0094a0e8, g_szPinchSpeed_0094a0dc,
                                    g_kDefaultSettings_004b4680.m_f48, 0);
        g_kConfig_00b4f550.SetBool(g_szGameSettings_0094a118, g_szSinglePlayerAutoEndTurnEnabled_0094a0f8,
                                   g_kDefaultSettings_004b4680.m_b3A, 0);
        g_kConfig_00b4f550.SetBool(g_szGameSettings_0094a148, g_szMultiplayerAutoEndTurnEnabled_0094a128,
                                   g_kDefaultSettings_004b4680.m_b3B, 0);
        g_kConfig_00b4f550.SetBool(g_szGameSettings_0094a178, g_szSinglePlayerQuickCombatEnabled_0094a158,
                                   g_kDefaultSettings_004b4680.m_b3C, 0);
        g_kConfig_00b4f550.SetBool(g_szGameSettings_0094a1a8, g_szMultiplayerQuickCombatEnabled_0094a188,
                                   g_kDefaultSettings_004b4680.m_b3E, 0);
        g_kConfig_00b4f550.SetBool(g_szGameSettings_0094a1dc, g_szSinglePlayerQuickMovementEnabled_0094a1b8,
                                   g_kDefaultSettings_004b4680.m_b3D, 0);
        g_kConfig_00b4f550.SetBool(g_szGameSettings_0094a20c, g_szMultiplayerQuickMovementEnabled_0094a1ec,
                                   g_kDefaultSettings_004b4680.m_b3F, 0);
        g_kConfig_00b4f550.SetBool(g_szGameSettings_0094a234, g_szQuickSelectionAdvance_0094a21c,
                                   g_kDefaultSettings_004b4680.m_b4C, 0);
        g_kConfig_00b4f550.SetString(g_szGameSettings_0094a250, g_szLANNickName_0094a244,
                                     g_kDefaultSettings_004b4680.m_str50.c_str(), 0);
        g_kConfig_00b4f550.SetBool(g_szGameSettings_0094a278, g_szTurnNotifySteamInvite_0094a260,
                                   g_kDefaultSettings_004b4680.m_b6C, 0);
        g_kConfig_00b4f550.SetBool(g_szGameSettings_0094a298, g_szTurnNotifyEmail_0094a288,
                                   g_kDefaultSettings_004b4680.m_b6D, 0);
        g_kConfig_00b4f550.SetString(g_szGameSettings_0094a2c0, g_szTurnNotifyEmailAddress_0094a2a8,
                                     g_kDefaultSettings_004b4680.m_str70.c_str(), 0);
        g_kConfig_00b4f550.SetString(g_szGameSettings_0094a2ec, g_szTurnNotifySmtpEmailAddress_0094a2d0,
                                     g_kDefaultSettings_004b4680.m_str8C.c_str(), 0);
        g_kConfig_00b4f550.SetString(g_szGameSettings_0094a310, g_szTurnNotifySmtpHost_0094a2fc,
                                     g_kDefaultSettings_004b4680.m_strA8.c_str(), 0);
        g_kConfig_00b4f550.SetInt(g_szGameSettings_0094a334, g_szTurnNotifySmtpPort_0094a320,
                                  g_kDefaultSettings_004b4680.m_iC4, 0);
        g_kConfig_00b4f550.SetString(g_szGameSettings_0094a35c, g_szTurnNotifySmtpUsername_0094a344,
                                     g_kDefaultSettings_004b4680.m_strC8.c_str(), 0);
        g_kConfig_00b4f550.SetBool(g_szGameSettings_0094a380, g_szTurnNotifySmtpTLS_0094a36c,
                                   g_kDefaultSettings_004b4680.m_b100, 0);
        g_kConfig_00b4f550.SetBool(g_szInterfaceSettings_0094a3a0, g_szSmallUIAssets_0094a390,
                                   g_kDefaultSettings_004b4680.m_b17, 0);
        g_kConfig_00b4f550.SetBool(g_szInterfaceSettings_0094a3c4, g_szAutoUIAssets_0094a3b4,
                                   g_kDefaultSettings_004b4680.m_b18, 0);
        g_kConfig_00b4f550.SetBool(g_szInterfaceSettings_0094a3e8, g_szAutoUnitCycle_0094a3d8,
                                   g_kDefaultSettings_004b4680.m_b19, 0);
        g_kConfig_00b4f550.SetInt(g_szTutorialSettings_0094a40c, g_szAdvisorLevel_0094a3fc,
                                  g_kDefaultSettings_004b4680.m_i00, 0);
        g_kConfig_00b4f550.SetBool(g_szTutorialSettings_0094a43c, g_szAdvisorBadAttackInterrupt_0094a420,
                                   g_kDefaultSettings_004b4680.m_b38, 0);
        g_kConfig_00b4f550.SetBool(g_szTutorialSettings_0094a46c, g_szAdvisorCityAttackInterrupt_0094a450,
                                   g_kDefaultSettings_004b4680.m_b39, 0);
        g_kConfig_00b4f550.SetInt(g_szGameSettings_0094a48c, g_szBindMouse_0094a480,
                                  g_kDefaultSettings_004b4680.m_i20, 0);
    }
    if (g_pHost_004976c0)
    {
        Handle_0042c640* const pGame = CreateHandle_004b7230().Detach();
        const int iPlayer = pGame->GetActivePlayer();
        if (iPlayer != -1)
        {
            NetMessage_007c0d40 kFirst(iPlayer, 5, g_kDefaultSettings_004b4680.m_b04);
            g_pHost_004976c0->VirtualCall(&kFirst);
            NetMessage_007c0d40 kSecond(iPlayer, 7, g_kDefaultSettings_004b4680.m_b05);
            g_pHost_004976c0->VirtualCall(&kSecond);
            NetMessage_007c0d40 kThird(iPlayer, 0xdfa69818, g_kDefaultSettings_004b4680.m_b4C);
            g_pHost_004976c0->VirtualCall(&kThird);
        }
        pGame->Release();
    }
    Refresh_007bfc10();
    g_msgQueues_02895008[g_handler_02894a00].PushMessage02();
}
