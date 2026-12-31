// Gives one of the game's flags.
// src: GUESS (confidence: low)
struct Game_006c8be0
{
    char m_acPad[0x6d4];  // src: GUESS (confidence: low)
    bool m_bFlag0 : 1;  // src: GUESS (confidence: low)
    bool m_bFlag1 : 1;  // src: GUESS (confidence: low)
    bool m_bFlag2 : 1;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Game_006c8be0* g_pkGame_006c8be0;

// src: GUESS (confidence: low) [0x006c8be0]
bool GetFlag_006c8be0()
{
    return g_pkGame_006c8be0->m_bFlag2;
}
