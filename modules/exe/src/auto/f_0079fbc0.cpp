// Shows or hides a mod's newest version.
// src: GUESS (confidence: low)
class Query_0079fbc0
{
public:
    // src: GUESS (confidence: low) [0x00411f00]
    int GetLatest(const char* szMod);
};
// src: GUESS (confidence: low)
struct Mods_0079fbc0
{
    // src: GUESS (confidence: low) [0x00408390]
    void Show(const char* szMod, int iVersion);
    // src: GUESS (confidence: low) [0x00408410]
    void Hide(const char* szMod, int iVersion);
    char m_ac00[316];  // src: GUESS (confidence: low)
    Query_0079fbc0 m_kQuery;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Global_0079fbc0
{
    char m_ac00[2748];  // src: GUESS (confidence: low)
    Mods_0079fbc0 m_kMods;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_0079fbc0* g_pkGlobal_0079fbc0;
// src: GUESS (confidence: low)
class Object_0079fbc0
{
public:
    // src: GUESS (confidence: low) [0x0079fbc0]
    void SetOn(const char* szMod, bool bOn);
};

void Object_0079fbc0::SetOn(const char* szMod, bool bOn)
{
    Mods_0079fbc0& kMods = g_pkGlobal_0079fbc0->m_kMods;
    int iVersion = kMods.m_kQuery.GetLatest(szMod);
    if (bOn)
        kMods.Show(szMod, iVersion);
    else
        kMods.Hide(szMod, iVersion);
}
