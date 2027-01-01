// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// c5d-review: volatile comes with the declarations of the Windows and TBB-like atomic functions.
// c5d-pch: string
// Gets the entries of a leaderboard that Steam has sent: keeps them with the players' names, and tells the other thread
// whether there are more above and below them.
#include <string>
#include <vector>
#include <string.h>
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
extern "C" {
// src: LIB
__declspec(dllimport) long __stdcall InterlockedExchangeAdd(volatile long* Addend, long Value);
}

// src: SDK
class CSteamID
{
public:
    // src: SDK
    CSteamID() { m_unAll64Bits = 0; }

    unsigned __int64 m_unAll64Bits;  // src: SDK
};
// src: SDK
struct LeaderboardEntry_t
{
    CSteamID m_steamIDUser;  // src: SDK
    int m_nGlobalRank;       // src: SDK
    int m_nScore;            // src: SDK
    int m_cDetails;          // src: SDK
    unsigned __int64 m_hUGC;  // src: SDK
};
// src: SDK
struct LeaderboardScoresDownloaded_t
{
    unsigned __int64 m_hSteamLeaderboard;         // src: SDK
    unsigned __int64 m_hSteamLeaderboardEntries;  // src: SDK
    int m_cEntryCount;                            // src: SDK
};
// src: SDK
class ISteamUserStats
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void v02();
    // src: GUESS (confidence: low)
    virtual void v03();
    // src: GUESS (confidence: low)
    virtual void v04();
    // src: GUESS (confidence: low)
    virtual void v05();
    // src: GUESS (confidence: low)
    virtual void v06();
    // src: GUESS (confidence: low)
    virtual void v07();
    // src: GUESS (confidence: low)
    virtual void v08();
    // src: GUESS (confidence: low)
    virtual void v09();
    // src: GUESS (confidence: low)
    virtual void v10();
    // src: GUESS (confidence: low)
    virtual void v11();
    // src: GUESS (confidence: low)
    virtual void v12();
    // src: GUESS (confidence: low)
    virtual void v13();
    // src: GUESS (confidence: low)
    virtual void v14();
    // src: GUESS (confidence: low)
    virtual void v15();
    // src: GUESS (confidence: low)
    virtual void v16();
    // src: GUESS (confidence: low)
    virtual void v17();
    // src: GUESS (confidence: low)
    virtual void v18();
    // src: GUESS (confidence: low)
    virtual void v19();
    // src: GUESS (confidence: low)
    virtual void v20();
    // src: GUESS (confidence: low)
    virtual void v21();
    // src: GUESS (confidence: low)
    virtual void v22();
    // src: SDK
    virtual int GetLeaderboardEntryCount(unsigned __int64 hSteamLeaderboard);
    // src: GUESS (confidence: low)
    virtual void v24();
    // src: GUESS (confidence: low)
    virtual void v25();
    // src: GUESS (confidence: low)
    virtual void v26();
    // src: GUESS (confidence: low)
    virtual void v27();
    // src: SDK
    virtual bool GetDownloadedLeaderboardEntry(unsigned __int64 hSteamLeaderboardEntries, int index,
        LeaderboardEntry_t* pLeaderboardEntry, int* pDetails, int cDetailsMax);
};
extern "C" __declspec(dllimport) ISteamUserStats* __cdecl SteamUserStats();  // src: SDK
// src: SDK
class ISteamFriends
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void v02();
    // src: GUESS (confidence: low)
    virtual void v03();
    // src: GUESS (confidence: low)
    virtual void v04();
    // src: GUESS (confidence: low)
    virtual void v05();
    // src: GUESS (confidence: low)
    virtual void v06();
    // src: SDK
    virtual const char* GetFriendPersonaName(CSteamID steamIDFriend);
};
extern "C" __declspec(dllimport) ISteamFriends* __cdecl SteamFriends();  // src: SDK

// src: GUESS (confidence: low)
struct TraceEntry_00668db0
{
    int m_size;  // src: GUESS (confidence: low)
    int m_type;  // src: GUESS (confidence: low)
    int m_08;    // src: GUESS (confidence: low)
    int m_0c;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TraceRing_00668db0
{
    // src: GUESS (confidence: low)
    struct Bank
    {
        volatile long m_offset;  // src: GUESS (confidence: low)
        char m_pad[0x7c];        // src: GUESS (confidence: low)
        char m_data[0x400000];   // src: GUESS (confidence: low)
    } m_banks[2];
    int m_active;            // src: GUESS (confidence: low)
    char m_pad800104[0x7c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];
// src: GUESS (confidence: low)
struct Trace_004b1920
{
    int m_iKind;     // src: GUESS (confidence: low)
    bool m_bFirst;   // src: GUESS (confidence: low)
    bool m_bLast;    // src: GUESS (confidence: low)
};
// The same as AllocTrace_004b0410.
// src: GUESS (confidence: low)
__forceinline Trace_004b1920* NewTrace_004b1690()
{
    TraceRing_00668db0* ring = &g_traceRings_00668db0[g_kMessageHandlers_01893980.m_iCurrent];
    TraceRing_00668db0::Bank* bank = &ring->m_banks[ring->m_active & 1];
    long off = InterlockedExchangeAdd(&bank->m_offset, 0x80);
    TraceEntry_00668db0* entry = (TraceEntry_00668db0*)(bank->m_data + off);
    if (entry != 0)
    {
        entry->m_size = 0x80;
        entry->m_type = 0x63;
        entry->m_08 = 0;
        entry->m_0c = 0;
    }
    return (Trace_004b1920*)(entry + 1);
}

// src: GUESS (confidence: low)
class Stream_0082bde0;
// src: GUESS (confidence: low)
class Stream_004b1690
{
public:
    // src: GUESS (confidence: low) [0x0047e2c0]
    Stream_004b1690(unsigned int uiSize, const void* pvData, bool bOwned);
    // src: GUESS (confidence: low) [0x0047e450]
    ~Stream_004b1690();

    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Item_004af4a0
{
public:
    // src: GUESS (confidence: low) [0x004af4a0]
    void Read(Stream_0082bde0& kStream);
};
// src: GUESS (confidence: low)
class GameResult_004af550
{
public:
    // src: GUESS (confidence: low) [0x004af550]
    void Log() const;
};
// How a game ended.
// src: GUESS (confidence: low)
struct Result_004b1690
{
    int m_i00;            // src: GUESS (confidence: low)
    int m_i04;            // src: GUESS (confidence: low)
    std::string m_str08;  // src: GUESS (confidence: low)
    std::string m_str24;  // src: GUESS (confidence: low)
    std::string m_str40;  // src: GUESS (confidence: low)
    int m_ai5c[5];        // src: GUESS (confidence: low)
    __int64 m_iTime;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_004b1690
{
    std::string m_strPlayer;     // src: GUESS (confidence: low)
    int m_iScore;                // src: GUESS (confidence: low)
    int m_iRank;                 // src: GUESS (confidence: low)
    Result_004b1690 m_kResult;   // src: GUESS (confidence: low)
};
// Compiled in other files.
// src: LIB [0x004b1120]
template <> std::vector<Entry_004b1690>::iterator std::vector<Entry_004b1690>::erase(const_iterator, const_iterator);
// src: LIB [0x004b1600]
template <> void std::vector<Entry_004b1690>::push_back(const Entry_004b1690&);

// src: GUESS (confidence: low)
__forceinline void SetText_004b1690(std::string& str, const char* szText)
{
    if (szText)
        str.assign(szText);
    else
        str.clear();
}

// src: GUESS (confidence: low)
class Leaderboard_004b1990
{
public:
    // src: GUESS (confidence: low) [0x004b1690]
    void OnDownloaded_004b1690(LeaderboardScoresDownloaded_t* pResult, bool bIOFailure);

    int m_ai00[16];                          // src: GUESS (confidence: low)
    unsigned __int64 m_ulBoard;              // src: GUESS (confidence: low)
    int m_ai48[16];                          // src: GUESS (confidence: low)
    std::vector<Entry_004b1690> m_kEntries;  // src: GUESS (confidence: low)
};

void Leaderboard_004b1990::OnDownloaded_004b1690(LeaderboardScoresDownloaded_t* pResult, bool bIOFailure)
{
    int iFirst = 0;
    int iLast = 0;
    const int iEntries = SteamUserStats()->GetLeaderboardEntryCount(m_ulBoard);
    if (!bIOFailure)
    {
        m_kEntries.clear();
        for (int iEntry = 0; iEntry < pResult->m_cEntryCount; ++iEntry)
        {
            LeaderboardEntry_t kSteam;
            Entry_004b1690 kEntry;
            int aiDetails[64];
            memset(aiDetails, 0, sizeof(aiDetails));
            SteamUserStats()->GetDownloadedLeaderboardEntry(pResult->m_hSteamLeaderboardEntries, iEntry, &kSteam,
                aiDetails, 64);
            SetText_004b1690(kEntry.m_strPlayer, SteamFriends()->GetFriendPersonaName(kSteam.m_steamIDUser));
            kEntry.m_iScore = kSteam.m_nScore;
            kEntry.m_iRank = kSteam.m_nGlobalRank;
            Stream_004b1690 kStream(sizeof(aiDetails), aiDetails, false);
            ((Item_004af4a0&)kEntry.m_kResult).Read((Stream_0082bde0&)kStream);
            ((const GameResult_004af550&)kEntry.m_kResult).Log();
            m_kEntries.push_back(kEntry);
            if (iFirst == 0 || kSteam.m_nGlobalRank < iFirst)
                iFirst = kSteam.m_nGlobalRank;
            if (iLast == 0 || kSteam.m_nGlobalRank > iLast)
                iLast = kSteam.m_nGlobalRank;
        }
    }
    Trace_004b1920* pkTrace = NewTrace_004b1690();
    if (!m_kEntries.empty())
    {
        pkTrace->m_iKind = 0;
        pkTrace->m_bFirst = iFirst <= 1;
        pkTrace->m_bLast = iLast >= iEntries;
    }
    else
    {
        pkTrace->m_iKind = 3;
        pkTrace->m_bFirst = true;
        pkTrace->m_bLast = true;
    }
}
