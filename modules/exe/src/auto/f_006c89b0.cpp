// c5d-cflags: -/EHsc +/GS-
// Small members of the engine's utility interface, which the game core calls: most of them pass the
// call on to the net host, to the game setup or to the Steam statistics, or send one network message.
#include "GameHandle_0042c640.h"
#include <string>

// src: SDK
enum EAchievement
{
};
// src: SDK
enum ESteamStat
{
};
// src: SDK
enum FaithPurchaseTypes
{
};
// src: SDK
enum LeagueTypes
{
};
// src: SDK
enum PlayerTypes
{
};
// src: SDK
enum UnitTypes
{
};
// src: SDK
class CvString : public std::string
{
};

// The game setup object behind CreateHandle_004455d0, seen as the table of the getters used here.
// src: GUESS (confidence: low)
class GameSetup_006c89b0
{
public:
    virtual void __stdcall v00() = 0;
    virtual void __stdcall v01() = 0;
    virtual void __stdcall v02() = 0;
    virtual void __stdcall v03() = 0;
    virtual void __stdcall v04() = 0;
    virtual void __stdcall v05() = 0;
    virtual void __stdcall v06() = 0;
    virtual void __stdcall v07() = 0;
    virtual void __stdcall v08() = 0;
    // src: GUESS (confidence: low)
    virtual CvString __stdcall GetCivAdjective(int iIndex) = 0;
    // src: GUESS (confidence: low)
    virtual CvString __stdcall GetCivAdjectiveKey(int iIndex) = 0;
    // src: GUESS (confidence: low)
    virtual CvString __stdcall GetCivDescription(int iIndex) = 0;
    // src: GUESS (confidence: low)
    virtual CvString __stdcall GetCivDescriptionKey(int iIndex) = 0;
    virtual void __stdcall v0d() = 0;
    virtual void __stdcall v0e() = 0;
    // src: GUESS (confidence: low)
    virtual CvString __stdcall GetCivShortDesc(int iIndex) = 0;
    // src: GUESS (confidence: low)
    virtual CvString __stdcall GetCivShortDescKey(int iIndex) = 0;
    virtual void __stdcall v11() = 0;
    virtual void __stdcall v12() = 0;
    virtual void __stdcall v13() = 0;
    virtual void __stdcall v14() = 0;
    virtual void __stdcall v15() = 0;
    virtual void __stdcall v16() = 0;
    virtual void __stdcall v17() = 0;
    virtual void __stdcall v18() = 0;
    virtual void __stdcall v19() = 0;
    virtual void __stdcall v1a() = 0;
    virtual void __stdcall v1b() = 0;
    virtual void __stdcall v1c() = 0;
    virtual void __stdcall v1d() = 0;
    virtual void __stdcall v1e() = 0;
    virtual void __stdcall v1f() = 0;
    virtual void __stdcall v20() = 0;
    virtual void __stdcall v21() = 0;
    virtual void __stdcall v22() = 0;
    virtual void __stdcall v23() = 0;
    virtual void __stdcall v24() = 0;
    virtual void __stdcall v25() = 0;
    virtual void __stdcall v26() = 0;
    virtual void __stdcall v27() = 0;
    virtual void __stdcall v28() = 0;
    virtual void __stdcall v29() = 0;
    virtual void __stdcall v2a() = 0;
    virtual void __stdcall v2b() = 0;
    virtual void __stdcall v2c() = 0;
    virtual void __stdcall v2d() = 0;
    virtual void __stdcall v2e() = 0;
    virtual void __stdcall v2f() = 0;
    virtual void __stdcall v30() = 0;
    virtual void __stdcall v31() = 0;
    virtual void __stdcall v32() = 0;
    virtual void __stdcall v33() = 0;
    virtual void __stdcall v34() = 0;
    virtual void __stdcall v35() = 0;
    virtual void __stdcall v36() = 0;
    virtual void __stdcall v37() = 0;
    virtual void __stdcall v38() = 0;
    virtual void __stdcall v39() = 0;
    virtual void __stdcall v3a() = 0;
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsWBMapScript() = 0;
    virtual void __stdcall v3c() = 0;
    virtual void __stdcall v3d() = 0;
    // src: GUESS (confidence: low)
    virtual CvString __stdcall GetPlayerName(int iIndex) = 0;
    // src: GUESS (confidence: low)
    virtual CvString __stdcall GetPlayerNameKey(int iIndex) = 0;
    virtual void __stdcall v40() = 0;
    virtual void __stdcall v41() = 0;
    virtual void __stdcall v42() = 0;
    virtual void __stdcall v43() = 0;
    virtual void __stdcall v44() = 0;
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsWBMapNoPlayers() = 0;
    virtual void __stdcall v46() = 0;
    virtual void __stdcall v47() = 0;
    virtual void __stdcall v48() = 0;
    virtual void __stdcall v49() = 0;
    virtual void __stdcall v4a() = 0;
    virtual void __stdcall v4b() = 0;
    virtual void __stdcall v4c() = 0;
    virtual void __stdcall v4d() = 0;
    virtual void __stdcall v4e() = 0;
    virtual void __stdcall v4f() = 0;
    // src: GUESS (confidence: low)
    virtual CvString __stdcall GetPlayerDisplayNickName(int iIndex) = 0;
    virtual void __stdcall v51() = 0;
    virtual void __stdcall v52() = 0;
    virtual void __stdcall v53() = 0;
    virtual void __stdcall v54() = 0;
    virtual void __stdcall v55() = 0;
    virtual void __stdcall v56() = 0;
    virtual void __stdcall v57() = 0;
    virtual void __stdcall v58() = 0;
    virtual void __stdcall v59() = 0;
    virtual void __stdcall v5a() = 0;
    virtual void __stdcall v5b() = 0;
    virtual void __stdcall v5c() = 0;
    virtual void __stdcall v5d() = 0;
    virtual void __stdcall v5e() = 0;
    virtual void __stdcall v5f() = 0;
    virtual void __stdcall v60() = 0;
    virtual void __stdcall v61() = 0;
    virtual void __stdcall v62() = 0;
    virtual void __stdcall v63() = 0;
    virtual void __stdcall v64() = 0;
    virtual void __stdcall v65() = 0;
    virtual void __stdcall v66() = 0;
    virtual void __stdcall v67() = 0;
    virtual void __stdcall v68() = 0;
    virtual void __stdcall v69() = 0;
    virtual void __stdcall v6a() = 0;
    virtual void __stdcall v6b() = 0;
    virtual void __stdcall v6c() = 0;
    virtual void __stdcall v6d() = 0;
    virtual void __stdcall v6e() = 0;
    virtual void __stdcall v6f() = 0;
    virtual void __stdcall v70() = 0;
    virtual void __stdcall v71() = 0;
    virtual void __stdcall v72() = 0;
    virtual void __stdcall v73() = 0;
    virtual void __stdcall v74() = 0;
    virtual void __stdcall v75() = 0;
    virtual void __stdcall v76() = 0;
    virtual void __stdcall v77() = 0;
    virtual void __stdcall v78() = 0;
    virtual void __stdcall v79() = 0;
    virtual void __stdcall v7a() = 0;
    virtual void __stdcall v7b() = 0;
    virtual void __stdcall v7c() = 0;
    virtual void __stdcall v7d() = 0;
    virtual void __stdcall v7e() = 0;
    virtual void __stdcall v7f() = 0;
    virtual void __stdcall v80() = 0;
    virtual void __stdcall v81() = 0;
    virtual void __stdcall v82() = 0;
    virtual void __stdcall v83() = 0;
    virtual void __stdcall v84() = 0;
    virtual void __stdcall v85() = 0;
    virtual void __stdcall v86() = 0;
    virtual void __stdcall v87() = 0;
    virtual void __stdcall v88() = 0;
    virtual void __stdcall v89() = 0;
    virtual void __stdcall v8a() = 0;
    virtual void __stdcall v8b() = 0;
    virtual void __stdcall v8c() = 0;
    virtual void __stdcall v8d() = 0;
    virtual void __stdcall v8e() = 0;
    virtual void __stdcall v8f() = 0;
    virtual void __stdcall v90() = 0;
    virtual void __stdcall v91() = 0;
    virtual void __stdcall v92() = 0;
    virtual void __stdcall v93() = 0;
    virtual void __stdcall v94() = 0;
    virtual void __stdcall v95() = 0;
    virtual void __stdcall v96() = 0;
    virtual void __stdcall v97() = 0;
    virtual void __stdcall v98() = 0;
    virtual void __stdcall v99() = 0;
    virtual void __stdcall v9a() = 0;
    virtual void __stdcall v9b() = 0;
    virtual void __stdcall v9c() = 0;
    virtual void __stdcall v9d() = 0;
    virtual void __stdcall v9e() = 0;
    virtual void __stdcall v9f() = 0;
    virtual void __stdcall va0() = 0;
    virtual void __stdcall va1() = 0;
    virtual void __stdcall va2() = 0;
    virtual void __stdcall va3() = 0;
    virtual void __stdcall va4() = 0;
    virtual void __stdcall va5() = 0;
    virtual void __stdcall va6() = 0;
    virtual void __stdcall va7() = 0;
    virtual void __stdcall va8() = 0;
    virtual void __stdcall va9() = 0;
    virtual void __stdcall vaa() = 0;
    virtual void __stdcall vab() = 0;
    virtual void __stdcall vac() = 0;
    virtual void __stdcall vad() = 0;
    virtual void __stdcall vae() = 0;
    virtual void __stdcall vaf() = 0;
    virtual void __stdcall vb0() = 0;
    virtual void __stdcall vb1() = 0;
    virtual void __stdcall vb2() = 0;
    virtual void __stdcall vb3() = 0;
    virtual void __stdcall vb4() = 0;
    virtual void __stdcall vb5() = 0;
    virtual void __stdcall vb6() = 0;
    virtual void __stdcall vb7() = 0;
    virtual void __stdcall vb8() = 0;
    virtual void __stdcall vb9() = 0;
    virtual void __stdcall vba() = 0;
    virtual void __stdcall vbb() = 0;
    virtual void __stdcall vbc() = 0;
    virtual void __stdcall vbd() = 0;
    virtual void __stdcall vbe() = 0;
    virtual void __stdcall vbf() = 0;
    virtual void __stdcall vc0() = 0;
    // src: GUESS (confidence: low)
    virtual bool __stdcall GetTransferredMap() = 0;
};
// The setup object, kept alive by its handle until the end of the statement.
#define SETUP ((GameSetup_006c89b0*)CreateHandle_004455d0().m_object)

// The part all network messages start with.
// src: GUESS (confidence: low)
struct NetMessageBase_006c89b0
{
    // src: GUESS (confidence: low)
    int m_aiHeader[12];
};
// src: GUESS (confidence: low)
class NetMessage_007bf660 : public NetMessageBase_006c89b0
{
public:
    // src: GUESS (confidence: low) [0x007bf660]
    NetMessage_007bf660(int iArg0, int iArg1, int iArg2, int iArg3, bool bArg4);
    // src: GUESS (confidence: low)
    int m_iArg0;
    // src: GUESS (confidence: low)
    int m_iArg1;
    // src: GUESS (confidence: low)
    int m_iArg2;
    // src: GUESS (confidence: low)
    int m_iArg3;
    // src: GUESS (confidence: low)
    bool m_bArg4;
};
// src: GUESS (confidence: low)
class NetMessage_007bf730 : public NetMessageBase_006c89b0
{
public:
    // src: GUESS (confidence: low) [0x007bf730]
    NetMessage_007bf730(int iArg0, int iArg1, int iArg2);
    // src: GUESS (confidence: low)
    int m_iArg0;
    // src: GUESS (confidence: low)
    int m_iArg1;
    // src: GUESS (confidence: low)
    int m_iArg2;
};
// src: GUESS (confidence: low)
class NetMessage_007bf790 : public NetMessageBase_006c89b0
{
public:
    // src: GUESS (confidence: low) [0x007bf790]
    NetMessage_007bf790(int iArg0, int iArg1, int iArg2, int iArg3, int iArg4);
    // src: GUESS (confidence: low)
    int m_iArg0;
    // src: GUESS (confidence: low)
    int m_iArg1;
    // src: GUESS (confidence: low)
    int m_iArg2;
    // src: GUESS (confidence: low)
    int m_iArg3;
    // src: GUESS (confidence: low)
    int m_iArg4;
};
// src: GUESS (confidence: low)
class NetMessage_007bf800 : public NetMessageBase_006c89b0
{
public:
    // src: GUESS (confidence: low) [0x007bf800]
    NetMessage_007bf800(int iArg0, int iArg1, int iArg2, int iArg3, int iArg4);
    // src: GUESS (confidence: low)
    int m_iArg0;
    // src: GUESS (confidence: low)
    int m_iArg1;
    // src: GUESS (confidence: low)
    int m_iArg2;
    // src: GUESS (confidence: low)
    int m_iArg3;
    // src: GUESS (confidence: low)
    int m_iArg4;
};
// src: GUESS (confidence: low)
class NetMessage_007bf870 : public NetMessageBase_006c89b0
{
public:
    // src: GUESS (confidence: low) [0x007bf870]
    NetMessage_007bf870(int iArg0, int iArg1, int iArg2);
    // src: GUESS (confidence: low)
    int m_iArg0;
    // src: GUESS (confidence: low)
    int m_iArg1;
    // src: GUESS (confidence: low)
    int m_iArg2;
};
// src: GUESS (confidence: low)
class NetMessage_007bf940 : public NetMessageBase_006c89b0
{
public:
    // src: GUESS (confidence: low) [0x007bf940]
    NetMessage_007bf940(int iArg0, int iArg1, int iArg2);
    // src: GUESS (confidence: low)
    int m_iArg0;
    // src: GUESS (confidence: low)
    int m_iArg1;
    // src: GUESS (confidence: low)
    int m_iArg2;
};
// src: GUESS (confidence: low)
class NetMessage_007bf9a0 : public NetMessageBase_006c89b0
{
public:
    // src: GUESS (confidence: low) [0x007bf9a0]
    NetMessage_007bf9a0(int iArg0, int iArg1, const char* szArg2);
    // src: GUESS (confidence: low)
    int m_iArg0;
    // src: GUESS (confidence: low)
    int m_iArg1;
    // src: GUESS (confidence: low)
    char m_acArg2[0x80];
};
// src: GUESS (confidence: low)
class NetMessage_007bfa30 : public NetMessageBase_006c89b0
{
public:
    // src: GUESS (confidence: low) [0x007bfa30]
    NetMessage_007bfa30(int iArg0, int iArg1, int iArg2);
    // src: GUESS (confidence: low)
    int m_iArg0;
    // src: GUESS (confidence: low)
    int m_iArg1;
    // src: GUESS (confidence: low)
    int m_iArg2;
};
// src: GUESS (confidence: low)
class NetMessage_007c2000 : public NetMessageBase_006c89b0
{
public:
    // src: GUESS (confidence: low) [0x007c2000]
    NetMessage_007c2000(int iArg0, int iArg1);
    // src: GUESS (confidence: low)
    int m_iArg0;
    // src: GUESS (confidence: low)
    int m_iArg1;
};
// src: GUESS (confidence: low)
class NetMessage_007c2030 : public NetMessageBase_006c89b0
{
public:
    // src: GUESS (confidence: low) [0x007c2030]
    NetMessage_007c2030(int iArg0, int iArg1);
    // src: GUESS (confidence: low)
    int m_iArg0;
    // src: GUESS (confidence: low)
    int m_iArg1;
};
// src: GUESS (confidence: low)
class NetMessage_007c2060 : public NetMessageBase_006c89b0
{
public:
    // src: GUESS (confidence: low) [0x007c2060]
    NetMessage_007c2060(int iArg0, int iArg1);
    // src: GUESS (confidence: low)
    int m_iArg0;
    // src: GUESS (confidence: low)
    int m_iArg1;
};
// src: GUESS (confidence: low)
class NetMessage_007c2200 : public NetMessageBase_006c89b0
{
public:
    // src: GUESS (confidence: low) [0x007c2200]
    NetMessage_007c2200(int iArg0, int iArg1);
    // src: GUESS (confidence: low)
    int m_iArg0;
    // src: GUESS (confidence: low)
    int m_iArg1;
};

// src: GUESS (confidence: low)
class NetSlotMessage_007c5ff0;
// src: GUESS (confidence: low)
class Achievements_004a1450
{
public:
    // src: GUESS (confidence: low) [0x004a1450]
    bool Unlock(int iAchievement);
    // src: GUESS (confidence: low) [0x004a1550]
    bool SetStat_004a1550(int iStat, int iValue);
    // src: GUESS (confidence: low) [0x004a1620]
    bool IncrementStat_004a1620(int iStat);
    // src: GUESS (confidence: low) [0x004a1720]
    bool IncrementStatAndUnlock_004a1720(int iStat, int iThreshold, int iAchievement);
};
// src: GUESS (confidence: low)
class Class_004a1250
{
public:
    // src: GUESS (confidence: low) [0x004a1250]
    bool fn_004a1250(int iAchievement);
};
// src: GUESS (confidence: low)
class Stats_004a1290
{
public:
    // src: GUESS (confidence: low) [0x004a1290]
    bool GetStat(int iStat, int* piValue);
};
// src: GUESS (confidence: low)
class Host_005e88c0
{
public:
    // src: GUESS (confidence: low) [0x007d3130]
    bool IsLobbyReady();
    // src: GUESS (confidence: low) [0x007d5540]
    bool IsSlotLoaded(int iSlot);
    // src: GUESS (confidence: low) [0x007d3080]
    void Send(NetSlotMessage_007c5ff0* pMessage);
    // src: GUESS (confidence: low)
    char m_ac00[0x10];
    // src: GUESS (confidence: low)
    Achievements_004a1450 m_kAchievements;
};
// src: GUESS (confidence: low)
class NetLog_007d3270
{
public:
    // src: GUESS (confidence: low) [0x007d3270]
    void Log(const std::string& strText);
};
// src: GUESS (confidence: low)
class Owner_007d8650
{
public:
    // src: GUESS (confidence: low) [0x007d85e0]
    void Add_007d85e0(int iPlayer);
};
// src: GUESS (confidence: low)
class Host_007d4b10
{
public:
    // src: GUESS (confidence: low) [0x007d6ee0]
    void HandleWaiting();
};
// src: GUESS (confidence: low)
class Host_007d3360
{
public:
    // src: GUESS (confidence: low) [0x007d3360]
    bool GetSlotFlag(unsigned int uiSlot) const;
};
// src: GUESS (confidence: low)
class Registry_004933d0
{
public:
    // src: GUESS (confidence: low)
    char m_ac00[0x88];
    // src: GUESS (confidence: low)
    bool m_bTunerConnected;
    // src: GUESS (confidence: low)
    bool m_b89;
    // src: GUESS (confidence: low)
    bool m_bTunerEverConnected;
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // src: GUESS (confidence: low) [0x00492b30]
    bool ShouldValidateDatabase_00492b30();
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_005e88c0* g_netHost_02c712e4;
// src: GUESS (confidence: low) [0x02c62ec8]
extern Registry_004933d0* g_pkRegistry_004933d0;
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low) [0x007d2370]
bool NetTurnUpdate_007d2370(int iMessage);
// src: GUESS (confidence: low) [0x007d1250]
bool GetFlag_02de0446(int iPlayer);
// src: GUESS (confidence: low) [0x007d1220]
bool GetFlag_02de0445(int iPlayer);
// src: GUESS (confidence: low) [0x007d1ef0]
bool CheckNetTurn_007d1ef0(int iPlayer);
// src: GUESS (confidence: low) [0x007d1340]
void ResetNetSlots_007d1340(int iTurn);
// src: GUESS (confidence: low) [0x007d22c0]
void ClearNetFlagsForPlayer_007d22c0(int iPlayer);
// src: GUESS (confidence: low) [0x007bdc00]
void LogNetMessage_007bdc00(const std::string& strText);

// src: SDK
class CvEngineUtilityImpl
{
public:
    // src: SDK [0x006c89b0]
    virtual bool IsHost() const;
    // src: SDK [0x006c89e0]
    virtual void netMessageDebugLog(const std::string& logMessage) const;
    // src: SDK [0x006c8b60]
    virtual void sendTurnReminder(PlayerTypes toPlayer);
    // src: SDK [0x006c8ce0]
    virtual void NetMessageDebug(const std::string& strText) const;
    // src: SDK [0x006c8cf0]
    virtual void UnlockAchievement(EAchievement eAchievement);
    // src: SDK [0x006c8d00]
    virtual bool IsAchievementUnlocked(EAchievement eAchievement) const;
    // src: SDK [0x006c8d10]
    virtual bool GetSteamStat(ESteamStat eStat, int* pStat) const;
    // src: SDK [0x006c8d20]
    virtual bool SetSteamStat(ESteamStat eStat, int nStat);
    // src: SDK [0x006c8d30]
    virtual bool IncrementSteamStat(ESteamStat eStat);
    // src: SDK [0x006c8d40]
    virtual bool IncrementSteamStatAndUnlock(ESteamStat eStat, int nThreshold, EAchievement eAchievement);
    // src: SDK [0x006c8e20]
    virtual void GameplayTurnChanged(int iNewTurn);
    // src: SDK [0x006c8e30]
    virtual void GameplayActivePlayerChanged(PlayerTypes eNewPlayer);
    // src: SDK [0x006c8f00]
    virtual void FlushTurnReminders();
    // src: SDK [0x006c8f10]
    virtual bool IsPlayerKicked(int iPlayerID);
    // src: SDK [0x006c8f20]
    virtual bool IsPlayerHotJoining(int iPlayerID);
    // src: SDK [0x006c8f70]
    virtual bool ShouldValidateGameDatabase() const;
    // src: SDK [0x006c9320]
    virtual bool TunerConnected();
    // src: SDK [0x006c9340]
    virtual bool TunerEverConnected();
    // src: SDK [0x006c9b90]
    virtual void SendMoveSpy(PlayerTypes ePlayer, int iSpyIndex, int iTargetPlayer, int iTargetCity, bool bAsDiplomat);
    // src: SDK [0x006c9c00]
    virtual void SendFaithPurchase(PlayerTypes ePlayer, FaithPurchaseTypes eFaithPurchaseType, int iFaithPurchaseIndex);
    // src: SDK [0x006c9c30]
    virtual void SendLeagueVoteEnact(LeagueTypes eLeague, int iResolutionID, PlayerTypes eVoter, int iNumVotes,
                                     int iChoice);
    // src: SDK [0x006c9c70]
    virtual void SendLeagueVoteRepeal(LeagueTypes eLeague, int iResolutionID, PlayerTypes eVoter, int iNumVotes,
                                      int iChoice);
    // src: SDK [0x006c9cb0]
    virtual void SendLeagueVoteAbstain(LeagueTypes eLeague, PlayerTypes eVoter, int iNumVotes);
    // src: SDK [0x006c9d20]
    virtual void SendLeagueProposeRepeal(LeagueTypes eLeague, int iResolutionID, PlayerTypes eProposer);
    // src: SDK [0x006c9d50]
    virtual void SendLeagueEditName(LeagueTypes eLeague, PlayerTypes ePlayer, const char* szCustomName);
    // src: SDK [0x006c9e40]
    virtual bool HasSentTurnComplete();
    // src: SDK [0x006c9ea0]
    virtual bool HasSentTurnAllComplete();
    // src: SDK [0x006ca0c0]
    virtual bool sendTurnUnready();
    // src: SDK [0x006cb0f0]
    virtual void sendGreatPersonChoice(PlayerTypes ePlayer, UnitTypes eUnit);
    // src: SDK [0x006cb120]
    virtual void sendMayaBonusChoice(PlayerTypes ePlayer, UnitTypes eUnit);
    // src: SDK [0x006cb150]
    virtual void sendFaithGreatPersonChoice(PlayerTypes ePlayer, UnitTypes eUnit);
    // src: GUESS (confidence: low) [0x006cb200]
    virtual void SendNetMessage_006cb200(PlayerTypes ePlayer, int iValue);
    // src: SDK [0x006cb400]
    virtual void sendSetSwappableGreatWork(PlayerTypes ePlayer, int iWorkClass, int iWorkIndex);
    // src: SDK [0x006cb5a0]
    virtual bool getTransferredMap();
    // src: SDK [0x006cb5e0]
    virtual bool isWBMapScript();
    // src: SDK [0x006cb620]
    virtual bool isWBMapNoPlayers();
    // src: SDK [0x006cb660]
    virtual CvString getPlayerName(int iIndex, unsigned int uiForm);
    // src: SDK [0x006cb6a0]
    virtual CvString getPlayerNameKey(int iIndex);
    // src: SDK [0x006cb6e0]
    virtual CvString getPlayerDisplayNickName(int iIndex);
    // src: SDK [0x006cb720]
    virtual CvString getCivDescription(int iIndex, unsigned int uiForm);
    // src: SDK [0x006cb760]
    virtual CvString getCivDescriptionKey(int iIndex);
    // src: SDK [0x006cb7a0]
    virtual CvString getCivShortDesc(int iIndex, unsigned int uiForm);
    // src: SDK [0x006cb7e0]
    virtual CvString getCivShortDescKey(int iIndex);
    // src: SDK [0x006cb820]
    virtual CvString getCivAdjective(int iIndex, unsigned int uiForm);
    // src: SDK [0x006cb860]
    virtual CvString getCivAdjectiveKey(int iIndex);
};

// src: SDK [0x006c89b0]
bool CvEngineUtilityImpl::IsHost() const
{
    return g_netHost_02c712e4->IsLobbyReady();
}

// src: SDK [0x006c89e0]
void CvEngineUtilityImpl::netMessageDebugLog(const std::string& logMessage) const
{
    ((NetLog_007d3270*)g_netHost_02c712e4)->Log(logMessage);
}

// src: SDK [0x006c8b60]
void CvEngineUtilityImpl::sendTurnReminder(PlayerTypes toPlayer)
{
    ((Owner_007d8650*)g_netHost_02c712e4)->Add_007d85e0(toPlayer);
}

// src: SDK [0x006c8ce0]
void CvEngineUtilityImpl::NetMessageDebug(const std::string& strText) const
{
    LogNetMessage_007bdc00(strText);
}

// src: SDK [0x006c8cf0]
void CvEngineUtilityImpl::UnlockAchievement(EAchievement eAchievement)
{
    g_netHost_02c712e4->m_kAchievements.Unlock(eAchievement);
}

// src: SDK [0x006c8d00]
bool CvEngineUtilityImpl::IsAchievementUnlocked(EAchievement eAchievement) const
{
    return ((Class_004a1250&)g_netHost_02c712e4->m_kAchievements).fn_004a1250(eAchievement);
}

// src: SDK [0x006c8d10]
bool CvEngineUtilityImpl::GetSteamStat(ESteamStat eStat, int* pStat) const
{
    return ((Stats_004a1290&)g_netHost_02c712e4->m_kAchievements).GetStat(eStat, pStat);
}

// src: SDK [0x006c8d20]
bool CvEngineUtilityImpl::SetSteamStat(ESteamStat eStat, int nStat)
{
    return g_netHost_02c712e4->m_kAchievements.SetStat_004a1550(eStat, nStat);
}

// src: SDK [0x006c8d30]
bool CvEngineUtilityImpl::IncrementSteamStat(ESteamStat eStat)
{
    return g_netHost_02c712e4->m_kAchievements.IncrementStat_004a1620(eStat);
}

// src: SDK [0x006c8d40]
bool CvEngineUtilityImpl::IncrementSteamStatAndUnlock(ESteamStat eStat, int nThreshold, EAchievement eAchievement)
{
    return g_netHost_02c712e4->m_kAchievements.IncrementStatAndUnlock_004a1720(eStat, nThreshold, eAchievement);
}

// src: SDK [0x006c8e20]
void CvEngineUtilityImpl::GameplayTurnChanged(int iNewTurn)
{
    ResetNetSlots_007d1340(iNewTurn);
}

// src: SDK [0x006c8e30]
void CvEngineUtilityImpl::GameplayActivePlayerChanged(PlayerTypes eNewPlayer)
{
    ClearNetFlagsForPlayer_007d22c0(eNewPlayer);
}

// src: SDK [0x006c8f00]
void CvEngineUtilityImpl::FlushTurnReminders()
{
    ((Host_007d4b10*)g_netHost_02c712e4)->HandleWaiting();
}

// src: SDK [0x006c8f10]
bool CvEngineUtilityImpl::IsPlayerKicked(int iPlayerID)
{
    return ((Host_007d3360*)g_netHost_02c712e4)->GetSlotFlag(iPlayerID);
}

// src: SDK [0x006c8f20]
bool CvEngineUtilityImpl::IsPlayerHotJoining(int iPlayerID)
{
    return g_netHost_02c712e4->IsSlotLoaded(iPlayerID);
}

// src: SDK [0x006c8f70]
bool CvEngineUtilityImpl::ShouldValidateGameDatabase() const
{
    return g_pEngineOwner_0076c1c0->ShouldValidateDatabase_00492b30();
}

// src: SDK [0x006c9320]
bool CvEngineUtilityImpl::TunerConnected()
{
    return g_pkRegistry_004933d0 && g_pkRegistry_004933d0->m_bTunerConnected;
}

// src: SDK [0x006c9340]
bool CvEngineUtilityImpl::TunerEverConnected()
{
    return g_pkRegistry_004933d0 && g_pkRegistry_004933d0->m_bTunerEverConnected;
}

// src: SDK [0x006c9b90]
void CvEngineUtilityImpl::SendMoveSpy(PlayerTypes ePlayer, int iSpyIndex, int iTargetPlayer, int iTargetCity,
                                      bool bAsDiplomat)
{
    NetMessage_007bf660 kMessage(ePlayer, iSpyIndex, iTargetPlayer, iTargetCity, bAsDiplomat);
    g_netHost_02c712e4->Send((NetSlotMessage_007c5ff0*)&kMessage);
}

// src: SDK [0x006c9c00]
void CvEngineUtilityImpl::SendFaithPurchase(PlayerTypes ePlayer, FaithPurchaseTypes eFaithPurchaseType,
                                            int iFaithPurchaseIndex)
{
    NetMessage_007bf730 kMessage(ePlayer, eFaithPurchaseType, iFaithPurchaseIndex);
    g_netHost_02c712e4->Send((NetSlotMessage_007c5ff0*)&kMessage);
}

// src: SDK [0x006c9c30]
void CvEngineUtilityImpl::SendLeagueVoteEnact(LeagueTypes eLeague, int iResolutionID, PlayerTypes eVoter,
                                              int iNumVotes, int iChoice)
{
    NetMessage_007bf790 kMessage(eLeague, iResolutionID, eVoter, iNumVotes, iChoice);
    g_netHost_02c712e4->Send((NetSlotMessage_007c5ff0*)&kMessage);
}

// src: SDK [0x006c9c70]
void CvEngineUtilityImpl::SendLeagueVoteRepeal(LeagueTypes eLeague, int iResolutionID, PlayerTypes eVoter,
                                               int iNumVotes, int iChoice)
{
    NetMessage_007bf800 kMessage(eLeague, iResolutionID, eVoter, iNumVotes, iChoice);
    g_netHost_02c712e4->Send((NetSlotMessage_007c5ff0*)&kMessage);
}

// src: SDK [0x006c9cb0]
void CvEngineUtilityImpl::SendLeagueVoteAbstain(LeagueTypes eLeague, PlayerTypes eVoter, int iNumVotes)
{
    NetMessage_007bf870 kMessage(eLeague, eVoter, iNumVotes);
    g_netHost_02c712e4->Send((NetSlotMessage_007c5ff0*)&kMessage);
}

// src: SDK [0x006c9d20]
void CvEngineUtilityImpl::SendLeagueProposeRepeal(LeagueTypes eLeague, int iResolutionID, PlayerTypes eProposer)
{
    NetMessage_007bf940 kMessage(eLeague, iResolutionID, eProposer);
    g_netHost_02c712e4->Send((NetSlotMessage_007c5ff0*)&kMessage);
}

// src: SDK [0x006c9d50]
void CvEngineUtilityImpl::SendLeagueEditName(LeagueTypes eLeague, PlayerTypes ePlayer, const char* szCustomName)
{
    NetMessage_007bf9a0 kMessage(eLeague, ePlayer, szCustomName);
    g_netHost_02c712e4->Send((NetSlotMessage_007c5ff0*)&kMessage);
}

// src: SDK [0x006c9e40]
bool CvEngineUtilityImpl::HasSentTurnComplete()
{
    GameObject_0042c640* pGame = CreateHandle_0042c640().Detach();
    int iPlayer = pGame->GetValue0C();
    if (iPlayer != -1)
    {
        bool bResult = GetFlag_02de0446(iPlayer);
        pGame->Release();
        return bResult;
    }
    pGame->Release();
    return false;
}

// src: SDK [0x006c9ea0]
bool CvEngineUtilityImpl::HasSentTurnAllComplete()
{
    GameObject_0042c640* pGame = CreateHandle_0042c640().Detach();
    int iPlayer = pGame->GetValue0C();
    if (iPlayer != -1)
    {
        bool bResult = GetFlag_02de0445(iPlayer);
        pGame->Release();
        return bResult;
    }
    pGame->Release();
    return false;
}

// src: SDK [0x006ca0c0]
bool CvEngineUtilityImpl::sendTurnUnready()
{
    GameObject_0042c640* pGame = CreateHandle_0042c640().Detach();
    int iPlayer = pGame->GetValue0C();
    if (iPlayer != -1)
    {
        bool bResult = CheckNetTurn_007d1ef0(iPlayer);
        pGame->Release();
        return bResult;
    }
    pGame->Release();
    return false;
}

// src: SDK [0x006cb0f0]
void CvEngineUtilityImpl::sendGreatPersonChoice(PlayerTypes ePlayer, UnitTypes eUnit)
{
    if (ePlayer != -1)
    {
        NetMessage_007c2000 kMessage(ePlayer, eUnit);
        NetTurnUpdate_007d2370((int)&kMessage);
    }
}

// src: SDK [0x006cb120]
void CvEngineUtilityImpl::sendMayaBonusChoice(PlayerTypes ePlayer, UnitTypes eUnit)
{
    if (ePlayer != -1)
    {
        NetMessage_007c2030 kMessage(ePlayer, eUnit);
        NetTurnUpdate_007d2370((int)&kMessage);
    }
}

// src: SDK [0x006cb150]
void CvEngineUtilityImpl::sendFaithGreatPersonChoice(PlayerTypes ePlayer, UnitTypes eUnit)
{
    if (ePlayer != -1)
    {
        NetMessage_007c2060 kMessage(ePlayer, eUnit);
        NetTurnUpdate_007d2370((int)&kMessage);
    }
}

// src: GUESS (confidence: low) [0x006cb200]
void CvEngineUtilityImpl::SendNetMessage_006cb200(PlayerTypes ePlayer, int iValue)
{
    if (ePlayer != -1)
    {
        NetMessage_007c2200 kMessage(ePlayer, iValue);
        NetTurnUpdate_007d2370((int)&kMessage);
    }
}

// src: SDK [0x006cb400]
void CvEngineUtilityImpl::sendSetSwappableGreatWork(PlayerTypes ePlayer, int iWorkClass, int iWorkIndex)
{
    NetMessage_007bfa30 kMessage(ePlayer, iWorkClass, iWorkIndex);
    g_netHost_02c712e4->Send((NetSlotMessage_007c5ff0*)&kMessage);
}

// src: SDK [0x006cb5a0]
bool CvEngineUtilityImpl::getTransferredMap()
{
    return SETUP->GetTransferredMap();
}

// src: SDK [0x006cb5e0]
bool CvEngineUtilityImpl::isWBMapScript()
{
    return SETUP->IsWBMapScript();
}

// src: SDK [0x006cb620]
bool CvEngineUtilityImpl::isWBMapNoPlayers()
{
    return SETUP->IsWBMapNoPlayers();
}

// src: SDK [0x006cb660]
CvString CvEngineUtilityImpl::getPlayerName(int iIndex, unsigned int uiForm)
{
    return SETUP->GetPlayerName(iIndex);
}

// src: SDK [0x006cb6a0]
CvString CvEngineUtilityImpl::getPlayerNameKey(int iIndex)
{
    return SETUP->GetPlayerNameKey(iIndex);
}

// src: SDK [0x006cb6e0]
CvString CvEngineUtilityImpl::getPlayerDisplayNickName(int iIndex)
{
    return SETUP->GetPlayerDisplayNickName(iIndex);
}

// src: SDK [0x006cb720]
CvString CvEngineUtilityImpl::getCivDescription(int iIndex, unsigned int uiForm)
{
    return SETUP->GetCivDescription(iIndex);
}

// src: SDK [0x006cb760]
CvString CvEngineUtilityImpl::getCivDescriptionKey(int iIndex)
{
    return SETUP->GetCivDescriptionKey(iIndex);
}

// src: SDK [0x006cb7a0]
CvString CvEngineUtilityImpl::getCivShortDesc(int iIndex, unsigned int uiForm)
{
    return SETUP->GetCivShortDesc(iIndex);
}

// src: SDK [0x006cb7e0]
CvString CvEngineUtilityImpl::getCivShortDescKey(int iIndex)
{
    return SETUP->GetCivShortDescKey(iIndex);
}

// src: SDK [0x006cb820]
CvString CvEngineUtilityImpl::getCivAdjective(int iIndex, unsigned int uiForm)
{
    return SETUP->GetCivAdjective(iIndex);
}

// src: SDK [0x006cb860]
CvString CvEngineUtilityImpl::getCivAdjectiveKey(int iIndex)
{
    return SETUP->GetCivAdjectiveKey(iIndex);
}
