// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// c5d-pch: string
// The network messages. Every message class describes itself for the log, writes and reads its values, and,
// when it is a player's order, passes them on to the gameplay DLL's message handler. The class names come from
// the description texts, the handler's function names from the Civ V SDK (ICvNetMessageHandler1 and 2).
// The linker keeps one copy of equal functions, so messages with the same kinds of values share a writer and
// a reader: those are in the Fields_ structs, the message classes add the rest.
#include <stdio.h>
#include <string.h>
#include <string>
#include "FDataStream.h"

// The kinds of players, units, orders and so on are all written with this function.
// src: GUESS (confidence: low)
enum SaveHeaderEnum_0078bd50
{
};
// src: GUESS (confidence: low) [0x004a4d90]
FDataStream& operator<<(FDataStream& kStream, const SaveHeaderEnum_0078bd50& eValue);

// src: GUESS (confidence: low)
enum GameType_007c06f0
{
};
// src: GUESS (confidence: low) [0x004a4d50]
FDataStream& operator<<(FDataStream& kStream, const GameType_007c06f0& eValue);

// src: GUESS (confidence: low)
struct MoreStream_007bdd60 : FDataStream
{
    // src: GUESS (confidence: medium) [0x00478c10]
    void WriteText(const std::string& strValue);
    // src: GUESS (confidence: medium) [0x00479300]
    void WriteFloat(const float& fValue);
};

// src: GUESS (confidence: medium)
struct Stream_0082bde0
{
    // src: GUESS (confidence: low) [0x00478e80]
    void Read(void* pOut);
    // src: GUESS (confidence: low) [0x004795d0]
    void ReadInt(int* piOut);
    // src: GUESS (confidence: low) [0x00478ea0]
    void ReadString_00478ea0(FStringA* pkOut);
    // src: GUESS (confidence: medium) [0x00478ec0]
    void ReadText(std::string& strOut);
    // src: GUESS (confidence: medium) [0x00479540]
    void ReadFloat(float* pfOut);
};
// src: GUESS (confidence: medium) [0x004a4d30]
Stream_0082bde0& ReadIntOp_006d7db0(Stream_0082bde0& kStream, int& iOut);

// src: GUESS (confidence: low) [0x004a4d70]
Stream_0082bde0& operator>>(Stream_0082bde0& kStream, GameType_007c06f0& eOut);

// What all messages begin with.
// src: GUESS (confidence: low)
struct Record_007dac90
{
    // src: GUESS (confidence: low) [0x00423440]
    void WriteTo(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x004234b0]
    void ReadFrom(Stream_0082bde0* pkStream);

    char m_pad00[0x1c];  // src: GUESS (confidence: low)
    int m_i1c;           // src: GUESS (confidence: low)
    char m_pad20[0x10];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
inline void WriteInt_007bdd60(FDataStream& kStream, const int& iValue)
{
    kStream << reinterpret_cast<const unsigned int&>(iValue);
}
// src: GUESS (confidence: low)
inline void WriteByte_007bdd60(FDataStream& kStream, const bool& bValue)
{
    kStream << reinterpret_cast<const char&>(bValue);
}

// Values that go through a local first.
// src: GUESS (confidence: low)
inline void WriteCopy_007bdd60(FDataStream& kStream, int iValue)
{
    WriteInt_007bdd60(kStream, iValue);
}
// src: GUESS (confidence: low)
inline void ReadCopy_007bdd60(Stream_0082bde0* pkStream, int& iOut)
{
    int iValue;
    pkStream->ReadInt(&iValue);
    iOut = iValue;
}

// src: GUESS (confidence: low)
struct Flags_007ca400
{
    int m_ai[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Flags_007ca450
{
    int m_ai[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007ca400]
void WriteFlags_007ca400(FDataStream& kStream, const Flags_007ca400& kFlags);
// src: GUESS (confidence: low) [0x007ca450]
void WriteFlags_007ca450(FDataStream& kStream, const Flags_007ca450& kFlags);
// src: GUESS (confidence: low) [0x007cebb0]
void ReadFlags_007cebb0(Stream_0082bde0* pkStream, Flags_007ca400& kFlags);
// src: GUESS (confidence: low) [0x007ced00]
void ReadFlags_007ced00(Stream_0082bde0* pkStream, Flags_007ca450& kFlags);

// Texts of which this module has several copies.
extern const char g_szTrue_009bd374[];           // src: EXE [0x009bd374]
extern const char g_szFalse_009bd37c[];          // src: EXE [0x009bd37c]
extern const char g_szTrue_009bd5d8[];           // src: EXE [0x009bd5d8]
extern const char g_szFalse_009bd5e0[];          // src: EXE [0x009bd5e0]
extern const char g_szTrue_009bd6cc[];           // src: EXE [0x009bd6cc]
extern const char g_szFalse_009bd6d4[];          // src: EXE [0x009bd6d4]
extern const char g_szChangeWarText_009be444[];  // src: EXE [0x009be444]

// src: GUESS (confidence: low) [0x007d1a70]
int CountPlayers_007d1a70();
// src: GUESS (confidence: low) [0x007d19d0]
int CountFinished_007d19d0();
// src: GUESS (confidence: low) [0x007d1890]
int CountPlayers_007d1890();
// src: GUESS (confidence: low) [0x007d17d0]
int CountSyncedSlots_007d17d0();
// src: GUESS (confidence: low) [0x007d1c30]
int CountLoadingSlots_007d1c30();
// src: GUESS (confidence: low) [0x007d1b60]
int CountReadySlotsB_007d1b60();
// src: GUESS (confidence: low) [0x007d1e20]
int CountReadySlotsA_007d1e20();

// src: GUESS (confidence: low)
class Host_005e88c0
{
public:
    // src: GUESS (confidence: medium) [0x007d3750]
    int GetPlayerCount(bool bAll);
};
extern Host_005e88c0* g_netHost_02c712e4;  // src: GUESS (confidence: medium) [0x02c712e4]
extern int g_limit_02c63de4;               // src: GUESS (confidence: low) [0x02c63de4]
extern int g_iBarrier_02c63dd0;            // src: GUESS (confidence: low) [0x02c63dd0]
extern int g_val_00b29dac;                 // src: GUESS (confidence: low) [0x00b29dac]

// The interfaces of the handlers' versions 2 and 3.
extern const GUID g_kGuidHandler2_009bfde8;  // src: SDK [0x009bfde8]
extern const GUID g_kGuidHandler3_009bfe08;  // src: GUESS (confidence: medium) [0x009bfe08]

// src: GUESS (confidence: low)
template <class T>
struct InterfaceId_007bdd60;

// src: SDK
class ICvUnknown
{
public:
    virtual void* __stdcall QueryInterface(GUID guidInterface) = 0;  // src: SDK
    virtual void __stdcall Destroy() = 0;                            // src: SDK

    // src: SDK
    template <class T>
    T* QueryInterface()
    {
        return static_cast<T*>(QueryInterface(InterfaceId_007bdd60<T>::Get()));
    }
};

// The interfaces below name only the functions that this file calls; the others are numbered.
#define SLOTS_10(NAME)                    \
    virtual void __stdcall NAME##0() = 0; \
    virtual void __stdcall NAME##1() = 0; \
    virtual void __stdcall NAME##2() = 0; \
    virtual void __stdcall NAME##3() = 0; \
    virtual void __stdcall NAME##4() = 0; \
    virtual void __stdcall NAME##5() = 0; \
    virtual void __stdcall NAME##6() = 0; \
    virtual void __stdcall NAME##7() = 0; \
    virtual void __stdcall NAME##8() = 0; \
    virtual void __stdcall NAME##9() = 0;

// src: SDK
class ICvNetMessageHandler1 : public ICvUnknown
{
public:
    virtual void __stdcall ResponseAdvancedStartAction(int, int, int, int, int, bool) = 0;           // src: SDK
    virtual void __stdcall ResponseAutoMission(int, int) = 0;                                        // src: SDK
    virtual void __stdcall ResponseBarbarianRansom(int, int, int) = 0;                               // src: SDK
    virtual void __stdcall ResponseChangeWar(int, int, bool) = 0;                                    // src: SDK
    virtual void __stdcall ResponseCityBuyPlot(int, int, int, int) = 0;                              // src: SDK
    virtual void __stdcall ResponseCityDoTask(int, int, int, int, int, bool, bool, bool, bool) = 0;  // src: SDK
    virtual void __stdcall ResponseCityPopOrder(int, int, int) = 0;                                  // src: SDK
    // src: GUESS (confidence: low)
    virtual void __stdcall v09() = 0;
    virtual void __stdcall ResponseCityPushOrder(int, int, int, int, bool, bool, bool) = 0;  // src: SDK
    virtual void __stdcall ResponseCitySwapOrder(int, int, int) = 0;                         // src: SDK
    virtual void __stdcall ResponseChooseElection(int, int, int) = 0;                        // src: SDK
    virtual void __stdcall ResponseDestroyUnit(int, int) = 0;                                // src: SDK
    virtual void __stdcall ResponseDiplomacyFromUI(int, int, int, int, int) = 0;             // src: SDK
    virtual void __stdcall ResponseDiploVote(int, int) = 0;                                  // src: SDK
    virtual void __stdcall ResponseDoCommand(int, int, int, int, int, bool) = 0;             // src: SDK
    virtual void __stdcall ResponseExtendedGame(int) = 0;                                    // src: SDK
    virtual void __stdcall ResponseGiftUnit(int, int, int) = 0;                              // src: SDK
    virtual void __stdcall ResponseGreatPersonChoice(int, int) = 0;                          // src: SDK
    virtual void __stdcall ResponseLaunchSpaceship(int, int) = 0;                            // src: SDK
    virtual void __stdcall ResponseLiberatePlayer(int, int, int) = 0;                        // src: SDK
    virtual void __stdcall ResponseMinorCivGiftGold(int, int, int) = 0;                      // src: SDK
    virtual void __stdcall ResponseMinorNoUnitSpawning(int, int, bool) = 0;                  // src: SDK
    virtual void __stdcall ResponsePlayerDealFinalized(int, int, int, bool) = 0;             // src: SDK
    virtual void __stdcall ResponsePlayerOption(int, int, bool) = 0;                         // src: SDK
    // src: GUESS (confidence: low)
    virtual void __stdcall v26() = 0;
    virtual void __stdcall ResponseRenameCity(int, int, const char*) = 0;  // src: SDK
    virtual void __stdcall ResponseRenameUnit(int, int, const char*) = 0;  // src: SDK
    // src: GUESS (confidence: low)
    virtual void __stdcall v29() = 0;
    virtual void __stdcall ResponseReturnCivilian(int, int, int, bool) = 0;            // src: SDK
    virtual void __stdcall ResponseSellBuilding(int, int, int) = 0;                    // src: SDK
    virtual void __stdcall ResponseSetCityAIFocus(int, int, int) = 0;                  // src: SDK
    virtual void __stdcall ResponseSetCityAvoidGrowth(int, int, bool) = 0;             // src: SDK
    virtual void __stdcall ResponseSwapUnits(int, int, int, int, int, int, bool) = 0;  // src: SDK
    virtual void __stdcall ResponseUpdateCityCitizens(int, int) = 0;                   // src: SDK
    virtual void __stdcall ResponseUpdatePolicies(int, bool, int, bool) = 0;           // src: SDK
};

// src: SDK
class ICvNetMessageHandler2 : public ICvNetMessageHandler1
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v37() = 0;
    virtual void __stdcall ResponseFoundPantheon(int, int) = 0;                                             // src: SDK
    virtual void __stdcall ResponseFoundReligion(int, int, const char*, int, int, int, int, int, int) = 0;  // src: SDK
    virtual void __stdcall ResponseEnhanceReligion(int, int, const char*, int, int, int, int) = 0;          // src: SDK
    virtual void __stdcall ResponseMayaBonusChoice(int, int) = 0;                                           // src: SDK
    virtual void __stdcall ResponseFaithGreatPersonChoice(int, int) = 0;                                    // src: SDK
    virtual void __stdcall ResponseMoveSpy(int, int, int, int, bool) = 0;                                   // src: SDK
    virtual void __stdcall ResponseStageCoup(int, int) = 0;                                                 // src: SDK
    virtual void __stdcall ResponseFaithPurchase(int, int, int) = 0;                                        // src: SDK
    virtual void __stdcall ResponseMinorCivBullyGold(int, int, int) = 0;                                    // src: SDK
    virtual void __stdcall ResponseMinorCivBullyUnit(int, int, int) = 0;                                    // src: SDK
    virtual void __stdcall ResponseMinorCivGiftTileImprovement(int, int, int, int) = 0;                     // src: SDK
    virtual void __stdcall ResponseMinorCivBuyout(int, int) = 0;                                            // src: SDK
    virtual void __stdcall ResponsePledgeMinorProtection(int, int, bool, bool) = 0;                         // src: SDK
    // src: GUESS (confidence: low)
    virtual void __stdcall v51() = 0;
};

// src: SDK
class ICvNetMessageHandler3 : public ICvNetMessageHandler2
{
public:
    virtual void __stdcall ResponseChangeWar(int, int) = 0;                        // src: GUESS (confidence: medium)
    virtual void __stdcall ResponseArchaeologyChoice(int, int) = 0;                // src: GUESS (confidence: medium)
    virtual void __stdcall ResponseIdeologyChoice(int, int) = 0;                   // src: GUESS (confidence: medium)
    virtual void __stdcall ResponseLeagueVoteEnact(int, int, int, int, int) = 0;   // src: GUESS (confidence: medium)
    virtual void __stdcall ResponseLeagueVoteRepeal(int, int, int, int, int) = 0;  // src: GUESS (confidence: medium)
    virtual void __stdcall ResponseLeagueVoteAbstain(int, int, int) = 0;           // src: GUESS (confidence: medium)
    virtual void __stdcall ResponseLeagueProposeEnact(int, int, int, int) = 0;     // src: GUESS (confidence: medium)
    virtual void __stdcall ResponseLeagueProposeRepeal(int, int, int) = 0;         // src: GUESS (confidence: medium)
    virtual void __stdcall ResponseLeagueEditName(int, int, const char*) = 0;      // src: GUESS (confidence: medium)
    virtual void __stdcall ResponseGoodyChoice(int, int, int, int, int) = 0;       // src: GUESS (confidence: medium)
    virtual void __stdcall ResponseSetSwappableGreatWork(int, int, int) = 0;       // src: GUESS (confidence: medium)
    virtual void __stdcall ResponseSwapGreatWorks(int, int, int, int) = 0;         // src: GUESS (confidence: medium)
    // src: GUESS (confidence: medium)
    virtual void __stdcall ResponseMoveGreatWorks(int, int, int, int, int, int, int) = 0;
    virtual void __stdcall ResponseChangeIdeology(int) = 0;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
template <>
struct InterfaceId_007bdd60<ICvNetMessageHandler2>
{
    static const GUID& Get() { return g_kGuidHandler2_009bfde8; }  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <>
struct InterfaceId_007bdd60<ICvNetMessageHandler3>
{
    static const GUID& Get() { return g_kGuidHandler3_009bfe08; }  // src: GUESS (confidence: low)
};

// src: SDK
class ICvNetInitInfo1 : public ICvUnknown
{
public:
    virtual const char* __stdcall GetDebugString() = 0;          // src: SDK
    virtual void __stdcall Read(Stream_0082bde0* pkStream) = 0;  // src: SDK
    virtual void __stdcall Write(FDataStream& kStream) = 0;      // src: SDK
};

// src: SDK
class ICvNetLoadGameInfo1 : public ICvUnknown
{
public:
    virtual void __stdcall Read(Stream_0082bde0* pkStream) = 0;  // src: SDK
    virtual void __stdcall Write(FDataStream& kStream) = 0;      // src: SDK
};

// src: SDK
class ICvTechInfo1 : public ICvUnknown
{
public:
    virtual const char* __stdcall GetDescription() = 0;  // src: SDK
};

// src: SDK
class ICvMissionInfo1 : public ICvUnknown
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v02() = 0;
    virtual const char* __stdcall GetDescription() = 0;  // src: SDK
};

// src: SDK
class ICvRandom1 : public ICvUnknown
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v02() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v03() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v04() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v05() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v06() = 0;
    virtual unsigned long __stdcall GetSeed() = 0;               // src: SDK
    virtual void __stdcall Read(Stream_0082bde0* pkStream) = 0;  // src: SDK
    virtual void __stdcall Write(FDataStream& kStream) = 0;      // src: SDK
};

// The gameplay DLL's main interface.
// src: SDK
class ICvGameContext1 : public ICvUnknown
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v02() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v03() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v04() = 0;
    virtual ICvNetMessageHandler1* __stdcall GetNetMessageHandler() = 0;  // src: SDK
    // src: GUESS (confidence: low)
    SLOTS_10(v06_)
    SLOTS_10(v16_)
    SLOTS_10(v26_)
    SLOTS_10(v36_)
    virtual void __stdcall v46() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v47() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v48() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v49() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v50() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v51() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v52() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v53() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v54() = 0;
    virtual ICvMissionInfo1* __stdcall GetMissionInfo(int) = 0;  // src: SDK
    // src: GUESS (confidence: low)
    virtual void __stdcall v56() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v57() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v58() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v59() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v60() = 0;
    virtual ICvTechInfo1* __stdcall GetTechInfo(int) = 0;  // src: SDK
    // src: GUESS (confidence: low)
    SLOTS_10(v62_)
    SLOTS_10(v72_)
    SLOTS_10(v82_)
    SLOTS_10(v92_)
    SLOTS_10(v102_)
    SLOTS_10(v112_)
    virtual void __stdcall v122() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v123() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v124() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v125() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v126() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v127() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v128() = 0;
    virtual ICvRandom1* __stdcall GetRandomNumberGenerator(int) = 0;  // src: SDK
    // src: GUESS (confidence: low)
    virtual void __stdcall v130() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v131() = 0;
    virtual ICvNetInitInfo1* __stdcall GetNetInitInfo(int) = 0;  // src: SDK
    // src: GUESS (confidence: low)
    virtual void __stdcall v133() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v134() = 0;
    virtual ICvNetLoadGameInfo1* __stdcall GetNetLoadGameInfo(int) = 0;  // src: SDK
};

// Holds the main interface and gives it back at the end of its scope.
// src: GUESS (confidence: low)
struct OwnedUnkHandle_0066a390
{
    // src: GUESS (confidence: low)
    OwnedUnkHandle_0066a390(const OwnedUnkHandle_0066a390& kOther);
    // src: GUESS (confidence: low)
    ~OwnedUnkHandle_0066a390()
    {
        if (m_pkContext)
            m_pkContext->Destroy();
    }

    // src: GUESS (confidence: low)
    ICvGameContext1* operator->() const { return m_pkContext; }

    ICvGameContext1* m_pkContext;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
OwnedUnkHandle_0066a390 MakeHandle_0066a390();

// src: GUESS (confidence: low)
__forceinline ICvNetMessageHandler1* GetNetMessageHandler_007bdd60()
{
    return MakeHandle_0066a390().m_pkContext->GetNetMessageHandler();
}

// src: GUESS (confidence: low)
struct Fields_007c27c0 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c27c0]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c0d20]
    void Read(Stream_0082bde0* pkStream);

    int m_i30;  // src: GUESS (confidence: low)
};

void Fields_007c27c0::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    WriteInt_007bdd60(kStream, m_i30);
}

void Fields_007c27c0::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    pkStream->ReadInt(&m_i30);
}

// src: EXE
struct NetTurnSliceAdjust_007bef00 : Fields_007c27c0
{
    // src: GUESS (confidence: medium) [0x007bef00]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007beef0]
    void Execute(int iUnused);
};

void NetTurnSliceAdjust_007bef00::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetTurnSliceAdjust: Max Messages=%d", m_i30);
}

void NetTurnSliceAdjust_007bef00::Execute(int)
{
    g_val_00b29dac = m_i30;
}

// src: GUESS (confidence: low)
struct Fields_007c27e0 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c27e0]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c2820]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e34;  // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e38;  // src: GUESS (confidence: low)
    bool m_b3c;                     // src: GUESS (confidence: low)
};

void Fields_007c27e0::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    kStream << m_e34;
    kStream << m_e38;
    WriteByte_007bdd60(kStream, m_b3c);
}

void Fields_007c27e0::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e34));
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e38));
    pkStream->Read(&m_b3c);
}

// src: EXE
struct NetPlayerDealFinalized_007beff0 : Fields_007c27e0
{
    // src: GUESS (confidence: medium) [0x007beff0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c8f50]
    void Execute(int iUnused);
};

void NetPlayerDealFinalized_007beff0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize,
              "NetPlayerDealFinalized(FromPlayer=%d, ToPlayer=%d, bAccepted=%d)", m_e30, m_e34, m_b3c);
}

void NetPlayerDealFinalized_007beff0::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    pkHandler->ResponsePlayerDealFinalized(m_e30, m_e34, m_e38, m_b3c);
    pkHandler->Destroy();
}

// src: GUESS (confidence: low)
struct Fields_00423440 : Record_007dac90
{
};

// src: EXE
struct NetFlushMessage_007bf060 : Fields_00423440
{
    // src: GUESS (confidence: medium) [0x007bf060]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetFlushMessage_007bf060::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize,
              "NetFlushMessage() %d of %d", g_limit_02c63de4 + 1, g_netHost_02c712e4->GetPlayerCount(false));
}

// src: EXE
struct NetFlushMessagesReply_007bf0b0 : Fields_00423440
{
    // src: GUESS (confidence: medium) [0x007bf0b0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007bf0e0]
    void Execute(int iUnused);
};

void NetFlushMessagesReply_007bf0b0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetFlushMessagesReply() %d of %d", g_netHost_02c712e4->GetPlayerCount(false));
}

void NetFlushMessagesReply_007bf0b0::Execute(int)
{
    ++g_limit_02c63de4;
}

// src: GUESS (confidence: low)
struct Fields_007c17e0 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c17e0]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c1bd0]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e34;  // src: GUESS (confidence: low)
    bool m_b38;                     // src: GUESS (confidence: low)
};

void Fields_007c17e0::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    kStream << m_e34;
    WriteByte_007bdd60(kStream, m_b38);
}

void Fields_007c17e0::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e34));
    pkStream->Read(&m_b38);
}

// src: EXE
struct NetChangePlayerId_007c28a0 : Fields_007c17e0
{
    // src: GUESS (confidence: medium) [0x007c28a0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetChangePlayerId_007c28a0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetChangePlayerId(newID=%d, oldID=%d, bCloseOldSlot=%d", m_e34, m_e30, m_b38);
}

// src: GUESS (confidence: low)
struct Fields_007bf3c0 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007bf3c0]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007be530]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e34;  // src: GUESS (confidence: low)
};

void Fields_007bf3c0::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    kStream << m_e34;
}

void Fields_007bf3c0::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e34));
}

// src: EXE
struct NetSetPlayerDesiredSlot_007c28d0 : Fields_007bf3c0
{
    // src: GUESS (confidence: medium) [0x007c28d0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetSetPlayerDesiredSlot_007c28d0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetSetPlayerDesiredSlot(desiredID=%d, curID=%d)", m_e34, m_e30);
}

// src: EXE
struct NetStartLaunch_007bf190 : Fields_00423440
{
    // src: GUESS (confidence: medium) [0x007bf190]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetStartLaunch_007bf190::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetStartLaunch()");
}

// src: EXE
struct NetLoopBarrierComplete_007bf1b0 : Fields_00423440
{
    // src: GUESS (confidence: medium) [0x007bf1b0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetLoopBarrierComplete_007bf1b0::Describe(char* szBuffer, unsigned int uiSize) const
{
    const int iPlayer = m_i1c;
    sprintf_s(szBuffer, uiSize,
              "NetLoopBarrierComplete(Player=%d, count=%d / %d)",
              iPlayer, g_iBarrier_02c63dd0 + 1, g_netHost_02c712e4->GetPlayerCount(true));
}

// src: GUESS (confidence: low)
struct Fields_007c2900 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c2900]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c25d0]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    int m_i34;                      // src: GUESS (confidence: low)
};

void Fields_007c2900::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    WriteInt_007bdd60(kStream, m_i34);
}

void Fields_007c2900::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    pkStream->ReadInt(&m_i34);
}

// src: EXE
struct NetAICivsProcessed_007bf220 : Fields_007c2900
{
    // src: GUESS (confidence: medium) [0x007bf220]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetAICivsProcessed_007bf220::Describe(char* szBuffer, unsigned int uiSize) const
{
    const int iTurn = m_i34;
    const int iPlayer = m_e30;
    sprintf_s(szBuffer, uiSize,
              "NetAICivsProcessed, %d, Game Turn %i, %d/%d",
              iPlayer, iTurn, CountReadySlotsB_007d1b60(), CountLoadingSlots_007d1c30());
}

// src: EXE
struct NetInitialAIProcessed_007bf290 : Fields_007c2900
{
    // src: GUESS (confidence: medium) [0x007bf290]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetInitialAIProcessed_007bf290::Describe(char* szBuffer, unsigned int uiSize) const
{
    const int iTurn = m_i34;
    const int iPlayer = m_e30;
    sprintf_s(szBuffer, uiSize,
              "NetInitialAIProcessed, %d, Game Turn %i,  %d/%d",
              iPlayer, iTurn, CountReadySlotsA_007d1e20(), CountLoadingSlots_007d1c30());
}

// src: EXE
struct NetMessage_007c93b0 : Fields_007c2900
{
    // src: GUESS (confidence: medium) [0x007c94a0]
    void Execute(int iUnused);
};

void NetMessage_007c93b0::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    pkHandler->ResponseDestroyUnit(m_e30, m_i34);
    pkHandler->Destroy();
}

// src: EXE
struct NetHotJoinCompleted_007bf300 : Fields_00423440
{
    // src: GUESS (confidence: medium) [0x007bf300]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetHotJoinCompleted_007bf300::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetHotJoinCompleted");
}

// src: EXE
struct NetChoosePantheon_007bf390 : Fields_007bf3c0
{
    // src: GUESS (confidence: medium) [0x007bf390]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c9550]
    void Execute(int iUnused);
};

void NetChoosePantheon_007bf390::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetChoosePantheon : Player %d, Belief: %d", m_e30, m_e34);
}

void NetChoosePantheon_007bf390::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    ICvNetMessageHandler2* pkNewHandler = pkHandler->QueryInterface<ICvNetMessageHandler2>();
    if (pkNewHandler)
    {
        pkNewHandler->ResponseFoundPantheon(m_e30, m_e34);
        pkNewHandler->Destroy();
    }
    pkHandler->Destroy();
}

// src: EXE
struct NetFoundReligion_007bf4f0 : Record_007dac90
{
    // src: GUESS (confidence: medium) [0x007bf4f0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c95e0]
    void Execute(int iUnused);

    int m_i30;         // src: GUESS (confidence: low)
    int m_i34;         // src: GUESS (confidence: low)
    char m_sz38[128];  // src: GUESS (confidence: low)
    int m_ib8;         // src: GUESS (confidence: low)
    int m_ibc;         // src: GUESS (confidence: low)
    int m_ic0;         // src: GUESS (confidence: low)
    int m_ic4;         // src: GUESS (confidence: low)
    int m_ic8;         // src: GUESS (confidence: low)
    int m_icc;         // src: GUESS (confidence: low)
};

void NetFoundReligion_007bf4f0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize,
              "NetFoundReligion : Player %d, Religion %d, Belief1: %d, Belief2: %d, Belief3: %d, Belief4: %d, "
              "City X: %d, City Y: %d",
              m_i30, m_i34, m_ib8, m_ibc, m_ic0, m_ic4, m_ic8, m_icc);
}

void NetFoundReligion_007bf4f0::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    ICvNetMessageHandler2* pkNewHandler = pkHandler->QueryInterface<ICvNetMessageHandler2>();
    if (pkNewHandler)
    {
        pkNewHandler->ResponseFoundReligion(m_i30, m_i34, m_sz38, m_ib8, m_ibc, m_ic0, m_ic4, m_ic8, m_icc);
        pkNewHandler->Destroy();
    }
    pkHandler->Destroy();
}

// src: EXE
struct NetEnhanceReligion_007bf620 : Record_007dac90
{
    // src: GUESS (confidence: medium) [0x007bf620]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c97e0]
    void Execute(int iUnused);

    int m_i30;         // src: GUESS (confidence: low)
    int m_i34;         // src: GUESS (confidence: low)
    char m_sz38[128];  // src: GUESS (confidence: low)
    int m_ib8;         // src: GUESS (confidence: low)
    int m_ibc;         // src: GUESS (confidence: low)
    int m_ic0;         // src: GUESS (confidence: low)
    int m_ic4;         // src: GUESS (confidence: low)
};

void NetEnhanceReligion_007bf620::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize,
              "NetEnhanceReligion : Player %d, Religion %d, Belief1: %d, Belief2: %d, City X: %d, City Y: %d",
              m_i30, m_i34, m_ib8, m_ibc, m_ic0, m_ic4);
}

void NetEnhanceReligion_007bf620::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    ICvNetMessageHandler2* pkNewHandler = pkHandler->QueryInterface<ICvNetMessageHandler2>();
    if (pkNewHandler)
    {
        pkNewHandler->ResponseEnhanceReligion(m_i30, m_i34, m_sz38, m_ib8, m_ibc, m_ic0, m_ic4);
        pkNewHandler->Destroy();
    }
    pkHandler->Destroy();
}

// src: GUESS (confidence: low)
struct Fields_007c2930 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c2930]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c2980]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    int m_i34;                      // src: GUESS (confidence: low)
    int m_i38;                      // src: GUESS (confidence: low)
    int m_i3c;                      // src: GUESS (confidence: low)
    bool m_b40;                     // src: GUESS (confidence: low)
};

void Fields_007c2930::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    WriteInt_007bdd60(kStream, m_i34);
    WriteInt_007bdd60(kStream, m_i38);
    WriteInt_007bdd60(kStream, m_i3c);
    WriteByte_007bdd60(kStream, m_b40);
}

void Fields_007c2930::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    pkStream->ReadInt(&m_i34);
    pkStream->ReadInt(&m_i38);
    pkStream->ReadInt(&m_i3c);
    pkStream->Read(&m_b40);
}

// src: EXE
struct NetMoveSpy_007bf6a0 : Fields_007c2930
{
    // src: GUESS (confidence: medium) [0x007bf6a0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c9990]
    void Execute(int iUnused);
};

void NetMoveSpy_007bf6a0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize,
              "NetMoveSpy : Player %d, SpyIndex %d, TargetPlayer: %d, TargetCity: %d", m_e30, m_i34, m_i38, m_i3c);
}

void NetMoveSpy_007bf6a0::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    ICvNetMessageHandler2* pkNewHandler = pkHandler->QueryInterface<ICvNetMessageHandler2>();
    if (pkNewHandler)
    {
        pkNewHandler->ResponseMoveSpy(m_e30, m_i34, m_i38, m_i3c, m_b40);
        pkNewHandler->Destroy();
    }
    pkHandler->Destroy();
}

// src: EXE
struct NetStageCoup_007bf700 : Fields_007c2900
{
    // src: GUESS (confidence: medium) [0x007bf700]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c9a30]
    void Execute(int iUnused);
};

void NetStageCoup_007bf700::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetStageCoup : SpyPlayer %d, SpyIndex %d", m_e30, m_i34);
}

void NetStageCoup_007bf700::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    ICvNetMessageHandler2* pkNewHandler = pkHandler->QueryInterface<ICvNetMessageHandler2>();
    if (pkNewHandler)
    {
        pkNewHandler->ResponseStageCoup(m_e30, m_i34);
        pkNewHandler->Destroy();
    }
    pkHandler->Destroy();
}

// src: GUESS (confidence: low)
struct Fields_007c29d0 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c29d0]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c2a10]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    int m_i34;                      // src: GUESS (confidence: low)
    int m_i38;                      // src: GUESS (confidence: low)
};

void Fields_007c29d0::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    WriteCopy_007bdd60(kStream, m_i34);
    WriteInt_007bdd60(kStream, m_i38);
}

void Fields_007c29d0::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    ReadCopy_007bdd60(pkStream, m_i34);
    pkStream->ReadInt(&m_i38);
}

// src: EXE
struct NetFaithPurchase_007bf760 : Fields_007c29d0
{
    // src: GUESS (confidence: medium) [0x007bf760]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c9ac0]
    void Execute(int iUnused);
};

void NetFaithPurchase_007bf760::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetFaithPurchase : Player %d, FaithPurchaseType %d, Index %d ", m_e30, m_i34, m_i38);
}

void NetFaithPurchase_007bf760::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    ICvNetMessageHandler2* pkNewHandler = pkHandler->QueryInterface<ICvNetMessageHandler2>();
    if (pkNewHandler)
    {
        pkNewHandler->ResponseFaithPurchase(m_e30, m_i34, m_i38);
        pkNewHandler->Destroy();
    }
    pkHandler->Destroy();
}

// src: GUESS (confidence: low)
struct Fields_007c2aa0 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c2aa0]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c2a50]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    int m_i34;                      // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e38;  // src: GUESS (confidence: low)
    int m_i3c;                      // src: GUESS (confidence: low)
    int m_i40;                      // src: GUESS (confidence: low)
};

void Fields_007c2aa0::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    WriteInt_007bdd60(kStream, m_i34);
    kStream << m_e38;
    WriteInt_007bdd60(kStream, m_i3c);
    WriteInt_007bdd60(kStream, m_i40);
}

void Fields_007c2aa0::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    pkStream->ReadInt(&m_i34);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e38));
    pkStream->ReadInt(&m_i3c);
    pkStream->ReadInt(&m_i40);
}

// src: EXE
struct NetLeagueVoteEnact_007bf7d0 : Fields_007c2aa0
{
    // src: GUESS (confidence: medium) [0x007bf7d0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c9b60]
    void Execute(int iUnused);
};

void NetLeagueVoteEnact_007bf7d0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize,
              "NetLeagueVoteEnact : League %d, ResolutionID %d, Voter %d, NumVotes %d, Choice %d ",
              m_e30, m_i34, m_e38, m_i3c, m_i40);
}

void NetLeagueVoteEnact_007bf7d0::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    ICvNetMessageHandler3* pkNewHandler = pkHandler->QueryInterface<ICvNetMessageHandler3>();
    if (pkNewHandler)
    {
        pkNewHandler->ResponseLeagueVoteEnact(m_e30, m_i34, m_e38, m_i3c, m_i40);
        pkNewHandler->Destroy();
    }
    pkHandler->Destroy();
}

// src: EXE
struct NetLeagueVoteRepeal_007bf840 : Fields_007c2aa0
{
    // src: GUESS (confidence: medium) [0x007bf840]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c9c00]
    void Execute(int iUnused);
};

void NetLeagueVoteRepeal_007bf840::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize,
              "NetLeagueVoteRepeal : League %d, ResolutionID %d, Voter %d , NumVotes %d, Choice %d",
              m_e30, m_i34, m_e38, m_i3c, m_i40);
}

void NetLeagueVoteRepeal_007bf840::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    ICvNetMessageHandler3* pkNewHandler = pkHandler->QueryInterface<ICvNetMessageHandler3>();
    if (pkNewHandler)
    {
        pkNewHandler->ResponseLeagueVoteRepeal(m_e30, m_i34, m_e38, m_i3c, m_i40);
        pkNewHandler->Destroy();
    }
    pkHandler->Destroy();
}

// src: GUESS (confidence: low)
struct Fields_007c2460 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c2460]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c24a0]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e34;  // src: GUESS (confidence: low)
    int m_i38;                      // src: GUESS (confidence: low)
};

void Fields_007c2460::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    kStream << m_e34;
    WriteInt_007bdd60(kStream, m_i38);
}

void Fields_007c2460::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e34));
    pkStream->ReadInt(&m_i38);
}

// src: EXE
struct NetLeagueVoteAbstain_007bf8a0 : Fields_007c2460
{
    // src: GUESS (confidence: medium) [0x007bf8a0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c9ca0]
    void Execute(int iUnused);
};

void NetLeagueVoteAbstain_007bf8a0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetLeagueVoteAbstain : League %d, Voter %d , NumVotes %d", m_e30, m_e34, m_i38);
}

void NetLeagueVoteAbstain_007bf8a0::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    ICvNetMessageHandler3* pkNewHandler = pkHandler->QueryInterface<ICvNetMessageHandler3>();
    if (pkNewHandler)
    {
        pkNewHandler->ResponseLeagueVoteAbstain(m_e30, m_e34, m_i38);
        pkNewHandler->Destroy();
    }
    pkHandler->Destroy();
}

// src: GUESS (confidence: low)
struct Fields_007c2af0 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c2af0]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c2b30]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e34;  // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e38;  // src: GUESS (confidence: low)
    int m_i3c;                      // src: GUESS (confidence: low)
};

void Fields_007c2af0::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    kStream << m_e34;
    kStream << m_e38;
    WriteInt_007bdd60(kStream, m_i3c);
}

void Fields_007c2af0::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e34));
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e38));
    pkStream->ReadInt(&m_i3c);
}

// src: EXE
struct NetLeagueProposeEnact_007bf910 : Fields_007c2af0
{
    // src: GUESS (confidence: medium) [0x007bf910]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c9d40]
    void Execute(int iUnused);
};

void NetLeagueProposeEnact_007bf910::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize,
              "NetLeagueProposeEnact : League %d, Resolution %d, Proposer %d, Choice %d ", m_e30, m_e34, m_e38, m_i3c);
}

void NetLeagueProposeEnact_007bf910::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    ICvNetMessageHandler3* pkNewHandler = pkHandler->QueryInterface<ICvNetMessageHandler3>();
    if (pkNewHandler)
    {
        pkNewHandler->ResponseLeagueProposeEnact(m_e30, m_e34, m_e38, m_i3c);
        pkNewHandler->Destroy();
    }
    pkHandler->Destroy();
}

// src: GUESS (confidence: low)
struct Fields_007c2630 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c2630]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c22a0]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    int m_i34;                      // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e38;  // src: GUESS (confidence: low)
};

void Fields_007c2630::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    WriteInt_007bdd60(kStream, m_i34);
    kStream << m_e38;
}

void Fields_007c2630::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    pkStream->ReadInt(&m_i34);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e38));
}

// src: EXE
struct NetLeagueProposeRepeal_007bf970 : Fields_007c2630
{
    // src: GUESS (confidence: medium) [0x007bf970]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c9de0]
    void Execute(int iUnused);
};

void NetLeagueProposeRepeal_007bf970::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize,
              "NetLeagueProposeRepeal : League %d, ResolutionID %d, Proposer %d ", m_e30, m_i34, m_e38);
}

void NetLeagueProposeRepeal_007bf970::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    ICvNetMessageHandler3* pkNewHandler = pkHandler->QueryInterface<ICvNetMessageHandler3>();
    if (pkNewHandler)
    {
        pkNewHandler->ResponseLeagueProposeRepeal(m_e30, m_i34, m_e38);
        pkNewHandler->Destroy();
    }
    pkHandler->Destroy();
}

// src: EXE
struct NetLeagueEditName_007bfa00 : Record_007dac90
{
    // src: GUESS (confidence: medium) [0x007bfa00]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c9f20]
    void Execute(int iUnused);

    int m_i30;         // src: GUESS (confidence: low)
    int m_i34;         // src: GUESS (confidence: low)
    char m_sz38[256];  // src: GUESS (confidence: low)
};

void NetLeagueEditName_007bfa00::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetLeagueEditName : League %d, Player %d", m_i30, m_i34);
}

void NetLeagueEditName_007bfa00::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    ICvNetMessageHandler3* pkNewHandler = pkHandler->QueryInterface<ICvNetMessageHandler3>();
    if (pkNewHandler)
    {
        pkNewHandler->ResponseLeagueEditName(m_i30, m_i34, m_sz38);
        pkNewHandler->Destroy();
    }
    pkHandler->Destroy();
}

// src: GUESS (confidence: low)
struct Fields_007c23f0 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c23f0]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c15d0]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    int m_i34;                      // src: GUESS (confidence: low)
    int m_i38;                      // src: GUESS (confidence: low)
};

void Fields_007c23f0::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    WriteInt_007bdd60(kStream, m_i34);
    WriteInt_007bdd60(kStream, m_i38);
}

void Fields_007c23f0::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    pkStream->ReadInt(&m_i34);
    pkStream->ReadInt(&m_i38);
}

// src: EXE
struct NetSetSwappableGreatWork_007bfa60 : Fields_007c23f0
{
    // src: GUESS (confidence: medium) [0x007bfa60]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c9fc0]
    void Execute(int iUnused);
};

void NetSetSwappableGreatWork_007bfa60::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize,
              "NetSetSwappableGreatWork : ePlayer %d, iWorkClass %d, iWorkIndex %d", m_e30, m_i34, m_i38);
}

void NetSetSwappableGreatWork_007bfa60::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    ICvNetMessageHandler3* pkNewHandler = pkHandler->QueryInterface<ICvNetMessageHandler3>();
    if (pkNewHandler)
    {
        pkNewHandler->ResponseSetSwappableGreatWork(m_e30, m_i34, m_i38);
        pkNewHandler->Destroy();
    }
    pkHandler->Destroy();
}

// src: GUESS (confidence: low)
struct Fields_007c2b70 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c2b70]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c2bc0]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    int m_i34;                      // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e38;  // src: GUESS (confidence: low)
    int m_i3c;                      // src: GUESS (confidence: low)
};

void Fields_007c2b70::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    WriteInt_007bdd60(kStream, m_i34);
    kStream << m_e38;
    WriteInt_007bdd60(kStream, m_i3c);
}

void Fields_007c2b70::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    pkStream->ReadInt(&m_i34);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e38));
    pkStream->ReadInt(&m_i3c);
}

// src: EXE
struct NetSwapGreatWorks_007bfad0 : Fields_007c2b70
{
    // src: GUESS (confidence: medium) [0x007bfad0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007ca060]
    void Execute(int iUnused);
};

void NetSwapGreatWorks_007bfad0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize,
              "NetSwapGreatWorks : ePlayer1 %d, iWorkIndex1 %d, ePlayer2 %d, iWorkIndex2 %d",
              m_e30, m_i34, m_e38, m_i3c);
}

void NetSwapGreatWorks_007bfad0::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    ICvNetMessageHandler3* pkNewHandler = pkHandler->QueryInterface<ICvNetMessageHandler3>();
    if (pkNewHandler)
    {
        pkNewHandler->ResponseSwapGreatWorks(m_e30, m_i34, m_e38, m_i3c);
        pkNewHandler->Destroy();
    }
    pkHandler->Destroy();
}

// src: GUESS (confidence: low)
struct Fields_007c2c10 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c2c10]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c2c80]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    int m_i34;                      // src: GUESS (confidence: low)
    int m_i38;                      // src: GUESS (confidence: low)
    int m_i3c;                      // src: GUESS (confidence: low)
    int m_i40;                      // src: GUESS (confidence: low)
    int m_i44;                      // src: GUESS (confidence: low)
    int m_i48;                      // src: GUESS (confidence: low)
};

void Fields_007c2c10::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    WriteInt_007bdd60(kStream, m_i34);
    WriteInt_007bdd60(kStream, m_i38);
    WriteInt_007bdd60(kStream, m_i3c);
    WriteInt_007bdd60(kStream, m_i40);
    WriteInt_007bdd60(kStream, m_i44);
    WriteInt_007bdd60(kStream, m_i48);
}

void Fields_007c2c10::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    pkStream->ReadInt(&m_i34);
    pkStream->ReadInt(&m_i38);
    pkStream->ReadInt(&m_i3c);
    pkStream->ReadInt(&m_i40);
    pkStream->ReadInt(&m_i44);
    pkStream->ReadInt(&m_i48);
}

// src: EXE
struct NetMoveGreatWorks_007bfb50 : Fields_007c2c10
{
    // src: GUESS (confidence: medium) [0x007bfb50]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007ca100]
    void Execute(int iUnused);
};

void NetMoveGreatWorks_007bfb50::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize,
              "NetMoveGreatWorks : m_ePlayer %d, m_iCity1 %d, m_iBuildingClass1 %d, m_iWorkIndex1 %d m_iCity2 "
              "%d, m_iBuildingClass2 %d, m_iWorkIndex2 %d",
              m_e30, m_i34, m_i38, m_i3c, m_i40, m_i44, m_i48);
}

void NetMoveGreatWorks_007bfb50::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    ICvNetMessageHandler3* pkNewHandler = pkHandler->QueryInterface<ICvNetMessageHandler3>();
    if (pkNewHandler)
    {
        pkNewHandler->ResponseMoveGreatWorks(m_e30, m_i34, m_i38, m_i3c, m_i40, m_i44, m_i48);
        pkNewHandler->Destroy();
    }
    pkHandler->Destroy();
}

// src: GUESS (confidence: low)
struct Fields_007be3f0 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007be3f0]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007bec10]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
};

void Fields_007be3f0::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
}

void Fields_007be3f0::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
}

// src: EXE
struct NetChangeIdeology_007bfbc0 : Fields_007be3f0
{
    // src: GUESS (confidence: medium) [0x007bfbc0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007ca1b0]
    void Execute(int iUnused);
};

void NetChangeIdeology_007bfbc0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetChangeIdeology : Update Policies, ePlayer is %d", m_e30);
}

void NetChangeIdeology_007bfbc0::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    ICvNetMessageHandler3* pkNewHandler = pkHandler->QueryInterface<ICvNetMessageHandler3>();
    if (pkNewHandler)
    {
        pkNewHandler->ResponseChangeIdeology(m_e30);
        pkNewHandler->Destroy();
    }
    pkHandler->Destroy();
}

// src: EXE
struct NetInitialInfoComplete_007bfc30 : Fields_007c27c0
{
    // src: GUESS (confidence: medium) [0x007bfc30]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetInitialInfoComplete_007bfc30::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetInitialInfoComplete : PlayerID=%d", m_i30);
}

// src: GUESS (confidence: low)
struct Fields_007c19a0 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c19a0]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c2d40]
    void Read(Stream_0082bde0* pkStream);

    int m_i30;   // src: GUESS (confidence: low)
    bool m_b34;  // src: GUESS (confidence: low)
};

void Fields_007c19a0::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    WriteInt_007bdd60(kStream, m_i30);
    WriteByte_007bdd60(kStream, m_b34);
}

void Fields_007c19a0::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    pkStream->ReadInt(&m_i30);
    pkStream->Read(&m_b34);
}

// src: EXE
struct NetPlayerRegisterComplete_007bfc80 : Fields_007c19a0
{
    // src: GUESS (confidence: medium) [0x007bfc80]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetPlayerRegisterComplete_007bfc80::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetPlayerRegisterComplete : PlayerID=%d, m_initialRegister=%i", m_i30, m_b34);
}

// src: GUESS (confidence: low)
struct Fields_007c2d70 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c2d70]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c0c90]
    void Read(Stream_0082bde0* pkStream);

    float m_f30;  // src: GUESS (confidence: low)
    float m_f34;  // src: GUESS (confidence: low)
};

void Fields_007c2d70::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    static_cast<MoreStream_007bdd60&>(kStream).WriteFloat(m_f30);
    static_cast<MoreStream_007bdd60&>(kStream).WriteFloat(m_f34);
}

void Fields_007c2d70::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    pkStream->ReadInt(&reinterpret_cast<int&>(m_f30));
    pkStream->ReadInt(&reinterpret_cast<int&>(m_f34));
}

// src: EXE
struct NetTurnTimerSync_007bfcf0 : Fields_007c2d70
{
    // src: GUESS (confidence: medium) [0x007bfcf0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetTurnTimerSync_007bfcf0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetTurnTimerSync : m_fCurTurnTime=%f m_fTurnStartTime=%f", m_f30, m_f34);
}

// src: EXE
struct NetNetworkReady_007bdd60 : Fields_00423440
{
    // src: GUESS (confidence: medium) [0x007bdd60]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetNetworkReady_007bdd60::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetNetworkReady");
}

// src: GUESS (confidence: low)
struct Fields_007c0650 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c0650]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c06a0]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e34;  // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e38;  // src: GUESS (confidence: low)
    int m_i3c;                      // src: GUESS (confidence: low)
    int m_i40;                      // src: GUESS (confidence: low)
};

void Fields_007c0650::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    kStream << m_e34;
    kStream << m_e38;
    WriteInt_007bdd60(kStream, m_i3c);
    WriteInt_007bdd60(kStream, m_i40);
}

void Fields_007c0650::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e34));
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e38));
    pkStream->ReadInt(&m_i3c);
    pkStream->ReadInt(&m_i40);
}

// src: EXE
struct NetMessage_007da720 : Fields_007c0650
{
    // src: GUESS (confidence: medium) [0x007c4ea0]
    void Execute(int iUnused);
};

void NetMessage_007da720::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    pkHandler->ResponseDiplomacyFromUI(m_e30, m_e34, m_e38, m_i3c, m_i40);
    pkHandler->Destroy();
}

// src: GUESS (confidence: low)
struct Fields_007c06f0 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c06f0]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c0730]
    void Read(Stream_0082bde0* pkStream);

    GameType_007c06f0 m_e30;  // src: GUESS (confidence: low)
    bool m_b34;               // src: GUESS (confidence: low)
    bool m_b35;               // src: GUESS (confidence: low)
};

void Fields_007c06f0::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    WriteByte_007bdd60(kStream, m_b34);
    WriteByte_007bdd60(kStream, m_b35);
}

void Fields_007c06f0::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    *pkStream >> m_e30;
    pkStream->Read(&m_b34);
    pkStream->Read(&m_b35);
}

// src: EXE
struct NetGameType_007bdd80 : Fields_007c06f0
{
    // src: GUESS (confidence: medium) [0x007bdd80]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetGameType_007bdd80::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize,
              "NetGameType : m_eGameType=%d, m_bNew=%d, m_bNoPlayers=%d  - Game type sent to incoming player",
              m_e30, m_b34, m_b35);
}

// src: EXE
struct NetIDAssignment_007bddb0 : Fields_007be3f0
{
    // src: GUESS (confidence: medium) [0x007bddb0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetIDAssignment_007bddb0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetIDAssignment : m_ePlayerID=%d", m_e30);
}

// src: EXE
struct NetInterimNotice_007bddd0 : Fields_00423440
{
    // src: GUESS (confidence: medium) [0x007bddd0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetInterimNotice_007bddd0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetInterimNotice  - Interim Period Notification");
}

// src: EXE
struct NetFileInfo_007bddf0 : Record_007dac90
{
    // src: GUESS (confidence: medium) [0x007bddf0]
    void Describe(char* szBuffer, unsigned int uiSize) const;

    int m_i30;         // src: GUESS (confidence: low)
    char m_sz34[260];  // src: GUESS (confidence: low)
};

void NetFileInfo_007bddf0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetFileInfo : m_iuCheckSum=%d, m_szFilePath=\"%s\"", m_i30, m_sz34);
}

// src: EXE
struct NetMapScriptAck_007bde40 : Record_007dac90
{
    // src: GUESS (confidence: medium) [0x007bde40]
    void Describe(char* szBuffer, unsigned int uiSize) const;

    bool m_b30;        // src: GUESS (confidence: low)
    char m_sz31[260];  // src: GUESS (confidence: low)
    int m_i138;        // src: GUESS (confidence: low)
};

void NetMapScriptAck_007bde40::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetMapScriptAck : m_bMapOK=%s, m_eBandwidt=%d, m_szDestpath=\"%s\"",
              m_b30 ? g_szTrue_009bd374 : g_szFalse_009bd37c, m_i138, m_sz31);
}

// src: GUESS (confidence: low)
struct Fields_007c0820 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c0820]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c0880]
    void Read(Stream_0082bde0* pkStream);

    std::string m_str30;  // src: GUESS (confidence: low)
    std::string m_str4c;  // src: GUESS (confidence: low)
    std::string m_str68;  // src: GUESS (confidence: low)
    std::string m_str84;  // src: GUESS (confidence: low)
    std::string m_stra0;  // src: GUESS (confidence: low)
    bool m_bbc;           // src: GUESS (confidence: low)
};

void Fields_007c0820::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    static_cast<MoreStream_007bdd60&>(kStream).WriteText(m_str30);
    static_cast<MoreStream_007bdd60&>(kStream).WriteText(m_str4c);
    static_cast<MoreStream_007bdd60&>(kStream).WriteText(m_str68);
    static_cast<MoreStream_007bdd60&>(kStream).WriteText(m_str84);
    static_cast<MoreStream_007bdd60&>(kStream).WriteText(m_stra0);
    WriteByte_007bdd60(kStream, m_bbc);
}

void Fields_007c0820::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    pkStream->ReadText(m_str30);
    pkStream->ReadText(m_str4c);
    pkStream->ReadText(m_str68);
    pkStream->ReadText(m_str84);
    pkStream->ReadText(m_stra0);
    pkStream->Read(&m_bbc);
}

// src: GUESS (confidence: low)
struct Fields_007c26f0 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c26f0]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c2730]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    int m_i34;                      // src: GUESS (confidence: low)
    std::string m_str38;            // src: GUESS (confidence: low)
};

void Fields_007c26f0::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    WriteInt_007bdd60(kStream, m_i34);
    static_cast<MoreStream_007bdd60&>(kStream).WriteText(m_str38);
}

void Fields_007c26f0::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    pkStream->ReadInt(&m_i34);
    pkStream->ReadText(m_str38);
}

// src: EXE
struct NetCivChoice_007bdf00 : Fields_007be3f0
{
    // src: GUESS (confidence: medium) [0x007bdf00]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetCivChoice_007bdf00::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetCivChoice : m_eID=%d", m_e30);
}

// src: GUESS (confidence: low)
struct Fields_007c0a10 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c0a10]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c0a40]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    bool m_b34;                     // src: GUESS (confidence: low)
};

void Fields_007c0a10::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    WriteByte_007bdd60(kStream, m_b34);
}

void Fields_007c0a10::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    pkStream->Read(&m_b34);
}

// src: EXE
struct NetConfirmCivClaim_007bdf20 : Fields_007c0a10
{
    // src: GUESS (confidence: medium) [0x007bdf20]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetConfirmCivClaim_007bdf20::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetConfirmCivClaim : m_eID=%d, m_bClaimed=%s", m_e30,
              m_b34 ? g_szTrue_009bd5d8 : g_szFalse_009bd5e0);
}

// src: GUESS (confidence: low)
struct Fields_007c0a70 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c0a70]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c0aa0]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    std::string m_str34;            // src: GUESS (confidence: low)
};

void Fields_007c0a70::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    static_cast<MoreStream_007bdd60&>(kStream).WriteText(m_str34);
}

void Fields_007c0a70::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    pkStream->ReadText(m_str34);
}

// src: EXE
struct NetClaimInfo_007bdf50 : Fields_007c0a70
{
    // src: GUESS (confidence: medium) [0x007bdf50]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetClaimInfo_007bdf50::Describe(char* szBuffer, unsigned int uiSize) const
{
    const int iPlayer = m_e30;
    sprintf_s(szBuffer, uiSize, "NetClaimInfo : m_eID=%d, m_szPassword=\"%s\"", iPlayer, m_str34.c_str());
}

// src: EXE
struct NetCivChoiceAck_007bdf80 : Fields_007be3f0
{
    // src: GUESS (confidence: medium) [0x007bdf80]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetCivChoiceAck_007bdf80::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf(szBuffer, "NetCivChoiceAck : m_eID=%d", m_e30);
}

// src: EXE
struct NetCivChoiceNack_007bdfa0 : Fields_007bf3c0
{
    // src: GUESS (confidence: medium) [0x007bdfa0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetCivChoiceNack_007bdfa0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf(szBuffer, "NetCivChoiceNack : m_eID=%d, m_eLoginState=%d", m_e30, m_e34);
}

// src: EXE
struct NetVersionWarning_007be000 : Fields_007c0a10
{
    // src: GUESS (confidence: medium) [0x007be000]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetVersionWarning_007be000::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetVersionWarning : m_ePlayerID=%d, m_bLogging=%s", m_e30,
              m_b34 ? g_szTrue_009bd6cc : g_szFalse_009bd6d4);
}

// src: EXE
struct NetPlayerID_007be030 : Fields_007be3f0
{
    // src: GUESS (confidence: medium) [0x007be030]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetPlayerID_007be030::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetPlayerID : m_ePlayerID=%d", m_e30);
}

// src: EXE
struct NetSlotReassignment_007be050 : Fields_007bf3c0
{
    // src: GUESS (confidence: medium) [0x007be050]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetSlotReassignment_007be050::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetSlotReassignment : m_eOldSlot=%d, m_eNewSlot=%d", m_e30, m_e34);
}

// src: EXE
struct NetReassignPlayer_007be080 : Fields_007bf3c0
{
    // src: GUESS (confidence: medium) [0x007be080]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetReassignPlayer_007be080::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize,
              "NetReassignPlayer : Player reassignment message: OldID = %d, NewID = %d", m_e30, m_e34);
}

// src: EXE
struct NetReassignPlayer_007be0b0 : Fields_00423440
{
    // src: GUESS (confidence: medium) [0x007be0b0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetReassignPlayer_007be0b0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetReassignPlayer : Pitboss info message");
}

// src: GUESS (confidence: low)
struct Fields_007c1720 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c1720]
    void Write(FDataStream& kStream) const;

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
};

void Fields_007c1720::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    WriteInt_007bdd60(kStream, m_i30);
    WriteInt_007bdd60(kStream, m_i34);
}

// src: EXE
struct NetLaunchingInfo_007be0d0 : Fields_007c1720
{
    // src: GUESS (confidence: medium) [0x007be0d0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetLaunchingInfo_007be0d0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize,
              "NetLaunchingInfo : Launching information, turn lag = %d, sync turn = %d", m_i30, m_i34);
}

// src: EXE
struct NetAuthRequest_007be1a0 : Record_007dac90
{
    // src: GUESS (confidence: medium) [0x007be1a0]
    void Describe(char* szBuffer, unsigned int uiSize) const;

    char m_sz30[64];  // src: GUESS (confidence: low)
};

void NetAuthRequest_007be1a0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetAuthRequest : Player authentication request.  Challenge = %s", m_sz30);
}

// src: EXE
struct NetAuthResponse_007be1c0 : Record_007dac90
{
    // src: GUESS (confidence: medium) [0x007be1c0]
    void Describe(char* szBuffer, unsigned int uiSize) const;

    char m_sz30[64];  // src: GUESS (confidence: low)
    int m_i70;        // src: GUESS (confidence: low)
    char m_sz74[64];  // src: GUESS (confidence: low)
};

void NetAuthResponse_007be1c0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize,
              "NetAuthResponse : Authentication response from %s.  PID = %d, Response = %s", m_sz30, m_i70, m_sz74);
}

// src: EXE
struct NetSynchStart_007be1f0 : Fields_007c27c0
{
    // src: GUESS (confidence: medium) [0x007be1f0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetSynchStart_007be1f0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetSynchStart : Synch Start message at turn %d", m_i30);
}

// src: EXE
struct NetPlayerOption_007be230 : Fields_007c17e0
{
    // src: GUESS (confidence: medium) [0x007be230]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c4660]
    void Execute(int iUnused);
};

void NetPlayerOption_007be230::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetPlayerOption : Player Option, %d %d %d", m_e30, m_e34, m_b38);
}

void NetPlayerOption_007be230::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    pkHandler->ResponsePlayerOption(m_e30, m_e34, m_b38);
    pkHandler->Destroy();
}

// src: EXE
struct NetExtendedGame_007be260 : Fields_007be3f0
{
    // src: GUESS (confidence: medium) [0x007be260]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c46c0]
    void Execute(int iUnused);
};

void NetExtendedGame_007be260::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetExtendedGame : Extended Game, %d", m_e30);
}

void NetExtendedGame_007be260::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    pkHandler->ResponseExtendedGame(m_e30);
    pkHandler->Destroy();
}

// src: EXE
struct NetAutoMoves_007be280 : Fields_007be3f0
{
    // src: GUESS (confidence: medium) [0x007be280]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetAutoMoves_007be280::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetAutoMoves : Auto Moves, %d", m_e30);
}

// src: EXE
struct NetTurnComplete_007be2a0 : Fields_007be3f0
{
    // src: GUESS (confidence: medium) [0x007be2a0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetTurnComplete_007be2a0::Describe(char* szBuffer, unsigned int uiSize) const
{
    const int iPlayer = m_e30;
    sprintf_s(szBuffer, uiSize,
              "NetTurnComplete : Turn Complete, %d, %d/%d", iPlayer, CountFinished_007d19d0(), CountPlayers_007d1a70());
}

// src: EXE
struct NetTurnAllComplete_007be2d0 : Fields_007be3f0
{
    // src: GUESS (confidence: medium) [0x007be2d0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetTurnAllComplete_007be2d0::Describe(char* szBuffer, unsigned int uiSize) const
{
    const int iPlayer = m_e30;
    sprintf_s(szBuffer, uiSize,
              "NetTurnAllComplete : Turn Complete, %d, %d/%d",
              iPlayer, CountSyncedSlots_007d17d0(), CountPlayers_007d1890());
}

// src: EXE
struct NetTurnUnready_007be300 : Fields_007be3f0
{
    // src: GUESS (confidence: medium) [0x007be300]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetTurnUnready_007be300::Describe(char* szBuffer, unsigned int uiSize) const
{
    const int iPlayer = m_e30;
    sprintf_s(szBuffer, uiSize,
              "NetTurnUnready : Turn Complete, %d TurnCompleteStatus: %d/%d",
              iPlayer, CountFinished_007d19d0(), CountPlayers_007d1a70());
}

// src: GUESS (confidence: low)
struct Fields_007c0e30 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c0e30]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c1d30]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    int m_i34;                      // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e38;  // src: GUESS (confidence: low)
    int m_i3c;                      // src: GUESS (confidence: low)
    int m_i40;                      // src: GUESS (confidence: low)
    int m_i44;                      // src: GUESS (confidence: low)
    bool m_b48;                     // src: GUESS (confidence: low)
};

void Fields_007c0e30::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    WriteInt_007bdd60(kStream, m_i34);
    kStream << m_e38;
    WriteInt_007bdd60(kStream, m_i3c);
    WriteInt_007bdd60(kStream, m_i40);
    WriteInt_007bdd60(kStream, m_i44);
    WriteByte_007bdd60(kStream, m_b48);
}

void Fields_007c0e30::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    pkStream->ReadInt(&m_i34);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e38));
    pkStream->ReadInt(&m_i3c);
    pkStream->ReadInt(&m_i40);
    pkStream->ReadInt(&m_i44);
    pkStream->Read(&m_b48);
}

// src: EXE
struct NetAutoMission_007be330 : Fields_007c2900
{
    // src: GUESS (confidence: medium) [0x007be330]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c49a0]
    void Execute(int iUnused);
};

void NetAutoMission_007be330::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetAutoMission : Auto Mission, unit ID is %d", m_i34);
}

void NetAutoMission_007be330::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    pkHandler->ResponseAutoMission(m_e30, m_i34);
    pkHandler->Destroy();
}

// src: GUESS (confidence: low)
struct Fields_007c0f10 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c0f10]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c0f70]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    int m_i34;                      // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e38;  // src: GUESS (confidence: low)
    int m_i3c;                      // src: GUESS (confidence: low)
    int m_i40;                      // src: GUESS (confidence: low)
    bool m_b44;                     // src: GUESS (confidence: low)
};

void Fields_007c0f10::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    WriteInt_007bdd60(kStream, m_i34);
    kStream << m_e38;
    WriteInt_007bdd60(kStream, m_i3c);
    WriteInt_007bdd60(kStream, m_i40);
    WriteByte_007bdd60(kStream, m_b44);
}

void Fields_007c0f10::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    pkStream->ReadInt(&m_i34);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e38));
    pkStream->ReadInt(&m_i3c);
    pkStream->ReadInt(&m_i40);
    pkStream->Read(&m_b44);
}

// src: EXE
struct NetMessage_007c6260 : Fields_007c0f10
{
    // src: GUESS (confidence: medium) [0x007c49f0]
    void Execute(int iUnused);
};

void NetMessage_007c6260::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    pkHandler->ResponseDoCommand(m_e30, m_i34, m_e38, m_i3c, m_i40, m_b44);
    pkHandler->Destroy();
}

// src: GUESS (confidence: low)
struct Fields_007c1020 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c1020]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c1090]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    int m_i34;                      // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e38;  // src: GUESS (confidence: low)
    int m_i3c;                      // src: GUESS (confidence: low)
    bool m_b40;                     // src: GUESS (confidence: low)
    bool m_b41;                     // src: GUESS (confidence: low)
    bool m_b42;                     // src: GUESS (confidence: low)
};

void Fields_007c1020::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    WriteInt_007bdd60(kStream, m_i34);
    kStream << m_e38;
    WriteInt_007bdd60(kStream, m_i3c);
    WriteByte_007bdd60(kStream, m_b40);
    WriteByte_007bdd60(kStream, m_b41);
    WriteByte_007bdd60(kStream, m_b42);
}

void Fields_007c1020::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    pkStream->ReadInt(&m_i34);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e38));
    pkStream->ReadInt(&m_i3c);
    pkStream->Read(&m_b40);
    pkStream->Read(&m_b41);
    pkStream->Read(&m_b42);
}

// src: EXE
struct NetMessage_007c6400 : Fields_007c1020
{
    // src: GUESS (confidence: medium) [0x007c4a50]
    void Execute(int iUnused);
};

void NetMessage_007c6400::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    pkHandler->ResponseCityPushOrder(m_e30, m_i34, m_e38, m_i3c, m_b40, m_b41, m_b42);
    pkHandler->Destroy();
}

// src: EXE
struct NetPopOrder_007be350 : Fields_007c23f0
{
    // src: GUESS (confidence: medium) [0x007be350]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c4ac0]
    void Execute(int iUnused);
};

void NetPopOrder_007be350::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetPopOrder : Pop Order at City, city ID is %d", m_i34);
}

void NetPopOrder_007be350::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    pkHandler->ResponseCityPopOrder(m_e30, m_i34, m_i38);
    pkHandler->Destroy();
}

// src: EXE
struct NetSwapOrder_007be370 : Fields_007c23f0
{
    // src: GUESS (confidence: medium) [0x007be370]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c4b10]
    void Execute(int iUnused);
};

void NetSwapOrder_007be370::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetSwapOrder : Swap Order at City, city ID is %d", m_i34);
}

void NetSwapOrder_007be370::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    pkHandler->ResponseCitySwapOrder(m_e30, m_i34, m_i38);
    pkHandler->Destroy();
}

// src: GUESS (confidence: low)
struct Fields_007c11a0 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c11a0]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c1210]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    int m_i34;                      // src: GUESS (confidence: low)
    int m_i38;                      // src: GUESS (confidence: low)
    int m_i3c;                      // src: GUESS (confidence: low)
    int m_i40;                      // src: GUESS (confidence: low)
    int m_i44;                      // src: GUESS (confidence: low)
};

void Fields_007c11a0::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    WriteInt_007bdd60(kStream, m_i34);
    WriteCopy_007bdd60(kStream, m_i38);
    WriteCopy_007bdd60(kStream, m_i3c);
    WriteCopy_007bdd60(kStream, m_i40);
    WriteInt_007bdd60(kStream, m_i44);
}

void Fields_007c11a0::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    pkStream->ReadInt(&m_i34);
    ReadCopy_007bdd60(pkStream, m_i38);
    ReadCopy_007bdd60(pkStream, m_i3c);
    ReadCopy_007bdd60(pkStream, m_i40);
    ReadCopy_007bdd60(pkStream, m_i44);
}

// src: GUESS (confidence: low)
struct Fields_007c12f0 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c12f0]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c1370]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    int m_i34;                      // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e38;  // src: GUESS (confidence: low)
    int m_i3c;                      // src: GUESS (confidence: low)
    int m_i40;                      // src: GUESS (confidence: low)
    bool m_b44;                     // src: GUESS (confidence: low)
    bool m_b45;                     // src: GUESS (confidence: low)
    bool m_b46;                     // src: GUESS (confidence: low)
    bool m_b47;                     // src: GUESS (confidence: low)
};

void Fields_007c12f0::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    WriteInt_007bdd60(kStream, m_i34);
    kStream << m_e38;
    WriteInt_007bdd60(kStream, m_i3c);
    WriteInt_007bdd60(kStream, m_i40);
    WriteByte_007bdd60(kStream, m_b44);
    WriteByte_007bdd60(kStream, m_b45);
    WriteByte_007bdd60(kStream, m_b46);
    WriteByte_007bdd60(kStream, m_b47);
}

void Fields_007c12f0::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    pkStream->ReadInt(&m_i34);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e38));
    pkStream->ReadInt(&m_i3c);
    pkStream->ReadInt(&m_i40);
    pkStream->Read(&m_b44);
    pkStream->Read(&m_b45);
    pkStream->Read(&m_b46);
    pkStream->Read(&m_b47);
}

// src: EXE
struct NetMessage_007c66f0 : Fields_007c12f0
{
    // src: GUESS (confidence: medium) [0x007c4c30]
    void Execute(int iUnused);
};

void NetMessage_007c66f0::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    pkHandler->ResponseCityDoTask(m_e30, m_i34, m_e38, m_i3c, m_i40, m_b44, m_b45, m_b46, m_b47);
    pkHandler->Destroy();
}

// src: GUESS (confidence: low)
struct Fields_007c1430 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c1430]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c1480]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    int m_i34;                      // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e38;  // src: GUESS (confidence: low)
    bool m_b3c;                     // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e40;  // src: GUESS (confidence: low)
};

void Fields_007c1430::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    WriteInt_007bdd60(kStream, m_i34);
    WriteByte_007bdd60(kStream, m_b3c);
    kStream << m_e40;
    kStream << m_e38;
}

void Fields_007c1430::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    pkStream->ReadInt(&m_i34);
    pkStream->Read(&m_b3c);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e40));
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e38));
}

// src: GUESS (confidence: low)
struct Fields_007c1500 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c1500]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c1550]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    std::string m_str34;            // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e50;  // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e54;  // src: GUESS (confidence: low)
};

void Fields_007c1500::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    static_cast<MoreStream_007bdd60&>(kStream).WriteText(m_str34);
    kStream << m_e50;
    kStream << m_e54;
}

void Fields_007c1500::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    pkStream->ReadText(m_str34);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e50));
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e54));
}

// src: EXE
struct NetChat_007c14d0 : Fields_007c1500
{
    // src: GUESS (confidence: medium) [0x007c14d0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetChat_007c14d0::Describe(char* szBuffer, unsigned int uiSize) const
{
    const int iPlayer = m_e30;
    sprintf_s(szBuffer, uiSize, "NetChat : Player %d said \"%s\"", iPlayer, m_str34.c_str());
}

// src: EXE
struct NetPing_007be390 : Fields_007c23f0
{
    // src: GUESS (confidence: medium) [0x007be390]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetPing_007be390::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetPing : Ping message received");
}

// src: EXE
struct NetPause_007be3b0 : Fields_007be3f0
{
    // src: GUESS (confidence: medium) [0x007be3b0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetPause_007be3b0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetPause : Pause message received");
}

// src: EXE
struct NetMPKick_007be3d0 : Fields_007be3f0
{
    // src: GUESS (confidence: medium) [0x007be3d0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetMPKick_007be3d0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetMPKick : Player %d has been kicked", m_e30);
}

// src: EXE
struct NetMPRetire_007be410 : Fields_007be3f0
{
    // src: GUESS (confidence: medium) [0x007be410]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetMPRetire_007be410::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetMPRetire : Player %d retired", m_e30);
}

// src: EXE
struct NetNeverJoined_007be430 : Fields_007be3f0
{
    // src: GUESS (confidence: medium) [0x007be430]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetNeverJoined_007be430::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetNeverJoined : Player %d never rejoined the game", m_e30);
}

// src: EXE
struct NetMPDropInit_007be450 : Fields_007be3f0
{
    // src: GUESS (confidence: medium) [0x007be450]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetMPDropInit_007be450::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetMPDropInit : Vote to drop player %d", m_e30);
}

// src: EXE
struct NetMPDropVote_007c16f0 : Fields_007c2900
{
    // src: GUESS (confidence: medium) [0x007c16f0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetMPDropVote_007c16f0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize,
              "NetMPDropVote : Player %d submits Vote %d in reference to Player %d", m_i1c, m_i34, m_e30);
}

// src: EXE
struct NetMPDropUpdate_007be470 : Fields_007c1720
{
    // src: GUESS (confidence: medium) [0x007be470]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetMPDropUpdate_007be470::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetMPDropUpdate : Vote Update for Player %d is %d", m_i34, m_i30);
}

// src: EXE
struct NetMPDropResult_007be4a0 : Fields_007c27c0
{
    // src: GUESS (confidence: medium) [0x007be4a0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetMPDropResult_007be4a0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetMPDropResult : Vote Result is %d", m_i30);
}

// src: EXE
struct NetMPDropSave_007be4c0 : Record_007dac90
{
    // src: GUESS (confidence: medium) [0x007be4c0]
    void Describe(char* szBuffer, unsigned int uiSize) const;

    int m_i30;         // src: GUESS (confidence: low)
    char m_sz34[260];  // src: GUESS (confidence: low)
};

void NetMPDropSave_007be4c0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetMPDropSave : Player %d initiated save game \"%s\"", m_i30, m_sz34);
}

// src: EXE
struct NetChangeWar_007be4f0 : Fields_007c17e0
{
    // src: GUESS (confidence: medium) [0x007be4f0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c6b30]
    void Execute(int iUnused);
};

void NetChangeWar_007be4f0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetChangeWar : Change War, rival team is %d", m_e34);
}

void NetChangeWar_007be4f0::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    pkHandler->ResponseChangeWar(m_e30, m_e34, m_b38);
    pkHandler->Destroy();
}

// src: EXE
struct NetChangeWar_007be510 : Fields_007bf3c0
{
    // src: GUESS (confidence: medium) [0x007be510]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c6b90]
    void Execute(int iUnused);
};

void NetChangeWar_007be510::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, g_szChangeWarText_009be444, m_e34);
}

void NetChangeWar_007be510::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    ICvNetMessageHandler3* pkNewHandler = pkHandler->QueryInterface<ICvNetMessageHandler3>();
    if (pkNewHandler)
    {
        pkNewHandler->ResponseChangeWar(m_e30, m_e34);
        pkNewHandler->Destroy();
    }
    pkHandler->Destroy();
}

// src: GUESS (confidence: low)
struct Fields_007c1890 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c1890]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c18d0]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e34;  // src: GUESS (confidence: low)
    bool m_b38;                     // src: GUESS (confidence: low)
    bool m_b39;                     // src: GUESS (confidence: low)
};

void Fields_007c1890::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    kStream << m_e34;
    WriteByte_007bdd60(kStream, m_b38);
    WriteByte_007bdd60(kStream, m_b39);
}

void Fields_007c1890::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e34));
    pkStream->Read(&m_b38);
    pkStream->Read(&m_b39);
}

// src: EXE
struct NetPledgeMinorProtection_007be560 : Fields_007c1890
{
    // src: GUESS (confidence: medium) [0x007be560]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c6c20]
    void Execute(int iUnused);
};

void NetPledgeMinorProtection_007be560::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetPledgeMinorProtection : Minor is %d", m_e34);
}

void NetPledgeMinorProtection_007be560::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    ICvNetMessageHandler2* pkNewHandler = pkHandler->QueryInterface<ICvNetMessageHandler2>();
    if (pkNewHandler)
    {
        pkNewHandler->ResponsePledgeMinorProtection(m_e30, m_e34, m_b38, m_b39);
        pkNewHandler->Destroy();
    }
    pkHandler->Destroy();
}

// src: EXE
struct NetMinorNoUnitSpawning_007be580 : Fields_007c17e0
{
    // src: GUESS (confidence: medium) [0x007be580]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c6cc0]
    void Execute(int iUnused);
};

void NetMinorNoUnitSpawning_007be580::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetMinorNoUnitSpawning : Minor is %d", m_e34);
}

void NetMinorNoUnitSpawning_007be580::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    pkHandler->ResponseMinorNoUnitSpawning(m_e30, m_e34, m_b38);
    pkHandler->Destroy();
}

// src: EXE
struct NetLiberatePlayer_007be5a0 : Fields_007c2460
{
    // src: GUESS (confidence: medium) [0x007be5a0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c6d20]
    void Execute(int iUnused);
};

void NetLiberatePlayer_007be5a0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetLiberatePlayer : Player %d, LiberatedPlayer: %d, City ID: %d", m_e30, m_e34, m_i38);
}

void NetLiberatePlayer_007be5a0::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    pkHandler->ResponseLiberatePlayer(m_e30, m_e34, m_i38);
    pkHandler->Destroy();
}

// src: EXE
struct NetChooseElection_007be5d0 : Fields_007c23f0
{
    // src: GUESS (confidence: medium) [0x007be5d0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c4d60]
    void Execute(int iUnused);
};

void NetChooseElection_007be5d0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetChooseElection : Choose Election: %d", m_i34);
}

void NetChooseElection_007be5d0::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    pkHandler->ResponseChooseElection(m_e30, m_i34, m_i38);
    pkHandler->Destroy();
}

// src: EXE
struct NetDiploVote_007be5f0 : Fields_007bf3c0
{
    // src: GUESS (confidence: medium) [0x007be5f0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c4db0]
    void Execute(int iUnused);
};

void NetDiploVote_007be5f0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetDiploVote");
}

void NetDiploVote_007be5f0::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    pkHandler->ResponseDiploVote(m_e30, m_e34);
    pkHandler->Destroy();
}

// src: GUESS (confidence: low)
struct Fields_007be640 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007be640]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007be8b0]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e34;  // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e38;  // src: GUESS (confidence: low)
};

void Fields_007be640::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    kStream << m_e34;
    kStream << m_e38;
}

void Fields_007be640::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e34));
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e38));
}

// src: EXE
struct NetContactCiv_007be610 : Fields_007be640
{
    // src: GUESS (confidence: medium) [0x007be610]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetContactCiv_007be610::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize,
              "NetContactCiv : Contacting a civ, contact type = %d, who is %d, who requested is %d",
              m_e30, m_e34, m_e38);
}

// src: EXE
struct NetSendOffer_007be680 : Fields_007be3f0
{
    // src: GUESS (confidence: medium) [0x007be680]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetSendOffer_007be680::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetSendOffer : Player %d is Offering in diplomacy", m_e30);
}

// src: EXE
struct NetExitTrade_007be6a0 : Fields_007be3f0
{
    // src: GUESS (confidence: medium) [0x007be6a0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetExitTrade_007be6a0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetExitTrade : Exit Trade Message, who is %d", m_e30);
}

// src: EXE
struct NetKillDeal_007be6c0 : Fields_007c19a0
{
    // src: GUESS (confidence: medium) [0x007be6c0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetKillDeal_007be6c0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetKillDeal : Kill Deal %d", m_i30);
}

// src: GUESS (confidence: low)
struct Fields_007c1a10 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c1a10]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c1a60]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    bool m_b34;                     // src: GUESS (confidence: low)
    int m_i38;                      // src: GUESS (confidence: low)
    bool m_b3c;                     // src: GUESS (confidence: low)
};

void Fields_007c1a10::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    WriteByte_007bdd60(kStream, m_b34);
    WriteInt_007bdd60(kStream, m_i38);
    WriteByte_007bdd60(kStream, m_b3c);
}

void Fields_007c1a10::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    pkStream->Read(&m_b34);
    pkStream->ReadInt(&m_i38);
    pkStream->Read(&m_b3c);
}

// src: EXE
struct NetMessage_007c6d70 : Fields_007c1a10
{
    // src: GUESS (confidence: medium) [0x007c4e40]
    void Execute(int iUnused);
};

void NetMessage_007c6d70::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    pkHandler->ResponseUpdatePolicies(m_e30, m_b34, m_i38, m_b3c);
    pkHandler->Destroy();
}

// src: EXE
struct NetLaunchSpaceship_007be6e0 : Fields_007bf3c0
{
    // src: GUESS (confidence: medium) [0x007be6e0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c6ee0]
    void Execute(int iUnused);
};

void NetLaunchSpaceship_007be6e0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetLaunchSpaceship : Non-simultaneous spaceship launch notification");
}

void NetLaunchSpaceship_007be6e0::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    pkHandler->ResponseLaunchSpaceship(m_e30, m_e34);
    pkHandler->Destroy();
}

// src: GUESS (confidence: low)
struct Fields_007c1b10 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c1b10]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c1b70]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e34;  // src: GUESS (confidence: low)
    int m_i38;                      // src: GUESS (confidence: low)
    int m_i3c;                      // src: GUESS (confidence: low)
    int m_i40;                      // src: GUESS (confidence: low)
    bool m_b44;                     // src: GUESS (confidence: low)
};

void Fields_007c1b10::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    kStream << m_e34;
    WriteInt_007bdd60(kStream, m_i38);
    WriteInt_007bdd60(kStream, m_i3c);
    WriteInt_007bdd60(kStream, m_i40);
    WriteByte_007bdd60(kStream, m_b44);
}

void Fields_007c1b10::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e34));
    pkStream->ReadInt(&m_i38);
    pkStream->ReadInt(&m_i3c);
    pkStream->ReadInt(&m_i40);
    pkStream->Read(&m_b44);
}

// src: EXE
struct NetAdvancedStartAction_007be700 : Fields_007c1b10
{
    // src: GUESS (confidence: medium) [0x007be700]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c6f30]
    void Execute(int iUnused);
};

void NetAdvancedStartAction_007be700::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetAdvancedStartAction : Non-simultaneous Advanced Start Action notification");
}

void NetAdvancedStartAction_007be700::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    pkHandler->ResponseAdvancedStartAction(m_e34, m_e30, m_i38, m_i3c, m_i40, m_b44);
    pkHandler->Destroy();
}

// src: EXE
struct NetMinorCivQuestNoInterest_007be720 : Fields_007c17e0
{
    // src: GUESS (confidence: medium) [0x007be720]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetMinorCivQuestNoInterest_007be720::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetMinorCivQuestNoInterest : Non-simultaneous Minor Civ Quest notification");
}

// src: EXE
struct NetMinorCivQuestCompleted_007be740 : Fields_007c17e0
{
    // src: GUESS (confidence: medium) [0x007be740]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetMinorCivQuestCompleted_007be740::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetMinorCivQuestCompleted : Non-simultaneous Minor Civ Quest Completed notification");
}

// src: EXE
struct NetMinorCivIntrusion_007be760 : Fields_007c2460
{
    // src: GUESS (confidence: medium) [0x007be760]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetMinorCivIntrusion_007be760::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetMinorCivIntrusion : Something to do with minor intrusion");
}

// src: EXE
struct NetMinorCivEnterTerritory_007be780 : Fields_007bf3c0
{
    // src: GUESS (confidence: medium) [0x007be780]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetMinorCivEnterTerritory_007be780::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetMinorCivEnterTerritory : Something to do with minor enter territory");
}

// src: GUESS (confidence: low)
struct Fields_007c1c40 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c1c40]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c1c90]
    void Read(Stream_0082bde0* pkStream);

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
    int m_i3c;  // src: GUESS (confidence: low)
    int m_i40;  // src: GUESS (confidence: low)
};

void Fields_007c1c40::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    WriteInt_007bdd60(kStream, m_i30);
    WriteInt_007bdd60(kStream, m_i34);
    WriteInt_007bdd60(kStream, m_i38);
    WriteInt_007bdd60(kStream, m_i3c);
    WriteInt_007bdd60(kStream, m_i40);
}

void Fields_007c1c40::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    pkStream->ReadInt(&m_i30);
    pkStream->ReadInt(&m_i34);
    pkStream->ReadInt(&m_i38);
    pkStream->ReadInt(&m_i3c);
    pkStream->ReadInt(&m_i40);
}

// src: EXE
struct NetModNetMessage_007be7a0 : Fields_007c1c40
{
    // src: GUESS (confidence: medium) [0x007be7a0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetModNetMessage_007be7a0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetModNetMessage : Non-simultaneous ModNetMessage notification");
}

// src: EXE
struct NetSwapUnits_007c6f90 : Fields_007c0e30
{
    // src: GUESS (confidence: medium) [0x007c7000]
    void Execute(int iUnused);
};

void NetSwapUnits_007c6f90::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    pkHandler->ResponseSwapUnits(m_e30, m_i34, m_e38, m_i3c, m_i40, m_i44, m_b48);
    pkHandler->Destroy();
}

// src: GUESS (confidence: low)
struct Fields_007c1de0 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c1de0]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c1e30]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    int m_i34;                      // src: GUESS (confidence: low)
    int m_i38;                      // src: GUESS (confidence: low)
    int m_i3c;                      // src: GUESS (confidence: low)
};

void Fields_007c1de0::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    WriteInt_007bdd60(kStream, m_i34);
    WriteInt_007bdd60(kStream, m_i38);
    WriteInt_007bdd60(kStream, m_i3c);
}

void Fields_007c1de0::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    pkStream->ReadInt(&m_i34);
    pkStream->ReadInt(&m_i38);
    pkStream->ReadInt(&m_i3c);
}

// src: EXE
struct NetCityBuyPlot_007be7c0 : Fields_007c1de0
{
    // src: GUESS (confidence: medium) [0x007be7c0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c7070]
    void Execute(int iUnused);
};

void NetCityBuyPlot_007be7c0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize,
              "NetCityBuyPlot : City Buy Plot, who is %d, city ID is %d, plot values %d, %d",
              m_e30, m_i34, m_i38, m_i3c);
}

void NetCityBuyPlot_007be7c0::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    pkHandler->ResponseCityBuyPlot(m_e30, m_i34, m_i38, m_i3c);
    pkHandler->Destroy();
}

// src: EXE
struct NetMinorCivGiftGold_007be7f0 : Fields_007c2460
{
    // src: GUESS (confidence: medium) [0x007be7f0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c70d0]
    void Execute(int iUnused);
};

void NetMinorCivGiftGold_007be7f0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetMinorCivGiftGold : Player %d, Minor %d, Gold %d", m_e30, m_e34, m_i38);
}

void NetMinorCivGiftGold_007be7f0::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    pkHandler->ResponseMinorCivGiftGold(m_e30, m_e34, m_i38);
    pkHandler->Destroy();
}

// src: GUESS (confidence: low)
struct Fields_007c1ef0 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c1ef0]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c1f30]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e34;  // src: GUESS (confidence: low)
    int m_i38;                      // src: GUESS (confidence: low)
    int m_i3c;                      // src: GUESS (confidence: low)
};

void Fields_007c1ef0::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    kStream << m_e34;
    WriteInt_007bdd60(kStream, m_i38);
    WriteInt_007bdd60(kStream, m_i3c);
}

void Fields_007c1ef0::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e34));
    pkStream->ReadInt(&m_i38);
    pkStream->ReadInt(&m_i3c);
}

// src: EXE
struct NetMinorCivGiftTileImprovement_007be820 : Fields_007c1ef0
{
    // src: GUESS (confidence: medium) [0x007be820]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c7120]
    void Execute(int iUnused);
};

void NetMinorCivGiftTileImprovement_007be820::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize,
              "NetMinorCivGiftTileImprovement : Major %d, Minor %d, PlotX %d, PlotY %d", m_e30, m_e34, m_i38, m_i3c);
}

void NetMinorCivGiftTileImprovement_007be820::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    ICvNetMessageHandler2* pkNewHandler = pkHandler->QueryInterface<ICvNetMessageHandler2>();
    if (pkNewHandler)
    {
        pkNewHandler->ResponseMinorCivGiftTileImprovement(m_e30, m_e34, m_i38, m_i3c);
        pkNewHandler->Destroy();
    }
    pkHandler->Destroy();
}

// src: EXE
struct NetMinorCivBullyGold_007be850 : Fields_007c2460
{
    // src: GUESS (confidence: medium) [0x007be850]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c71c0]
    void Execute(int iUnused);
};

void NetMinorCivBullyGold_007be850::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetMinorCivBullyGold : Player %d, Minor %d, Gold %d", m_e30, m_e34, m_i38);
}

void NetMinorCivBullyGold_007be850::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    ICvNetMessageHandler2* pkNewHandler = pkHandler->QueryInterface<ICvNetMessageHandler2>();
    if (pkNewHandler)
    {
        pkNewHandler->ResponseMinorCivBullyGold(m_e30, m_e34, m_i38);
        pkNewHandler->Destroy();
    }
    pkHandler->Destroy();
}

// src: EXE
struct NetMinorCivBullyUnit_007be880 : Fields_007be640
{
    // src: GUESS (confidence: medium) [0x007be880]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c7260]
    void Execute(int iUnused);
};

void NetMinorCivBullyUnit_007be880::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetMinorCivBullyUnit : Player %d, Minor %d, UnitType %d", m_e30, m_e34, m_e38);
}

void NetMinorCivBullyUnit_007be880::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    ICvNetMessageHandler2* pkNewHandler = pkHandler->QueryInterface<ICvNetMessageHandler2>();
    if (pkNewHandler)
    {
        pkNewHandler->ResponseMinorCivBullyUnit(m_e30, m_e34, m_e38);
        pkNewHandler->Destroy();
    }
    pkHandler->Destroy();
}

// src: EXE
struct NetMinorCivBuyout_007be8f0 : Fields_007bf3c0
{
    // src: GUESS (confidence: medium) [0x007be8f0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c7300]
    void Execute(int iUnused);
};

void NetMinorCivBuyout_007be8f0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetMinorCivBuyout : Player %d, Minor %d", m_e30, m_e34);
}

void NetMinorCivBuyout_007be8f0::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    ICvNetMessageHandler2* pkNewHandler = pkHandler->QueryInterface<ICvNetMessageHandler2>();
    if (pkNewHandler)
    {
        pkNewHandler->ResponseMinorCivBuyout(m_e30, m_e34);
        pkNewHandler->Destroy();
    }
    pkHandler->Destroy();
}

// src: EXE
struct NetGreatPersonChoice_007be920 : Fields_007bf3c0
{
    // src: GUESS (confidence: medium) [0x007be920]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c7390]
    void Execute(int iUnused);
};

void NetGreatPersonChoice_007be920::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetGreatPersonChoice : Unit Type %d", m_e34);
}

void NetGreatPersonChoice_007be920::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    pkHandler->ResponseGreatPersonChoice(m_e30, m_e34);
    pkHandler->Destroy();
}

// src: EXE
struct NetMayaBonusChoice_007be940 : Fields_007bf3c0
{
    // src: GUESS (confidence: medium) [0x007be940]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c73e0]
    void Execute(int iUnused);
};

void NetMayaBonusChoice_007be940::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetMayaBonusChoice : Unit Type %d", m_e34);
}

void NetMayaBonusChoice_007be940::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    ICvNetMessageHandler2* pkNewHandler = pkHandler->QueryInterface<ICvNetMessageHandler2>();
    if (pkNewHandler)
    {
        pkNewHandler->ResponseMayaBonusChoice(m_e30, m_e34);
        pkNewHandler->Destroy();
    }
    pkHandler->Destroy();
}

// src: EXE
struct NetFaithGreatPersonChoice_007be960 : Fields_007bf3c0
{
    // src: GUESS (confidence: medium) [0x007be960]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c7470]
    void Execute(int iUnused);
};

void NetFaithGreatPersonChoice_007be960::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetFaithGreatPersonChoice : Unit Type %d", m_e34);
}

void NetFaithGreatPersonChoice_007be960::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    ICvNetMessageHandler2* pkNewHandler = pkHandler->QueryInterface<ICvNetMessageHandler2>();
    if (pkNewHandler)
    {
        pkNewHandler->ResponseFaithGreatPersonChoice(m_e30, m_e34);
        pkNewHandler->Destroy();
    }
    pkHandler->Destroy();
}

// src: GUESS (confidence: low)
struct Fields_007c20d0 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c20d0]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c2130]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    int m_i34;                      // src: GUESS (confidence: low)
    int m_i38;                      // src: GUESS (confidence: low)
    int m_i3c;                      // src: GUESS (confidence: low)
    int m_i40;                      // src: GUESS (confidence: low)
};

void Fields_007c20d0::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    WriteInt_007bdd60(kStream, m_i34);
    WriteInt_007bdd60(kStream, m_i38);
    WriteCopy_007bdd60(kStream, m_i3c);
    WriteInt_007bdd60(kStream, m_i40);
}

void Fields_007c20d0::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    pkStream->ReadInt(&m_i34);
    pkStream->ReadInt(&m_i38);
    ReadCopy_007bdd60(pkStream, m_i3c);
    pkStream->ReadInt(&m_i40);
}

// src: EXE
struct NetGoodyChoice_007be980 : Fields_007c20d0
{
    // src: GUESS (confidence: medium) [0x007be980]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c7500]
    void Execute(int iUnused);
};

void NetGoodyChoice_007be980::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize,
              "NetGoodyChoice : iPlotX %d, iPlotY %d, eGoody %d, iUnitID", m_i34, m_i38, m_i3c, m_i40);
}

void NetGoodyChoice_007be980::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    ICvNetMessageHandler3* pkNewHandler = pkHandler->QueryInterface<ICvNetMessageHandler3>();
    if (pkNewHandler)
    {
        pkNewHandler->ResponseGoodyChoice(m_e30, m_i34, m_i38, m_i3c, m_i40);
        pkNewHandler->Destroy();
    }
    pkHandler->Destroy();
}

// src: GUESS (confidence: low)
struct Fields_007c21c0 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c21c0]
    void Write(FDataStream& kStream) const;

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    int m_i34;                      // src: GUESS (confidence: low)
    int m_i38;                      // src: GUESS (confidence: low)
};

void Fields_007c21c0::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    WriteInt_007bdd60(kStream, m_i34);
    WriteCopy_007bdd60(kStream, m_i38);
}

// src: EXE
struct NetArchaeologyChoice_007be9b0 : Fields_007c21c0
{
    // src: GUESS (confidence: medium) [0x007be9b0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c75a0]
    void Execute(int iUnused);
};

void NetArchaeologyChoice_007be9b0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetArchaeologyChoice : Player %d", m_e30);
}

void NetArchaeologyChoice_007be9b0::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    ICvNetMessageHandler3* pkNewHandler = pkHandler->QueryInterface<ICvNetMessageHandler3>();
    if (pkNewHandler)
    {
        pkNewHandler->ResponseArchaeologyChoice(m_e30, m_i38);
        pkNewHandler->Destroy();
    }
    pkHandler->Destroy();
}

// src: GUESS (confidence: low)
struct Fields_007c2230 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c2230]
    void Write(FDataStream& kStream) const;

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    int m_i34;                      // src: GUESS (confidence: low)
};

void Fields_007c2230::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    WriteCopy_007bdd60(kStream, m_i34);
}

// src: EXE
struct NetIdeologyChoice_007be9d0 : Fields_007c2230
{
    // src: GUESS (confidence: medium) [0x007be9d0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c7630]
    void Execute(int iUnused);
};

void NetIdeologyChoice_007be9d0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetIdeologyChoice : Player %d", m_e30);
}

void NetIdeologyChoice_007be9d0::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    ICvNetMessageHandler3* pkNewHandler = pkHandler->QueryInterface<ICvNetMessageHandler3>();
    if (pkNewHandler)
    {
        pkNewHandler->ResponseIdeologyChoice(m_e30, m_i34);
        pkNewHandler->Destroy();
    }
    pkHandler->Destroy();
}

// src: EXE
struct NetSetCityAIFocus_007be9f0 : Fields_007c2630
{
    // src: GUESS (confidence: medium) [0x007be9f0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c76c0]
    void Execute(int iUnused);
};

void NetSetCityAIFocus_007be9f0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize,
              "NetSetCityAIFocus : City Eject Garrison, who is %d, city ID is %d, focus %d", m_e30, m_i34, m_e38);
}

void NetSetCityAIFocus_007be9f0::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    pkHandler->ResponseSetCityAIFocus(m_e30, m_i34, m_e38);
    pkHandler->Destroy();
}

// src: GUESS (confidence: low)
struct Fields_007c2310 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c2310]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c2350]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    int m_i34;                      // src: GUESS (confidence: low)
    bool m_b38;                     // src: GUESS (confidence: low)
};

void Fields_007c2310::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    WriteInt_007bdd60(kStream, m_i34);
    WriteByte_007bdd60(kStream, m_b38);
}

void Fields_007c2310::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    pkStream->ReadInt(&m_i34);
    pkStream->Read(&m_b38);
}

// src: EXE
struct NetSetCityAvoidGrowth_007bea20 : Fields_007c2310
{
    // src: GUESS (confidence: medium) [0x007bea20]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c7720]
    void Execute(int iUnused);
};

void NetSetCityAvoidGrowth_007bea20::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetSetCityAvoidGrowth : who is %d, city ID is %d, growtd %d", m_e30, m_i34, m_b38);
}

void NetSetCityAvoidGrowth_007bea20::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    pkHandler->ResponseSetCityAvoidGrowth(m_e30, m_i34, m_b38);
    pkHandler->Destroy();
}

// src: EXE
struct NetBarbarianRansom_007bec70 : Fields_007c23f0
{
    // src: GUESS (confidence: medium) [0x007bec70]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c7e40]
    void Execute(int iUnused);
};

void NetBarbarianRansom_007bec70::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetBarbarianRansom(Player=%d)", m_e30);
}

void NetBarbarianRansom_007bec70::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    pkHandler->ResponseBarbarianRansom(m_e30, m_i34, m_i38);
    pkHandler->Destroy();
}

// src: EXE
struct NetGiftUnit_007bec90 : Fields_007c2460
{
    // src: GUESS (confidence: medium) [0x007bec90]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c7e90]
    void Execute(int iUnused);
};

void NetGiftUnit_007bec90::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetGiftUnit(Player=%d, Minor=%d, UnitID=%d)", m_e30, m_e34, m_i38);
}

void NetGiftUnit_007bec90::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    pkHandler->ResponseGiftUnit(m_e30, m_e34, m_i38);
    pkHandler->Destroy();
}

// src: GUESS (confidence: low)
struct Fields_007c2520 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c2520]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c2560]
    void Read(Stream_0082bde0* pkStream);

    bool m_b30;                     // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e34;  // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e38;  // src: GUESS (confidence: low)
    int m_i3c;                      // src: GUESS (confidence: low)
};

void Fields_007c2520::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    WriteByte_007bdd60(kStream, m_b30);
    kStream << m_e34;
    kStream << m_e38;
    WriteInt_007bdd60(kStream, m_i3c);
}

void Fields_007c2520::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    pkStream->Read(&m_b30);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e34));
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e38));
    pkStream->ReadInt(&m_i3c);
}

// src: EXE
struct NetReturnCivilian_007becc0 : Fields_007c2520
{
    // src: GUESS (confidence: medium) [0x007becc0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c7ee0]
    void Execute(int iUnused);
};

void NetReturnCivilian_007becc0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetReturnCivilian(Player=%d, ToPlayer=%d, UnitID=%d)", m_e34, m_e38, m_i3c);
}

void NetReturnCivilian_007becc0::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    pkHandler->ResponseReturnCivilian(m_e34, m_e38, m_i3c, m_b30);
    pkHandler->Destroy();
}

// src: EXE
struct NetUpdateCityCitizens_007becf0 : Fields_007c2900
{
    // src: GUESS (confidence: medium) [0x007becf0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c7f40]
    void Execute(int iUnused);
};

void NetUpdateCityCitizens_007becf0::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetUpdateCityCitizens(Player=%d, CityID=%d)", m_e30, m_i34);
}

void NetUpdateCityCitizens_007becf0::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    pkHandler->ResponseUpdateCityCitizens(m_e30, m_i34);
    pkHandler->Destroy();
}

// src: EXE
struct NetSellBuilding_007bed20 : Fields_007c2630
{
    // src: GUESS (confidence: medium) [0x007bed20]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c7f90]
    void Execute(int iUnused);
};

void NetSellBuilding_007bed20::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetSellBuilding(Player=%d, CityID=%d)", m_e30, m_i34);
}

void NetSellBuilding_007bed20::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    pkHandler->ResponseSellBuilding(m_e30, m_i34, m_e38);
    pkHandler->Destroy();
}

// src: EXE
struct NetRenameCity_007bed50 : Fields_007c26f0
{
    // src: GUESS (confidence: medium) [0x007bed50]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c7fe0]
    void Execute(int iUnused);
};

void NetRenameCity_007bed50::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetRenameCity(Player=%d, CityID=%d)", m_e30, m_i34);
}

void NetRenameCity_007bed50::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    pkHandler->ResponseRenameCity(m_e30, m_i34, m_str38.c_str());
    pkHandler->Destroy();
}

// src: EXE
struct NetRenameUnit_007bed80 : Fields_007c26f0
{
    // src: GUESS (confidence: medium) [0x007bed80]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c8040]
    void Execute(int iUnused);
};

void NetRenameUnit_007bed80::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetRenameUnit(Player=%d, UnitID=%d)", m_e30, m_i34);
}

void NetRenameUnit_007bed80::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007bdd60();
    pkHandler->ResponseRenameUnit(m_e30, m_i34, m_str38.c_str());
    pkHandler->Destroy();
}

// src: GUESS (confidence: low)
struct Fields_007c0770 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c0770]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c0790]
    void Read(Stream_0082bde0* pkStream);

    FStringA m_str30;  // src: GUESS (confidence: low)
};

void Fields_007c0770::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_str30;
}

void Fields_007c0770::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    pkStream->ReadString_00478ea0(&m_str30);
}

// src: EXE
struct NetMapScriptCheck_007bde20 : Fields_007c0770
{
    // src: GUESS (confidence: medium) [0x007bde20]
    void Describe(char* szBuffer, unsigned int uiSize) const;
};

void NetMapScriptCheck_007bde20::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetMapScriptCheck : m_szCheckSum=\"%s\"", m_str30.m_pszData);
}

// src: GUESS (confidence: low)
struct Fields_007be100 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007be100]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007be140]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e34;  // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e38;  // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e3c;  // src: GUESS (confidence: low)
};

void Fields_007be100::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    kStream << m_e34;
    kStream << m_e38;
    kStream << m_e3c;
}

void Fields_007be100::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e34));
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e38));
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e3c));
}

// src: EXE
struct NetInitInfo_007c5dd0 : Record_007dac90
{
    // src: GUESS (confidence: medium) [0x007c5dd0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c5e30]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: medium) [0x007c5e90]
    void Read(Stream_0082bde0* pkStream);

    int m_i30;  // src: GUESS (confidence: low)
};

void NetInitInfo_007c5dd0::Write(FDataStream& kStream) const
{
    ICvNetInitInfo1* pkInfo = MakeHandle_0066a390()->GetNetInitInfo(m_i30);
    WriteTo(kStream);
    pkInfo->Write(kStream);
    pkInfo->Destroy();
}

void NetInitInfo_007c5dd0::Read(Stream_0082bde0* pkStream)
{
    ICvNetInitInfo1* pkInfo = MakeHandle_0066a390()->GetNetInitInfo(m_i30);
    ReadFrom(pkStream);
    pkInfo->Read(pkStream);
    pkInfo->Destroy();
}

void NetInitInfo_007c5dd0::Describe(char* szBuffer, unsigned int uiSize) const
{
    ICvNetInitInfo1* pkInfo = MakeHandle_0066a390()->GetNetInitInfo(m_i30);
    strcpy_s(szBuffer, uiSize, pkInfo->GetDebugString());
    pkInfo->Destroy();
}

// src: GUESS (confidence: low)
struct Fields_007c1670 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c1670]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c16b0]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e34;  // src: GUESS (confidence: low)
    std::string m_str38;            // src: GUESS (confidence: low)
};

void Fields_007c1670::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    kStream << m_e34;
    static_cast<MoreStream_007bdd60&>(kStream).WriteText(m_str38);
}

void Fields_007c1670::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e34));
    pkStream->ReadText(m_str38);
}

// src: EXE
struct NetRandomNumberGeneratorSyncCheck_007c79b0 : Record_007dac90
{
    // src: GUESS (confidence: medium) [0x007c79b0]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007c78d0]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: medium) [0x007c7940]
    void Read(Stream_0082bde0* pkStream);

    SaveHeaderEnum_0078bd50 m_e30;  // src: GUESS (confidence: low)
    int m_i34;                      // src: GUESS (confidence: low)
    bool m_b38;                     // src: GUESS (confidence: low)
};

void NetRandomNumberGeneratorSyncCheck_007c79b0::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    WriteByte_007bdd60(kStream, m_b38);
    ICvRandom1* pkInfo = MakeHandle_0066a390()->GetRandomNumberGenerator(m_i34);
    pkInfo->Write(kStream);
    pkInfo->Destroy();
}

void NetRandomNumberGeneratorSyncCheck_007c79b0::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, reinterpret_cast<int&>(m_e30));
    pkStream->Read(&m_b38);
    ICvRandom1* pkInfo = MakeHandle_0066a390()->GetRandomNumberGenerator(m_i34);
    pkInfo->Read(pkStream);
    pkInfo->Destroy();
}

void NetRandomNumberGeneratorSyncCheck_007c79b0::Describe(char* szBuffer, unsigned int uiSize) const
{
    ICvRandom1* pkRandom = MakeHandle_0066a390()->GetRandomNumberGenerator(m_i34);
    sprintf_s(szBuffer, uiSize, "NetRandomNumberGeneratorSyncCheck(Player=%d, RandomNumberGenerator(seed=%d)", m_e30,
              pkRandom->GetSeed());
    pkRandom->Destroy();
}

// src: EXE
struct NetDealAccepted_007bef20 : Record_007dac90
{
    // src: GUESS (confidence: medium) [0x007bef20]
    void Describe(char* szBuffer, unsigned int uiSize) const;

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
};

void NetDealAccepted_007bef20::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetDealAccepted(FromPlayer=%d, ToPlayer=%d)", m_i30, m_i34);
}

// src: EXE
struct NetDemandAccepted_007bef50 : Record_007dac90
{
    // src: GUESS (confidence: medium) [0x007bef50]
    void Describe(char* szBuffer, unsigned int uiSize) const;

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
};

void NetDemandAccepted_007bef50::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetDemandAccepted(FromPlayer=%d, ToPlayer=%d)", m_i30, m_i34);
}

// src: EXE
struct NetPlayerDealProposed_007bef80 : Record_007dac90
{
    // src: GUESS (confidence: medium) [0x007bef80]
    void Describe(char* szBuffer, unsigned int uiSize) const;

    char m_pad30[4];  // src: GUESS (confidence: low)
    int m_i34;        // src: GUESS (confidence: low)
    int m_i38;        // src: GUESS (confidence: low)
};

void NetPlayerDealProposed_007bef80::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetPlayerDealProposed(FromPlayer=%d, ToPlayer=%d)", m_i34, m_i38);
}

// src: EXE
struct NetLoadGame_007bde80 : Record_007dac90
{
    // src: GUESS (confidence: medium) [0x007bde80]
    void Describe(char* szBuffer, unsigned int uiSize) const;
    // src: GUESS (confidence: medium) [0x007ca920]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: medium) [0x007cfb90]
    void Read(Stream_0082bde0* pkStream);

    Flags_007ca400 m_kFlags30;  // src: GUESS (confidence: low)
    int m_i40;                  // src: GUESS (confidence: low)
};

void NetLoadGame_007bde80::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    WriteFlags_007ca400(kStream, m_kFlags30);
    ICvNetLoadGameInfo1* pkInfo = MakeHandle_0066a390()->GetNetLoadGameInfo(m_i40);
    pkInfo->Write(kStream);
    pkInfo->Destroy();
}

void NetLoadGame_007bde80::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadFlags_007cebb0(pkStream, m_kFlags30);
    ICvNetLoadGameInfo1* pkInfo = MakeHandle_0066a390()->GetNetLoadGameInfo(m_i40);
    pkInfo->Read(pkStream);
    pkInfo->Destroy();
}

void NetLoadGame_007bde80::Describe(char* szBuffer, unsigned int uiSize) const
{
    sprintf_s(szBuffer, uiSize, "NetLoadGame : ");
}

// src: EXE
struct NetForceResync_007c8fb0 : Record_007dac90
{
    // src: GUESS (confidence: medium) [0x007cb280]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: medium) [0x007d0b90]
    void Read(Stream_0082bde0* pkStream);

    Flags_007ca450 m_kFlags30;  // src: GUESS (confidence: low)
    Flags_007ca400 m_kFlags40;  // src: GUESS (confidence: low)
};

void NetForceResync_007c8fb0::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    WriteFlags_007ca450(kStream, m_kFlags30);
    WriteFlags_007ca400(kStream, m_kFlags40);
}

void NetForceResync_007c8fb0::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadFlags_007ced00(pkStream, m_kFlags30);
    ReadFlags_007cebb0(pkStream, m_kFlags40);
}

// src: EXE
struct NetHotJoinStart_007c94f0 : Record_007dac90
{
    // src: GUESS (confidence: medium) [0x007cb370]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: medium) [0x007d0bc0]
    void Read(Stream_0082bde0* pkStream);

    Flags_007ca450 m_kFlags30;  // src: GUESS (confidence: low)
};

void NetHotJoinStart_007c94f0::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    WriteFlags_007ca450(kStream, m_kFlags30);
}

void NetHotJoinStart_007c94f0::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadFlags_007ced00(pkStream, m_kFlags30);
}
