// c5d-cflags: -/EHsc
// c5d-review: the exported pointer at the end stands in for the undecompiled callers, so that LTCG gives std::map::find the
// calling convention it has in the original.
// The player something belongs to, from the host's list of them. Null when there is none.
#include <map>
// src: GUESS (confidence: low)
struct Player_004294d0;
// src: GUESS (confidence: low)
struct Host_004294d0
{
    int m_ai00[34];                           // src: GUESS (confidence: low)
    std::map<int, Player_004294d0*> m_kPlayers;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060273e8]
extern Host_004294d0* g_pkHost_004294d0;

// src: GUESS (confidence: low)
class Owned_004294d0
{
public:
    // src: GUESS (confidence: low) [0x004294d0]
    Player_004294d0* GetPlayer() const;

    int m_ai00[4];  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
};

Player_004294d0* Owned_004294d0::GetPlayer() const
{
    const int iPlayer = m_iPlayer;
    std::map<int, Player_004294d0*>& kPlayers = g_pkHost_004294d0->m_kPlayers;
    std::map<int, Player_004294d0*>::iterator it = kPlayers.find(iPlayer);
    if (it != kPlayers.end())
        return it->second;
    return 0;
}

// Stands in for the callers.
__declspec(dllexport) Player_004294d0* (Owned_004294d0::*g_pfnGetPlayer_004294d0)() const = &Owned_004294d0::GetPlayer;
