// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Tells the player of a unit how the unit turns, and posts its place and size to the player's list: as a flying unit when it
// is one, else as a standing one.
#include <math.h>
// src: GUESS (confidence: low)
struct Key_0063abe0
{
    // src: GUESS (confidence: low)
    __forceinline bool IsReal() const { return m_s02 != -1 && (m_s02 & 0x100) == 0; }
    // src: GUESS (confidence: low)
    __forceinline int GetPlayer() const { return m_s02 & 0xff; }
    // src: GUESS (confidence: low)
    short m_s00;
    // src: GUESS (confidence: low)
    short m_s02;
};
// src: GUESS (confidence: low)
class Players_0063abe0
{
public:
    // src: GUESS (confidence: low) [0x0063abe0]
    void Post(const Key_0063abe0& kKey, int iWhat, float fWhen);
};
// src: GUESS (confidence: low)
struct Who_00641cf0
{
    __forceinline bool IsReal() const { return m_s00 != -1 && (m_s00 & 0x100) == 0; }
    // src: GUESS (confidence: low)
    __forceinline int GetPlayer() const { return m_s00 & 0xff; }
    // src: GUESS (confidence: low)
    short m_s00;
};
// src: GUESS (confidence: low)
struct Vec2_00641cf0
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};
// src: GUESS (confidence: low)
struct Unit_00641cf0
{
    // src: GUESS (confidence: low)
    __forceinline bool IsFlying() const { return m_bFlying; }
    // src: GUESS (confidence: low)
    Key_0063abe0 m_kKey;
    // src: GUESS (confidence: low)
    int m_ai04[3];
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fZ;
    // src: GUESS (confidence: low)
    int m_ai1c[6];
    // src: GUESS (confidence: low)
    float m_fTurn;
    // src: GUESS (confidence: low)
    int m_ai38[5];
    // src: GUESS (confidence: low)
    float m_f4c;
    // src: GUESS (confidence: low)
    float m_f50;
    // src: GUESS (confidence: low)
    float m_f54;
    // src: GUESS (confidence: low)
    float m_f58;
    // src: GUESS (confidence: low)
    int m_ai5c[15];
    // src: GUESS (confidence: low)
    unsigned int m_ui98a : 15;
    // src: GUESS (confidence: low)
    unsigned int m_bFlying : 1;
    // src: GUESS (confidence: low)
    unsigned int m_ui98b : 16;
};
// src: GUESS (confidence: low)
struct Arguments_00640e90
{
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fZ;
    // src: GUESS (confidence: low)
    float m_fSize;
    // src: GUESS (confidence: low)
    float m_f54;
    // src: GUESS (confidence: low)
    float m_f58;
    // src: GUESS (confidence: low)
    int m_iUnit;
};
// src: GUESS (confidence: low)
struct Arguments_0063a0b0
{
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fSize;
    // src: GUESS (confidence: low)
    int m_iUnit;
    // src: GUESS (confidence: low)
    bool m_b10;
};
// src: GUESS (confidence: low)
class Handle_0061b520
{
public:
    // src: GUESS (confidence: low) [0x0061b520]
    int IsValid() const;
};
// src: GUESS (confidence: low)
class Handle_00640e90
{
public:
    // src: GUESS (confidence: low) [0x00640e90]
    void Post(const Arguments_00640e90& kArguments, int iBuffer) const;
};
// src: GUESS (confidence: low)
class Handle_0063a0b0
{
public:
    // src: GUESS (confidence: low) [0x0063a0b0]
    void Post(const Arguments_0063a0b0& kArguments, int iBuffer) const;
};
// src: GUESS (confidence: low)
struct Entry_00722720;
// src: GUESS (confidence: low)
class EntryTable_00722720
{
public:
    // src: GUESS (confidence: low) [0x00635fe0]
    Entry_00722720* GetEntry(int iEntry);
};
// src: GUESS (confidence: low)
struct Player_00641cf0
{
    // src: GUESS (confidence: low)
    char m_ac0000[0x2d3c];
    // src: GUESS (confidence: low)
    char m_c2d3c;
    // src: GUESS (confidence: low)
    char m_c2d3d;
    // src: GUESS (confidence: low)
    char m_ac2d3e[9];
    // src: GUESS (confidence: low)
    char m_c2d47;
    // src: GUESS (confidence: low)
    char m_ac2d48[0x18];
};
// src: GUESS (confidence: low)
class Battle_00643920
{
public:
    // src: GUESS (confidence: low) [0x00641cf0]
    void PostUnit(const Unit_00641cf0* pkUnit);
private:
    // src: GUESS (confidence: low)
    __forceinline Entry_00722720* GetEntry(int iPlayer) { return ((EntryTable_00722720*)this)->GetEntry(iPlayer); }

    // src: GUESS (confidence: low)
    char m_ac0000[0x40];
    // src: GUESS (confidence: low)
    Vec2_00641cf0 m_akPlaces[70];
    // src: GUESS (confidence: low)
    Player_00641cf0 m_akPlayers[1];
};

// src: GUESS (confidence: low)
void Battle_00643920::PostUnit(const Unit_00641cf0* pkUnit)
{
    float fTurn = pkUnit->m_fTurn;
    ((Players_0063abe0*)this)->Post(pkUnit->m_kKey, 1, fabsf(fTurn));
    ((Players_0063abe0*)this)->Post(pkUnit->m_kKey, 2, fTurn == 0.0f ? 1.0 : (fTurn < 0.0f ? 0.0f : 2.0f));
    const int iPlayer = pkUnit->m_kKey.GetPlayer();
    const Vec2_00641cf0& kPlace = m_akPlaces[pkUnit->m_kKey.GetPlayer()];
    const Player_00641cf0& kPlayer = m_akPlayers[iPlayer];
    if (!kPlayer.m_c2d3d && !kPlayer.m_c2d47 && kPlayer.m_c2d3c)
    {
        const Who_00641cf0& kWho = *(const Who_00641cf0*)&pkUnit->m_kKey.m_s02;
        if (kWho.IsReal())
        {
            const bool bFlying = pkUnit->IsFlying();
            if (bFlying)
            {
                Arguments_00640e90 kArguments;
                kArguments.m_iUnit = pkUnit->m_kKey.m_s00;
                kArguments.m_fX = pkUnit->m_fX - kPlace.x;
                kArguments.m_fY = pkUnit->m_fY - kPlace.y;
                kArguments.m_fZ = pkUnit->m_fZ;
                kArguments.m_fSize = pkUnit->m_f50 + pkUnit->m_f4c;
                kArguments.m_f54 = pkUnit->m_f54;
                kArguments.m_f58 = pkUnit->m_f58;
                if ((char)((Handle_0061b520*)GetEntry(kWho.GetPlayer()))->IsValid())
                    ((Handle_00640e90*)GetEntry(pkUnit->m_kKey.m_s02 & 0xff))->Post(kArguments, 0);
            }
            else
            {
                Arguments_0063a0b0 kArguments;
                kArguments.m_b10 = true;
                kArguments.m_iUnit = pkUnit->m_kKey.m_s00;
                kArguments.m_fX = pkUnit->m_fX - kPlace.x;
                kArguments.m_fY = pkUnit->m_fY - kPlace.y;
                kArguments.m_fSize = pkUnit->m_f50 + pkUnit->m_f4c;
                if ((char)((Handle_0061b520*)GetEntry(kWho.GetPlayer()))->IsValid())
                    ((Handle_0063a0b0*)GetEntry(pkUnit->m_kKey.m_s02 & 0xff))->Post(kArguments, 0);
            }
        }
    }
}
