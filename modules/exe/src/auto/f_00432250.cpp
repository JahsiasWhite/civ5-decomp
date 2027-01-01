// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// Whether a network session's lobby is run by this machine.
#include <hash_map>

#define V5(a) virtual void v##a##0(); virtual void v##a##1(); virtual void v##a##2(); virtual void v##a##3(); virtual void v##a##4();
// src: GUESS (confidence: low)
class FNetSession_004455a0
{
public:
    V5(0) V5(1) V5(2) V5(3) V5(4) V5(5) V5(6) V5(7) V5(8) V5(9)
    // src: GUESS (confidence: low)
    virtual bool IsHost();
};
// src: GUESS (confidence: low)
struct Item_0043a3f0;
// src: GUESS (confidence: low)
typedef stdext::hash_map<int, Item_0043a3f0*> ItemMap_00432250;
// The network's host.
// src: GUESS (confidence: low)
class Host_0042d3d0
{
public:
    // src: GUESS (confidence: low)
    __forceinline FNetSession_004455a0* FindSession(int iSession)
    {
        FNetSession_004455a0* pkFound = 0;
        ItemMap_00432250::iterator it = m_kSessions.find(iSession);
        if (it != m_kSessions.end())
            pkFound = (FNetSession_004455a0*)it->second;
        return pkFound;
    }

private:
    ItemMap_00432250 m_kSessions;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060273e8]
extern Host_0042d3d0* g_pkHost_0042d3d0;
// src: GUESS (confidence: low)
__forceinline Host_0042d3d0* GetHost_00432250() { return g_pkHost_0042d3d0; }

// What the session keeps about its players (as in f_00444ac0.cpp).
// src: GUESS (confidence: low)
class Lobby_00432250
{
public:
    // src: GUESS (confidence: low) [0x00432250]
    bool IsReady();

    int m_iSession;  // src: GUESS (confidence: low)
    int m_iHost;     // src: GUESS (confidence: low)
    int m_iOwn;      // src: GUESS (confidence: low)
};
bool Lobby_00432250::IsReady()
{
    bool bReady = false;
    if (GetHost_00432250()->FindSession(m_iSession)->IsHost())
        return true;
    if (m_iHost != -1 && m_iHost == m_iOwn)
        bReady = true;
    return bReady;
}
