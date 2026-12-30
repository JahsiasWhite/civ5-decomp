// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Puts every improvement on a random plot of the map, to look at their models.
#include <stdlib.h>
#include <string.h>
#include <map>
#include "FCriticalSection.h"

// src: GUESS (confidence: low)
class Game_004cd7d0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused008();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActiveTeam();
};
// src: GUESS (confidence: low)
class Player_004cd7d0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused038();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused040();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused050();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused054();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused058();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused060();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused064();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused068();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused070();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetCurrentEra();
};
// src: GUESS (confidence: low)
class Plot_004cd7d0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused008();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetPlotType();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused038();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused040();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused050();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused054();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused058();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused060();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused064();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused068();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused070();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused074();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetRevealedImprovement(int iTeam);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused080();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused084();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused088();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused090();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused094();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused098();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0ac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0cc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d4();
    // src: GUESS (confidence: low)
    virtual char __stdcall GetArtContinent();
};
// src: GUESS (confidence: low)
class Map_004cd7d0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused038();
    // src: GUESS (confidence: low)
    virtual Plot_004cd7d0* __stdcall GetPlot(int iX, int iY);
};
// src: GUESS (confidence: low)
template <class T> struct Lent_004cd7d0
{
    // src: GUESS (confidence: low)
    __forceinline ~Lent_004cd7d0()
    {
        if (m_pk != 0)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Detach()
    {
        T* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
Lent_004cd7d0<Game_004cd7d0> CreateGame_004cd7d0();
// src: GUESS (confidence: low) [0x006c7fd0]
Lent_004cd7d0<Player_004cd7d0> CreatePlayer_004cd7d0(int iPlayer);
// src: GUESS (confidence: low) [0x006c7f60]
Lent_004cd7d0<Map_004cd7d0> CreateMap_004cd7d0();
// src: GUESS (confidence: low)
struct HexVector_004cd7d0
{
    // src: GUESS (confidence: low)
    __forceinline HexVector_004cd7d0(int iX, int iY) : m_iX(iX), m_iY(iY), m_iZ(-(iX + iY)) {}
    // src: GUESS (confidence: low)
    __forceinline HexVector_004cd7d0(int iX, int iY, int iZ) : m_iX(iX), m_iY(iY), m_iZ(iZ) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexMatrix_004cd7d0
{
    // src: GUESS (confidence: low)
    __forceinline HexVector_004cd7d0 Transform(const HexVector_004cd7d0& kHex) const
    {
        int ai[3];
        for (int i = 0; i < 3; ++i)
            ai[i] = kHex.m_iX * m_aai[0][i] + kHex.m_iY * m_aai[1][i] + kHex.m_iZ * m_aai[2][i] + m_aai[3][i];
        return HexVector_004cd7d0(ai[0], ai[1], ai[2]);
    }
    int m_aai[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c16720]
extern HexMatrix_004cd7d0 g_kHexMatrix_00c16720;
// src: GUESS (confidence: low) [0x00c16574]
extern int g_iUnk_004c5090;
// src: GUESS (confidence: low) [0x00c16774]
extern int g_iMapWidth_005ccc70;
// src: GUESS (confidence: low) [0x00c16778]
extern int g_iMapHeight_005ccc70;
// src: GUESS (confidence: low)
struct PlaceShort_004cd7d0
{
    // src: GUESS (confidence: low)
    __forceinline PlaceShort_004cd7d0(const HexVector_004cd7d0& kHex) : m_sX((short)kHex.m_iX),
        m_sY((short)kHex.m_iY) {}
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Less_004cd7d0
{
    // src: GUESS (confidence: low)
    const char** m_ppPool;
    // src: GUESS (confidence: low)
    bool operator()(int iLeft, int iRight) const { return strcmp(*m_ppPool + iLeft, *m_ppPool + iRight) < 0; }
};
// src: GUESS (confidence: low)
typedef std::map<int, int, Less_004cd7d0> Names_004cd7d0;
// src: GUESS (confidence: low)
class NamePool_004cd7d0
{
public:
    // src: GUESS (confidence: low) [0x004c61e0]
    int Find(const char* szName);
    // src: GUESS (confidence: low)
    __forceinline const char* GetText(int iOffset) const { return m_pcText + iOffset; }
    const char* m_pcText;  // src: GUESS (confidence: low)
    int m_ai04[2];  // src: GUESS (confidence: low)
    Names_004cd7d0 m_kIds;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a34418]
extern NamePool_004cd7d0 g_kBuildNames_00a34418;
// src: GUESS (confidence: low) [0x004c0570]
int GetTier_004cd7d0(int iEra);
// src: GUESS (confidence: low)
__forceinline char GetHeight_004cd7d0(Plot_004cd7d0* pPlot)
{
    switch (pPlot->GetPlotType())
    {
    case 0:
        return 2;
    case 1:
        return 0;
    case 2:
        return 1;
    }
    return 0;
}
// src: GUESS (confidence: low)
struct Point_004cd7d0
{
    // src: GUESS (confidence: low)
    __forceinline Point_004cd7d0(int iX, int iY)
    {
        y = iY;
        x = iX;
    }
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Size_004cd7d0
{
    // src: GUESS (confidence: low)
    __forceinline Size_004cd7d0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// Owns an object of the game library.
// src: GUESS (confidence: low)
template <class T> class Ref_004cd7d0
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Ref_004cd7d0(T* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~Ref_004cd7d0() { m_p->Release(); }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_p; }
    // src: GUESS (confidence: low)
    __forceinline T* get() const { return m_p; }
    T* m_p;  // src: GUESS (confidence: low)
};
// The hex position of a cell of the map.
// src: GUESS (confidence: low)
__forceinline HexVector_004cd7d0 ToHex_004cd7d0(Point_004cd7d0 k)
{
    k.x -= k.y >> 1;
    const HexVector_004cd7d0 kCell(k.x, k.y);
    const HexVector_004cd7d0 kHex = g_kHexMatrix_00c16720.Transform(kCell);
    return HexVector_004cd7d0(kHex.m_iX, kHex.m_iY);
}

// src: GUESS (confidence: low)
struct Message_004cd7d0
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_iImprovement;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_iContinent;  // src: GUESS (confidence: low)
    int m_iRiverContinent;  // src: GUESS (confidence: low)
    PlaceShort_004cd7d0 m_kPlace;  // src: GUESS (confidence: low)
    bool m_bPlain;  // src: GUESS (confidence: low)
    char m_cHeight;  // src: GUESS (confidence: low)
    int m_iTier;  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_004cd7d0
{
public:
    // src: GUESS (confidence: low) [0x004ca490]
    Message_004cd7d0* AddImprovement();
    int m_ai00[13];  // src: GUESS (confidence: low)
    FCriticalSection m_kLock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iCurrent_02895780;
// src: GUESS (confidence: low) [0x02896388]
extern Queue_004cd7d0 g_akQueues_02896388[];

// src: GUESS (confidence: low) [0x0094dda0]
extern const char g_szFarm_0094dda0[];
// src: GUESS (confidence: low)
class GameView_004cea00
{
public:
    // src: GUESS (confidence: low) [0x004cd7d0]
    void OnImprovements(int iUnused0, int iUnused1);
};

// src: GUESS (confidence: low) [0x004cd7d0]
void GameView_004cea00::OnImprovements(int iUnused0, int iUnused1)
{
    if (g_iUnk_004c5090 != 0)
    {
        const Size_004cd7d0 kSize(g_iMapWidth_005ccc70, g_iMapHeight_005ccc70);
        Point_004cd7d0 kPlot(0, 0);
        Game_004cd7d0* const pGame = CreateGame_004cd7d0().Detach();
        const int iTeam = pGame->GetActiveTeam();
        Player_004cd7d0* const pPlayer = CreatePlayer_004cd7d0(pGame->GetActivePlayer()).Detach();
        const int iEra = pPlayer->GetCurrentEra();
        const Names_004cd7d0::iterator itEnd = g_kBuildNames_00a34418.m_kIds.end();
        const int iFarm = g_kBuildNames_00a34418.Find(g_szFarm_0094dda0);
        Names_004cd7d0::iterator it = g_kBuildNames_00a34418.m_kIds.begin();
        if (it != itEnd)
        {
            const int iTier = GetTier_004cd7d0(iEra);
            do
            {
                {
                    kPlot.x = rand() % kSize.m_iWidth;
                    kPlot.y = rand() % kSize.m_iHeight;
                    const HexVector_004cd7d0 kHex = ToHex_004cd7d0(kPlot);
                    Ref_004cd7d0<Map_004cd7d0> pMap(CreateMap_004cd7d0().Detach());
                    Ref_004cd7d0<Plot_004cd7d0> pPlot(pMap->GetPlot(kPlot.x, kPlot.y));
                    pPlot->GetRevealedImprovement(iTeam);
                    Message_004cd7d0* pMessage = g_akQueues_02896388[g_iCurrent_02895780].AddImprovement();
                    pMessage->m_iImprovement = it->second;
                    pMessage->m_kPlace = PlaceShort_004cd7d0(kHex);
                    pMessage->m_cHeight = GetHeight_004cd7d0(pPlot.get());
                    pMessage->m_iState = 4;
                    pMessage->m_iContinent = pPlot->GetArtContinent();
                    pMessage->m_iRiverContinent = pPlot->GetArtContinent();
                    pMessage->m_iTier = iTier;
                    if (pMessage->m_iImprovement != iFarm)
                        pMessage->m_bPlain = false;
                    g_akQueues_02896388[g_iCurrent_02895780].m_kLock.Leave();
                }
                ++it;
            } while (it != itEnd);
        }
        pPlayer->Release();
        pGame->Release();
    }
}
