// c5d-cflags: -/EHsc
// What the game does when Steam answers: the achievements and statistics have arrived, or have been stored. Also
// setting and counting up one statistic, which is not possible in a network game.
#include <vector>

// A Steam game id: the application in the low 24 bits, then a type and a mod id.
// src: LIB
struct GameID_004a12e0
{
    unsigned __int64 m_ulId;  // src: LIB
};
// src: LIB
struct UserStatsReceived_t
{
    GameID_004a12e0 m_nGameID;   // src: LIB
    int m_eResult;               // src: LIB
    int m_aiSteamIDUser[2];      // src: LIB
};
// src: LIB
struct UserStatsStored_t
{
    GameID_004a12e0 m_nGameID;   // src: LIB
    int m_eResult;               // src: LIB
};

// src: LIB
class CCallbackBase
{
public:
    // src: LIB
    virtual void Run(void* pvParam) = 0;
    // src: LIB
    virtual void Run(void* pvParam, bool bIOFailure, unsigned __int64 hSteamAPICall) = 0;
    // src: LIB
    virtual int GetCallbackSizeBytes() = 0;

protected:
    unsigned char m_nCallbackFlags;  // src: LIB
    int m_iCallback;                 // src: LIB
};
// An answer of Steam's that goes to a member function.
// src: LIB
template <class T, class P, bool bGameServer>
class CCallback : protected CCallbackBase
{
public:
    typedef void (T::*func_t)(P*);

private:
    // src: LIB
    virtual void Run(void* pvParam);
    // src: LIB
    virtual void Run(void* pvParam, bool bIOFailure, unsigned __int64 hSteamAPICall);
    // src: LIB
    virtual int GetCallbackSizeBytes();

    T* m_pObj;      // src: LIB
    func_t m_Func;  // src: LIB
};

// src: LIB
class ISteamUserStats
{
public:
    // src: GUESS (confidence: low)
    virtual bool RequestCurrentStats() = 0;
    // src: GUESS (confidence: low)
    virtual void v01() = 0;
    // src: GUESS (confidence: low)
    virtual bool GetStat(const char* pchName, int* pData) = 0;
    // src: GUESS (confidence: low)
    virtual void v03() = 0;
    // src: GUESS (confidence: low)
    virtual bool SetStat(const char* pchName, int iData) = 0;
};
// src: LIB
extern "C" __declspec(dllimport) ISteamUserStats* __cdecl SteamUserStats();

// src: GUESS (confidence: low)
class SteamHost_004a12e0
{
public:
    // src: GUESS (confidence: low) [0x004a12e0]
    bool IsThisGame(GameID_004a12e0 kGame);
};
// src: GUESS (confidence: low)
class SteamStats_004a1860
{
public:
    // src: GUESS (confidence: low) [0x004a1860]
    void Read();
};

// src: GUESS (confidence: medium)
struct EngineOwner_0076c1c0
{
    char m_ac000[0xf1c];           // src: GUESS (confidence: low)
    bool m_bAchievementsWithMods;  // +0xf1c, src: GUESS (confidence: medium)
};
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;  // src: GUESS (confidence: high) [0x00b49338]

// src: GUESS (confidence: low)
class Game_004a1360
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall v02(); virtual void __stdcall v03(); virtual void __stdcall v04();
    // src: GUESS (confidence: low)
    virtual void __stdcall v05(); virtual void __stdcall v06(); virtual void __stdcall v07();
    // src: GUESS (confidence: low)
    virtual void __stdcall v08(); virtual void __stdcall v09(); virtual void __stdcall v0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b(); virtual void __stdcall v0c(); virtual void __stdcall v0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e(); virtual void __stdcall v0f(); virtual void __stdcall v10();
    // src: GUESS (confidence: low)
    virtual void __stdcall v11(); virtual void __stdcall v12();
    // src: GUESS (confidence: medium)
    virtual bool __stdcall IsNetworkMultiplayer();
};
// src: GUESS (confidence: medium)
struct Handle_00423c50
{
    // src: GUESS (confidence: medium)
    Handle_00423c50(const Handle_00423c50& kOther);
    // src: GUESS (confidence: medium)
    ~Handle_00423c50()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: medium)
    Game_004a1360* Detach()
    {
        Game_004a1360* p = m_p;
        m_p = 0;
        return p;
    }

    Game_004a1360* m_p;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium) [0x006c7f00]
Handle_00423c50 CreateHandle_00423c50();

// The record of the achievements and statistics, as the callbacks know it.
// src: GUESS (confidence: medium)
class SteamStatsListener_004a1390
{
public:
    // src: GUESS (confidence: high) [0x004a1ac0]
    void OnUserStatsReceived(UserStatsReceived_t* pkAnswer);
    // src: GUESS (confidence: high) [0x004a1b10]
    void OnUserStatsStored(UserStatsStored_t* pkAnswer);

    char m_ac00[0x5c];   // src: GUESS (confidence: low)
    bool m_bFailed;      // src: GUESS (confidence: low)
    bool m_bDirty;       // src: GUESS (confidence: low)
    bool m_bStatsReady;  // src: GUESS (confidence: low)
};
// The same record, as the game's functions know it.
// src: GUESS (confidence: medium)
class Achievements_004a1450
{
public:
    // src: GUESS (confidence: high) [0x004a1450]
    bool Unlock(int iAchievement);
    // src: GUESS (confidence: medium) [0x004a1550]
    bool SetStat_004a1550(int iStat, int iValue);
    // src: GUESS (confidence: medium) [0x004a1620]
    bool IncrementStat_004a1620(int iStat);
    // src: GUESS (confidence: medium) [0x004a1720]
    bool IncrementStatAndUnlock_004a1720(int iStat, int iWanted, int iAchievement);

    char m_ac00[0x4c];                  // src: GUESS (confidence: low)
    std::vector<const char*> m_kStats;  // +0x4c, src: GUESS (confidence: medium)
    bool m_b5c;                         // src: GUESS (confidence: low)
    bool m_bDirty;                      // src: GUESS (confidence: low)
    bool m_bStatsReady;                 // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
template <class T, class P, bool bGameServer>
void CCallback<T, P, bGameServer>::Run(void* pvParam)
{
    (m_pObj->*m_Func)((P*)pvParam);
}
// src: GUESS (confidence: low)
template <class T, class P, bool bGameServer>
void CCallback<T, P, bGameServer>::Run(void* pvParam, bool bIOFailure, unsigned __int64 hSteamAPICall)
{
    (m_pObj->*m_Func)((P*)pvParam);
}
// src: LIB [0x004a1360]
template void CCallback<SteamStatsListener_004a1390, UserStatsReceived_t, false>::Run(void*);
// src: LIB [0x004a1370]
template void CCallback<SteamStatsListener_004a1390, UserStatsReceived_t, false>::Run(void*, bool, unsigned __int64);

bool Achievements_004a1450::SetStat_004a1550(int iStat, int iValue)
{
    ISteamUserStats* pStats = SteamUserStats();
    if (!g_pEngineOwner_0076c1c0->m_bAchievementsWithMods)
        return false;
    Game_004a1360* pGame = CreateHandle_00423c50().Detach();
    if (pGame->IsNetworkMultiplayer())
    {
        pGame->Release();
        return false;
    }
    if (pStats && m_bStatsReady && iStat >= 0 && iStat < m_kStats.size())
    {
        if (pStats->SetStat(m_kStats[iStat], iValue))
        {
            m_bDirty = true;
            pGame->Release();
            return true;
        }
    }
    pGame->Release();
    return false;
}

bool Achievements_004a1450::IncrementStat_004a1620(int iStat)
{
    ISteamUserStats* pStats = SteamUserStats();
    if (!g_pEngineOwner_0076c1c0->m_bAchievementsWithMods)
        return false;
    Game_004a1360* pGame = CreateHandle_00423c50().Detach();
    if (pGame->IsNetworkMultiplayer())
    {
        pGame->Release();
        return false;
    }
    if (pStats && m_bStatsReady && iStat >= 0 && iStat < m_kStats.size())
    {
        int iValue = 0;
        if (pStats->GetStat(m_kStats[iStat], &iValue))
        {
            ++iValue;
            if (pStats->SetStat(m_kStats[iStat], iValue))
            {
                m_bDirty = true;
                pGame->Release();
                return true;
            }
        }
    }
    pGame->Release();
    return false;
}

bool Achievements_004a1450::IncrementStatAndUnlock_004a1720(int iStat, int iWanted, int iAchievement)
{
    ISteamUserStats* pStats = SteamUserStats();
    if (!g_pEngineOwner_0076c1c0->m_bAchievementsWithMods)
        return false;
    Game_004a1360* pGame = CreateHandle_00423c50().Detach();
    if (pGame->IsNetworkMultiplayer())
    {
        pGame->Release();
        return false;
    }
    if (pStats && m_bStatsReady && iStat >= 0 && iStat < m_kStats.size())
    {
        int iValue = 0;
        if (pStats->GetStat(m_kStats[iStat], &iValue))
        {
            ++iValue;
            if (pStats->SetStat(m_kStats[iStat], iValue))
            {
                m_bDirty = true;
                if (iValue >= iWanted)
                {
                    bool bUnlocked = Unlock(iAchievement);
                    pGame->Release();
                    return bUnlocked;
                }
                pGame->Release();
                return true;
            }
        }
    }
    pGame->Release();
    return false;
}

void SteamStatsListener_004a1390::OnUserStatsReceived(UserStatsReceived_t* pkAnswer)
{
    if (SteamUserStats() && pkAnswer && ((SteamHost_004a12e0*)this)->IsThisGame(pkAnswer->m_nGameID))
    {
        m_bStatsReady = false;
        if (pkAnswer->m_eResult == 1)
            ((SteamStats_004a1860*)this)->Read();
        else
            m_bFailed = true;
    }
}

void SteamStatsListener_004a1390::OnUserStatsStored(UserStatsStored_t* pkAnswer)
{
    if (SteamUserStats() && pkAnswer && ((SteamHost_004a12e0*)this)->IsThisGame(pkAnswer->m_nGameID))
    {
        const int iResult = pkAnswer->m_eResult;
        if (iResult != 1 && iResult == 8)
            ((SteamStats_004a1860*)this)->Read();
    }
}
