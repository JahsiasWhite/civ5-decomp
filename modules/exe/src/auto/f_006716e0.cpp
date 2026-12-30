// c5d-cflags: -/EHsc -/GL
// Fills the panel's two tables of the game's popups: the name of each number, and the numbers of the popups that the panel
// handles itself. Then it adds the ones that came with the expansions by name.
#include <map>
#include <set>
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low) [0x007975e0]
class SaveString_006716e0 : public FStringA
{
public:
    SaveString_006716e0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    SaveString_006716e0(const char* szText)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(szText != 0 ? strlen(szText) : 0, szText, 0);
    }
    // src: GUESS (confidence: low)
    SaveString_006716e0& operator=(const SaveString_006716e0& kOther)
    {
        Assign(((const Header*)kOther.m_pszData - 1)->m_iLength, kOther.m_pszData, 0);
        return *this;
    }
    // src: GUESS (confidence: low)
    ~SaveString_006716e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    SaveString_006716e0(const SaveString_006716e0& kOther)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(((const Header*)kOther.m_pszData - 1)->m_iLength, kOther.m_pszData, 0);
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

typedef std::_Tree<std::_Tmap_traits<unsigned int, SaveString_006716e0, std::less<unsigned int>,
    std::allocator<std::pair<const unsigned int, SaveString_006716e0> >, false> > Tree_0066e450;
// src: LIB [0x0066d3e0]
template <> Tree_0066e450::iterator Tree_0066e450::insert(const_iterator, const value_type&);

// src: GUESS (confidence: low)
struct Elem_00669fe0
{
    // src: GUESS (confidence: low)
    Elem_00669fe0(unsigned int ui) { m_ai[0] = ui; }

    // src: GUESS (confidence: low)
    unsigned int m_ai[1];

    bool operator<(const Elem_00669fe0& kOther) const { return m_ai[0] < kOther.m_ai[0]; }
};

// src: GUESS (confidence: low)
struct Place_006716e0
{
    // src: GUESS (confidence: low)
    Place_006716e0();

    void* m_pvNode;  // src: GUESS (confidence: low)
    bool m_bNew;     // src: GUESS (confidence: low)
};
// The set of numbers; its insert is the library's, under a name that is short enough for the linker.
// src: GUESS (confidence: low)
class PopupSet_006716e0 : public std::set<Elem_00669fe0>
{
public:
    // src: GUESS (confidence: low) [0x0066b410]
    Place_006716e0 Add(const Elem_00669fe0& kElem);
};

// src: GUESS (confidence: low) [0x00b21598]
extern const char* g_aszPopups_00b21598[0x5f];

// src: GUESS (confidence: low)
class Panel_00673b40
{
public:
    // src: GUESS (confidence: low) [0x006716e0]
    void ListPopups_006716e0();
    // src: GUESS (confidence: low) [0x006703c0]
    void AddPopup_006703c0(const char* szName, bool bHandled);

    char m_ac000[0x270];                                 // src: GUESS (confidence: low)
    PopupSet_006716e0 m_kHandled;                        // src: GUESS (confidence: low)
    char m_ac27c[0xb38 - 0x27c];                         // src: GUESS (confidence: low)
    std::map<unsigned int, SaveString_006716e0> m_kNames;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006716e0]
void Panel_00673b40::ListPopups_006716e0()
{
    m_kNames.clear();
    for (unsigned int ui = 0; ui < 0x5f; ++ui)
    {
        if (ui < sizeof(g_aszPopups_00b21598))
            m_kNames[ui] = SaveString_006716e0(g_aszPopups_00b21598[ui]);
    }
    m_kHandled.clear();
    m_kHandled.Add(Elem_00669fe0(0xb));
    m_kHandled.Add(Elem_00669fe0(0x10));
    m_kHandled.Add(Elem_00669fe0(0x11));
    m_kHandled.Add(Elem_00669fe0(0x12));
    m_kHandled.Add(Elem_00669fe0(0x2c));
    m_kHandled.Add(Elem_00669fe0(0x2d));
    m_kHandled.Add(Elem_00669fe0(0x2e));
    m_kHandled.Add(Elem_00669fe0(0x2f));
    m_kHandled.Add(Elem_00669fe0(0x30));
    m_kHandled.Add(Elem_00669fe0(0x31));
    m_kHandled.Add(Elem_00669fe0(0x1d));
    m_kHandled.Add(Elem_00669fe0(0x43));
    m_kHandled.Add(Elem_00669fe0(0x46));
    m_kHandled.Add(Elem_00669fe0(0x47));
    m_kHandled.Add(Elem_00669fe0(0x5));
    m_kHandled.Add(Elem_00669fe0(0x4c));
    m_kHandled.Add(Elem_00669fe0(0x4d));
    m_kHandled.Add(Elem_00669fe0(0x4e));
    m_kHandled.Add(Elem_00669fe0(0x4f));
    m_kHandled.Add(Elem_00669fe0(0x50));
    m_kHandled.Add(Elem_00669fe0(0x51));
    m_kHandled.Add(Elem_00669fe0(0x52));
    m_kHandled.Add(Elem_00669fe0(0x59));
    m_kHandled.Add(Elem_00669fe0(0x5a));
    m_kHandled.Add(Elem_00669fe0(0x5b));
    m_kHandled.Add(Elem_00669fe0(0x5c));
    m_kHandled.Add(Elem_00669fe0(0x5d));
    m_kHandled.Add(Elem_00669fe0(0x5e));
    AddPopup_006703c0("BUTTONPOPUP_LEAGUE_OVERVIEW", true);
    AddPopup_006703c0("BUTTONPOPUP_DECLAREWAR_PLUNDER_TRADE_ROUTE", true);
    AddPopup_006703c0("BUTTONPOPUP_CHOOSE_ARCHAEOLOGY", true);
    AddPopup_006703c0("BUTTONPOPUP_CHOOSE_IDEOLOGY", true);
    AddPopup_006703c0("BUTTONPOPUP_CHOOSE_INTERNATIONAL_TRADE_ROUTE", true);
    AddPopup_006703c0("BUTTONPOPUP_CULTURE_OVERVIEW", true);
    AddPopup_006703c0("BUTTONPOPUP_CHOOSE_TRADE_UNIT_NEW_HOME", true);
    AddPopup_006703c0("BUTTONPOPUP_GREAT_WORK_COMPLETED_ACTIVE_PLAYER", true);
    AddPopup_006703c0("BUTTONPOPUP_TRADE_ROUTE_OVERVIEW", true);
    AddPopup_006703c0("BUTTONPOPUP_LEAGUE_PROJECT_COMPLETED", false);
    AddPopup_006703c0("BUTTONPOPUP_CHOOSE_GOODY_HUT_REWARD", true);
    AddPopup_006703c0("BUTTONPOPUP_LEAGUE_SPLASH", true);
    AddPopup_006703c0("BUTTONPOPUP_CHOOSE_ADMIRAL_PORT", true);
}
