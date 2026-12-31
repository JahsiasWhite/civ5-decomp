// Opens a menu unless a mod turned it off.
// src: GUESS (confidence: low)
class Mods_006c8c60
{
public:
    // src: GUESS (confidence: low) [0x00408ff0]
    bool HasProperty(const char* szName, const char* szValue);
};
// src: GUESS (confidence: low)
struct Global_006c8c60
{
    char m_ac00[2748];  // src: GUESS (confidence: low)
    Mods_006c8c60 m_kMods;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_006c8c60* g_pkGlobal_006c8c60;
// src: GUESS (confidence: low)
class Screens_006c8c60
{
public:
    // src: GUESS (confidence: low) [0x0067e150]
    int Find(const char* szName);
    // src: GUESS (confidence: low) [0x00683860]
    void Open(int iScreen, int iKind);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Screens_006c8c60* g_pkScreens_006c8c60;
// src: GUESS (confidence: low) [0x009850c4]
extern const char g_szOn_006c8c60[];
// src: GUESS (confidence: low) [0x009850c8]
extern const char g_szProperty_006c8c60[];
// src: GUESS (confidence: low) [0x009850e0]
extern const char g_szMenu_006c8c60[];

// src: GUESS (confidence: low) [0x006c8c60]
void Open_006c8c60()
{
    Mods_006c8c60& kMods = g_pkGlobal_006c8c60->m_kMods;
    if (!kMods.HasProperty(g_szProperty_006c8c60, g_szOn_006c8c60))
    {
        int iScreen = g_pkScreens_006c8c60->Find(g_szMenu_006c8c60);
        if (iScreen)
            g_pkScreens_006c8c60->Open(iScreen, 57);
    }
}
