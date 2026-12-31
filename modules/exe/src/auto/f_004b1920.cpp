// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Gets the answer to the search for a leaderboard: asks for its entries, or notes that there is no such board.

// src: SDK
typedef unsigned __int64 SteamAPICall_t;

// src: SDK
class CCallbackBase
{
public:
    // src: SDK
    virtual void Run(void* pvParam) = 0;
    // src: SDK
    virtual void Run(void* pvParam, bool bIOFailure, SteamAPICall_t hSteamAPICall) = 0;
    // src: SDK
    virtual int GetCallbackSizeBytes() = 0;

protected:
    // src: SDK
    unsigned char m_nCallbackFlags;
    // src: SDK
    int m_iCallback;
};

// src: SDK
extern "C" __declspec(dllimport) void SteamAPI_RegisterCallResult(CCallbackBase* pCallback, SteamAPICall_t hAPICall);
// src: SDK
extern "C" __declspec(dllimport) void SteamAPI_UnregisterCallResult(CCallbackBase* pCallback, SteamAPICall_t hAPICall);

// src: SDK
template <class T, class P>
class CCallResult : private CCallbackBase
{
public:
    typedef void (T::*func_t)(P*, bool);

    // src: SDK
    void Set(SteamAPICall_t hAPICall, T* p, func_t func);

private:
    // src: SDK
    virtual void Run(void* pvParam);
    // src: SDK
    virtual void Run(void* pvParam, bool bIOFailure, SteamAPICall_t hSteamAPICall);
    // src: SDK
    virtual int GetCallbackSizeBytes();

    // src: SDK
    SteamAPICall_t m_hAPICall;
    // src: SDK
    T* m_pObj;
    // src: SDK
    func_t m_Func;
};

// src: SDK
class ISteamUserStats
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    virtual void v07();  // src: GUESS (confidence: low)
    virtual void v08();  // src: GUESS (confidence: low)
    virtual void v09();  // src: GUESS (confidence: low)
    virtual void v10();  // src: GUESS (confidence: low)
    virtual void v11();  // src: GUESS (confidence: low)
    virtual void v12();  // src: GUESS (confidence: low)
    virtual void v13();  // src: GUESS (confidence: low)
    virtual void v14();  // src: GUESS (confidence: low)
    virtual void v15();  // src: GUESS (confidence: low)
    virtual void v16();  // src: GUESS (confidence: low)
    virtual void v17();  // src: GUESS (confidence: low)
    virtual void v18();  // src: GUESS (confidence: low)
    virtual void v19();  // src: GUESS (confidence: low)
    virtual void v20();  // src: GUESS (confidence: low)
    virtual void v21();  // src: GUESS (confidence: low)
    virtual void v22();  // src: GUESS (confidence: low)
    virtual void v23();  // src: GUESS (confidence: low)
    virtual void v24();  // src: GUESS (confidence: low)
    virtual void v25();  // src: GUESS (confidence: low)
    // src: SDK
    virtual SteamAPICall_t DownloadLeaderboardEntries(unsigned __int64 ulBoard, int eRequest, int iFirst, int iLast);
};
extern "C" __declspec(dllimport) ISteamUserStats* __cdecl SteamUserStats();  // src: SDK
// src: SDK
struct LeaderboardFindResult_t
{
    unsigned __int64 m_hSteamLeaderboard;  // src: SDK
    unsigned char m_bLeaderboardFound;     // src: SDK
};
// src: SDK
struct LeaderboardScoresDownloaded_t;
// src: GUESS (confidence: low)
struct Trace_004b1920
{
    int m_iKind;  // src: GUESS (confidence: low)
    bool m_bDone;  // src: GUESS (confidence: low)
    bool m_bFailed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium) [0x004b0410]
void* AllocTrace_004b0410();
// src: GUESS (confidence: low)
class Leaderboard_004b1990
{
public:
    // src: GUESS (confidence: low) [0x004b1920]
    void OnFindLeaderboard(LeaderboardFindResult_t* pResult, bool bIOFailure);
    // src: GUESS (confidence: low) [0x004b1690]
    void OnDownloaded_004b1690(LeaderboardScoresDownloaded_t* pResult, bool bIOFailure);

    CCallResult<Leaderboard_004b1990, LeaderboardScoresDownloaded_t> m_callDownload;  // src: GUESS (confidence: low)
    char m_ac20[0x20];  // src: GUESS (confidence: low)
    unsigned __int64 m_ulBoard;  // src: GUESS (confidence: low)
    char m_ac48[0x38];  // src: GUESS (confidence: low)
    int m_eRequest;  // src: GUESS (confidence: low)
    char m_ac84[0x14];  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iLast;  // src: GUESS (confidence: low)
};

void Leaderboard_004b1990::OnFindLeaderboard(LeaderboardFindResult_t* pResult, bool)
{
    m_ulBoard = pResult->m_hSteamLeaderboard;
    if (m_ulBoard != 0)
    {
        const SteamAPICall_t hCall =
            SteamUserStats()->DownloadLeaderboardEntries(m_ulBoard, m_eRequest, m_iFirst, m_iLast);
        m_callDownload.Set(hCall, this, &Leaderboard_004b1990::OnDownloaded_004b1690);
    }
    else
    {
        Trace_004b1920* pkTrace = (Trace_004b1920*)AllocTrace_004b0410();
        pkTrace->m_iKind = 2;
        pkTrace->m_bDone = true;
        pkTrace->m_bFailed = true;
    }
}
