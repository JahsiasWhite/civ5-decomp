// c5d-cflags: -/EHsc -/GL
// Loads the scene of a leader into the viewer, with the waiting cursor meanwhile, and shows its settings.
#include <string.h>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct TextHeader_004bc9a0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;    // src: GUESS (confidence: low)
    short m_sUses;    // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Text_004bc9a0
{
public:
    // src: GUESS (confidence: low) [0x004218f0]
    Text_004bc9a0(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline ~Text_004bc9a0()
    {
        TextHeader_004bc9a0* pHeader = (TextHeader_004bc9a0*)m_szText - 1;
        if (pHeader != 0 && pHeader != GetInitData() && pHeader->m_sNoFree == 0)
            FStringFree(pHeader);
        m_szText = 0;
        m_szText = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline Text_004bc9a0& operator=(const char* szText)
    {
        Assign(szText ? strlen(szText) : 0, szText, 0);
        return *this;
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
extern "C" {
// src: SDK (WINDOWS)
__declspec(dllimport) void* __stdcall LoadCursorA(void* hInstance, const char* lpCursorName);
// src: SDK (WINDOWS)
__declspec(dllimport) void* __stdcall SetCursor(void* hCursor);
}
// src: GUESS (confidence: low)
class Layout_004ba590;
// src: GUESS (confidence: low)
class Leaders_004ba590
{
public:
    // src: GUESS (confidence: low) [0x00589760]
    void SetLayout(Layout_004ba590* pkLayout);
};
// src: GUESS (confidence: low) [0x00c27d00]
extern Leaders_004ba590 g_kLeaders_004ba590;
// src: GUESS (confidence: low)
class Cache_0058b020;
// src: GUESS (confidence: low)
struct Text_0058b020;
// src: GUESS (confidence: low)
class Text_00588c40;
// src: GUESS (confidence: low)
class Layout_0058b020;
// src: GUESS (confidence: low) [0x005890a0]
Layout_0058b020* LoadLayout_0058b020(Cache_0058b020* pkCache, const char* szName);
// src: GUESS (confidence: low) [0x00588870]
Layout_0058b020* LoadFromText_0058b020(Cache_0058b020* pkCache, const Text_0058b020& kName, bool bWait, bool bWarm);
// src: GUESS (confidence: low) [0x00588c40]
Layout_0058b020* LoadScene_00588c40(Cache_0058b020* pkCache, const Text_00588c40& kName, const Text_00588c40& kOther,
                                    bool bWait, bool bWarm);
// src: GUESS (confidence: low) [0x00c164c0]
extern bool g_bWarmed_0058b020;

// src: GUESS (confidence: low)
class Viewer_004bf750
{
public:
    // src: GUESS (confidence: low) [0x004bc9a0]
    bool LoadLeader_004bc9a0(const char* szLeader, const char* szScene);
    // src: GUESS (confidence: low)
    __forceinline Layout_0058b020* LoadLayout(const char* szLeader, const char* szScene)
    {
        Layout_0058b020* pkLayout;
        if (g_bWarmed_0058b020)
            pkLayout = LoadLayout_0058b020((Cache_0058b020*)&g_kLeaders_004ba590, szScene);
        else if (strcmp(szLeader, szScene) == 0)
        {
            Text_004bc9a0 strLeader(szLeader);
            pkLayout = LoadFromText_0058b020((Cache_0058b020*)&g_kLeaders_004ba590, (const Text_0058b020&)strLeader,
                                             m_bWait, m_bWarm);
        }
        else
        {
            Text_004bc9a0 strLeader(szLeader);
            Text_004bc9a0 strScene(szScene);
            pkLayout = LoadScene_00588c40((Cache_0058b020*)&g_kLeaders_004ba590, (const Text_00588c40&)strScene,
                                          (const Text_00588c40&)strLeader,
                                          m_bWait, m_bWarm);
        }
        return pkLayout;
    }
    // src: GUESS (confidence: low) [0x004bc670]
    void Refresh();
    // src: GUESS (confidence: low) [0x004bb630]
    void ShowDemoMode(bool bShow);

    char m_ac000[0x14];  // src: GUESS (confidence: low)
    Layout_0058b020* m_pkLayout;  // src: GUESS (confidence: low), +0x014
    char m_ac018[0xb48];  // src: GUESS (confidence: low)
    bool m_bb60;                  // src: GUESS (confidence: low), +0xb60
    char m_acb61[5];  // src: GUESS (confidence: low)
    bool m_bWait;                 // src: GUESS (confidence: low), +0xb66
    bool m_bWarm;                 // src: GUESS (confidence: low), +0xb67
    char m_acb68[2];  // src: GUESS (confidence: low)
    bool m_bDemo;                 // src: GUESS (confidence: low), +0xb6a
    int m_ib6c;                   // src: GUESS (confidence: low), +0xb6c
    int m_ib70;                   // src: GUESS (confidence: low), +0xb70
    char m_acb74[0x20];  // src: GUESS (confidence: low)
    Text_004bc9a0 m_strScene;     // src: GUESS (confidence: low), +0xb94
    Text_004bc9a0 m_strLeader;    // src: GUESS (confidence: low), +0xb98
};

bool Viewer_004bf750::LoadLeader_004bc9a0(const char* szLeader, const char* szScene)
{
    SetCursor(LoadCursorA(0, (const char*)0x7f02));
    Layout_0058b020* pkLayout = LoadLayout(szLeader, szScene);
    SetCursor(LoadCursorA(0, (const char*)0x7f00));
    if (!pkLayout)
        return false;
    m_strScene = szScene;
    m_strLeader = szLeader;
    m_pkLayout = pkLayout;
    g_kLeaders_004ba590.SetLayout((Layout_004ba590*)pkLayout);
    Refresh();
    const bool bDemo = m_bDemo;
    m_bb60 = false;
    m_ib70 = 1;
    m_ib6c = 0;
    ShowDemoMode(bDemo);
    m_bDemo = bDemo;
    return true;
}
