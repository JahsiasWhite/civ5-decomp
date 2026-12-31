// c5d-cflags: -/EHsc -/GL
// The Steam id of the player at this computer, as a network session gives it out.
// src: GUESS (confidence: low)
struct SteamId_0043b1d0
{
    // src: GUESS (confidence: low)
    SteamId_0043b1d0()
    {
        m_uiAccount = 0;
        m_uiType = 0;
        m_iUniverse = 0;
        m_uiInstance = 0;
    }

    unsigned int m_uiAccount;        // src: GUESS (confidence: low)
    unsigned int m_uiInstance : 20;  // src: GUESS (confidence: low)
    unsigned int m_uiType : 4;       // src: GUESS (confidence: low)
    int m_iUniverse : 8;             // src: GUESS (confidence: low)
};
// src: SDK (steam_api.h)
class ISteamUser
{
public:
    // src: SDK (steam_api.h)
    virtual int GetHSteamUser() = 0;
    // src: SDK (steam_api.h)
    virtual bool BLoggedOn() = 0;
    // src: SDK (steam_api.h)
    virtual SteamId_0043b1d0 GetSteamID() = 0;
};
// src: SDK (steam_api.h)
extern "C" __declspec(dllimport) ISteamUser* SteamUser();

// src: GUESS (confidence: low)
class Connection_00441f40
{
public:
    // src: GUESS (confidence: low)
    __forceinline SteamId_0043b1d0 GetOwnSteamId() const
    {
        if (m_eKind == 2)
        {
            ISteamUser* pkUser = SteamUser();
            if (!pkUser)
                return SteamId_0043b1d0();
            return pkUser->GetSteamID();
        }
        return SteamId_0043b1d0();
    }

    int m_ai00[31];  // src: GUESS (confidence: low)
    int m_eKind;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FNetSystem_00447860
{
public:
    // src: GUESS (confidence: low) [0x00447860]
    virtual SteamId_0043b1d0 GetOwnSteamId() const;

private:
    int m_ai04[4];                       // src: GUESS (confidence: low)
    Connection_00441f40* m_pkConnection;  // src: GUESS (confidence: low)
};

SteamId_0043b1d0 FNetSystem_00447860::GetOwnSteamId() const
{
    if (m_pkConnection)
        return m_pkConnection->GetOwnSteamId();
    return SteamId_0043b1d0();
}
