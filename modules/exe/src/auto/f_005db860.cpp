// c5d-cflags: -/EHsc
// Loads the strategic view's art again when the option for its detail has been changed.

// src: GUESS (confidence: low) [0x00c16539]
extern bool g_pending_00c16539;

// src: GUESS (confidence: low)
class Banners_005dbc10
{
public:
    // src: GUESS (confidence: low) [0x005db860]
    void OnOption_005db860(int iArg);
    // src: GUESS (confidence: low) [0x005db460]
    void Reload();

    char m_ac0000[0x1280];  // src: GUESS (confidence: low)
    unsigned char m_bOpen : 1;  // src: GUESS (confidence: low)
    unsigned char m_bUnknown : 3;  // src: GUESS (confidence: low)
    unsigned char m_bHighDetail : 1;  // src: GUESS (confidence: low)
};

void Banners_005dbc10::OnOption_005db860(int)
{
    if (m_bOpen && m_bHighDetail != g_pending_00c16539 && !(m_bUnknown & 1))
        Reload();
}
