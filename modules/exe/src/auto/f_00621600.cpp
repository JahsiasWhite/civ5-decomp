// c5d-cflags: -/EHsc -/GL
// Decides again whether something that needs one of a few Steam apps may be used: only the full game's own app asks Steam whether
// the player has one of them. What may not be used is switched off.
#include <stddef.h>

// src: GUESS (confidence: low)
bool RemoveOwners_006291e0(int iDevice);
// src: SDK
class ISteamUtils;
// src: SDK
class ISteamApps
{
public:
    virtual void v00() = 0;
    virtual void v01() = 0;
    virtual void v02() = 0;
    virtual void v03() = 0;
    virtual void v04() = 0;
    virtual void v05() = 0;
    // src: SDK
    virtual bool BIsSubscribedApp(unsigned int uiApp) = 0;
};
// src: SDK
extern "C" __declspec(dllimport) ISteamUtils* SteamUtils();
// src: SDK
extern "C" __declspec(dllimport) ISteamApps* SteamApps();
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // src: GUESS (confidence: low) [0x00492fc0]
    unsigned int GetAppId();
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low)
class Item_00621230
{
public:
    char m_ac00[0x89];  // src: GUESS (confidence: low)
    bool m_bEnabled;  // +0x89, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pair_006211a0
{
    // src: GUESS (confidence: low) [0x006211a0]
    void SetVal(char cValue);
    // src: GUESS (confidence: low)
    bool IsEnabled() const { return m_apItems[0] && m_apItems[0]->m_bEnabled; }
    Item_00621230* m_apItems[2];  // src: GUESS (confidence: low)
};
// The Steam apps of which the player needs one.
// src: GUESS (confidence: low)
struct AppList_00621600
{
    // src: GUESS (confidence: low)
    unsigned int* begin() { return m_puiData; }
    // src: GUESS (confidence: low)
    unsigned int* end() { return m_puiData + m_uiSize; }
    // src: GUESS (confidence: low)
    bool empty() const { return m_uiSize == 0; }
    unsigned int* m_puiData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Item_00621880
{
public:
    // src: GUESS (confidence: low) [0x00621600]
    bool Update();

private:
    // src: GUESS (confidence: low)
    __forceinline bool HasFlag(unsigned int uiFlag) const { return (m_uiFlags & uiFlag) != 0; }
    // src: GUESS (confidence: low)
    __forceinline void SetFlag(unsigned int uiFlag) { m_uiFlags |= uiFlag; }
    // src: GUESS (confidence: low)
    __forceinline void ClearFlag(unsigned int uiFlag) { m_uiFlags &= ~uiFlag; }
    // src: GUESS (confidence: low)
    __forceinline bool HasApp()
    {
        if (SteamApps())
        {
            for (unsigned int* puiApp = m_kApps.begin(); puiApp != m_kApps.end(); ++puiApp)
            {
                if (SteamApps()->BIsSubscribedApp(*puiApp))
                    return true;
            }
        }
        return false;
    }
    int m_ai00[7];  // src: GUESS (confidence: low)
    AppList_00621600 m_kApps;  // +0x1c, src: GUESS (confidence: low)
    int m_ai24[8];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // +0x44, 1 = needs an app, 4 = allowed, 16 = always allowed, src: GUESS (confidence: low)
    int m_ai48[2];  // src: GUESS (confidence: low)
    Pair_006211a0 m_kFirst;   // +0x50, src: GUESS (confidence: low)
    Pair_006211a0 m_kSecond;  // +0x58, src: GUESS (confidence: low)
};

bool Item_00621880::Update()
{
    if (HasFlag(1) && !m_kApps.empty())
    {
        if (m_uiFlags & 16)
            SetFlag(4);
        else if (SteamUtils())
        {
            if (g_pEngineOwner_0076c1c0->GetAppId() != 8930)
                SetFlag(4);
            else if (HasApp())
                SetFlag(4);
            else
                ClearFlag(4);
        }
    }
    else
        SetFlag(4);
    if (!(m_uiFlags & 4))
    {
        RemoveOwners_006291e0((int)this);
        if (m_kFirst.IsEnabled())
            m_kFirst.SetVal(0);
        if (m_kSecond.IsEnabled())
            m_kSecond.SetVal(0);
    }
    return HasFlag(4);
}
