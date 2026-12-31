// Opens a menu unless a mod turned it off.
// src: GUESS (confidence: low)
class Mods_006c8c10
{
public:
    // src: GUESS (confidence: low) [0x00408ff0]
    bool HasProperty(const char* szName, const char* szValue);
};
// src: GUESS (confidence: low)
struct Global_006c8c10
{
    char m_ac00[2748];  // src: GUESS (confidence: low)
    Mods_006c8c10 m_kMods;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_006c8c10* g_pkGlobal_006c8c10;
// src: GUESS (confidence: low)
class Screens_006c8c10
{
public:
    // src: GUESS (confidence: low) [0x0067e150]
    int Find(const char* szName);
    // src: GUESS (confidence: low) [0x00683860]
    void Open(int iScreen, int iKind);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Screens_006c8c10* g_pkScreens_006c8c10;
// src: GUESS (confidence: low) [0x0098508c]
extern const char g_szOn_006c8c10[];
// src: GUESS (confidence: low) [0x00985090]
extern const char g_szProperty_006c8c10[];
// src: GUESS (confidence: low) [0x009850a8]
extern const char g_szMenu_006c8c10[];

// src: GUESS (confidence: low) [0x006c8c10]
void __stdcall Open_006c8c10(int)
{
    Mods_006c8c10& kMods = g_pkGlobal_006c8c10->m_kMods;
    if (!kMods.HasProperty(g_szProperty_006c8c10, g_szOn_006c8c10))
    {
        int iScreen = g_pkScreens_006c8c10->Find(g_szMenu_006c8c10);
        if (iScreen)
            g_pkScreens_006c8c10->Open(iScreen, 56);
    }
}
