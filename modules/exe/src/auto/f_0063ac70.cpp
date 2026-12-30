// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: Post is marked noalias: the original has read the handle's owner before the last of the arguments is stored.
// Starts one of a unit's moves: tells the player's own handler about it when the player has one, else picks the move's two
// times at random from the row of a table for the player's kind.
// src: GUESS (confidence: low)
struct Key_0063abe0
{
    // src: GUESS (confidence: low)
    __forceinline int GetPlayer() const { return m_s02 & 0xff; }
    // src: GUESS (confidence: low)
    short m_s00;
    // src: GUESS (confidence: low)
    short m_s02;
};
// src: GUESS (confidence: low)
class Random_0048ca00
{
public:
    // src: GUESS (confidence: low) [0x0048ca00]
    float Range(float fMin, float fMax);
    // src: GUESS (confidence: low)
    __forceinline float RangeHere(const float& fMin, const float& fMax)
    {
        ++m_iCalls;
        m_uiSeed = m_uiSeed * 214013 + 2531011;
        if (m_uiModulus > 0)
            m_uiSeed %= m_uiModulus;
        const float fFraction = (float)((double)m_uiSeed * m_dScale);
        return fFraction * (fMax - fMin) + fMin;
    }

    // src: GUESS (confidence: low)
    unsigned int m_uiSeed;
    // src: GUESS (confidence: low)
    int m_iCalls;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    unsigned int m_uiModulus;
    // src: GUESS (confidence: low)
    double m_dScale;
};
// src: GUESS (confidence: low)
struct Arguments_0063a010
{
    // src: GUESS (confidence: low)
    int m_iMode;
    // src: GUESS (confidence: low)
    int m_iUnit;
    // src: GUESS (confidence: low)
    int m_iValue;
};
// src: GUESS (confidence: low)
struct Slot_0063ac70
{
    // src: GUESS (confidence: low)
    __forceinline bool IsFree() const { return !m_uiUsed; }

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    unsigned int m_ui04 : 31;
    // src: GUESS (confidence: low)
    unsigned int m_uiUsed : 1;
    // src: GUESS (confidence: low)
    char m_ac08[0x33c];
};
// src: GUESS (confidence: low)
struct Slots_0063ac70
{
    // src: GUESS (confidence: low)
    __forceinline bool IsValid(unsigned int uiSlot) const { return uiSlot < m_uiCount && !m_pkSlots[uiSlot].IsFree(); }

    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    Slot_0063ac70* m_pkSlots;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
};
// src: GUESS (confidence: low)
struct Owner_0063ac70
{
    // src: GUESS (confidence: low)
    char m_ac00[0xc8];
    // src: GUESS (confidence: low)
    Slots_0063ac70 m_kSlots;
};
// src: GUESS (confidence: low)
class Handle_0063a010
{
public:
    // src: GUESS (confidence: low) [0x0063a010]
    __declspec(noalias) void Post(const Arguments_0063a010& kArguments, int iBuffer) const;
    // src: GUESS (confidence: low)
    __forceinline bool IsValid() const { return m_pkOwner->m_kSlots.IsValid(m_uiSlot); }

    // src: GUESS (confidence: low)
    Owner_0063ac70* m_pkOwner;
    // src: GUESS (confidence: low)
    unsigned int m_uiSlot;
};
// src: GUESS (confidence: low)
class Players_0063abe0
{
public:
    // src: GUESS (confidence: low) [0x0063abe0]
    void Post(const Key_0063abe0& kKey, int iWhat, float fWhen);
};
// src: GUESS (confidence: low)
struct Player_0063ac70
{
    // src: GUESS (confidence: low)
    __forceinline bool IsQuick() const { return m_b2d3d; }
    // src: GUESS (confidence: low)
    __forceinline bool IsFast() const { return m_b2d3d && m_b2d3c; }
    // src: GUESS (confidence: low)
    __forceinline bool IsWatched() const { return !m_b2d3d && !m_b2d47 && m_b2d3c && m_b2d40; }
    // src: GUESS (confidence: low)
    char m_ac0000[8];
    // src: GUESS (confidence: low)
    Handle_0063a010 m_kHandle;
    // src: GUESS (confidence: low)
    char m_ac0010[0x2d3c - 0x10];
    // src: GUESS (confidence: low)
    char m_b2d3c;
    // src: GUESS (confidence: low)
    char m_b2d3d;
    // src: GUESS (confidence: low)
    char m_ac2d3e[2];
    // src: GUESS (confidence: low)
    char m_b2d40;
    // src: GUESS (confidence: low)
    char m_ac2d41[6];
    // src: GUESS (confidence: low)
    char m_b2d47;
    // src: GUESS (confidence: low)
    char m_ac2d48[0x18];
};
// src: GUESS (confidence: low)
struct Times_0063ac70
{
    // src: GUESS (confidence: low)
    float m_fMin;
    // src: GUESS (confidence: low)
    float m_fMax;
    // src: GUESS (confidence: low)
    float m_fShareMin;
    // src: GUESS (confidence: low)
    float m_fShareMax;
};
// src: GUESS (confidence: low) [0x02bf5390]
extern const Times_0063ac70 g_akTimes_02bf5390[2];
// src: GUESS (confidence: low)
struct Move_0063ac70
{
    // src: GUESS (confidence: low)
    Key_0063abe0 m_kKey;
    // src: GUESS (confidence: low)
    int m_ai04[25];
    // src: GUESS (confidence: low)
    float m_fTime;
    // src: GUESS (confidence: low)
    float m_fShare;
    // src: GUESS (confidence: low)
    int m_ai70[2];
    // src: GUESS (confidence: low)
    int m_i78;
    // src: GUESS (confidence: low)
    int m_i7c;
};
// src: GUESS (confidence: low)
struct Flags_0063ac70
{
    // src: GUESS (confidence: low)
    __forceinline bool IsFast() const { return m_b2d3d && m_b2d3c; }

    char m_ac0000[0x2d3c];  // src: GUESS (confidence: low)
    char m_b2d3c;  // src: GUESS (confidence: low)
    char m_b2d3d;  // src: GUESS (confidence: low)
    char m_ac2d3e[0x22];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_0063ac70
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    Handle_0063a010 m_kHandle;  // src: GUESS (confidence: low)
    char m_ac10[0x2d50];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Battle_0063ac70
{
public:
    // src: GUESS (confidence: low) [0x0063ac70]
    void StartMove(Move_0063ac70* pkMove, int iKind, int iValue, int iMode);
private:
    // src: GUESS (confidence: low)
    __forceinline Player_0063ac70& GetPlayer(int i) { return m_akPlayers[i]; }
    // src: GUESS (confidence: low)
    __forceinline Player_0063ac70* GetPlayerAt(int i) { return &m_akPlayers[i]; }
    // src: GUESS (confidence: low)
    __forceinline char* GetEntry(int i) { return (char*)this + i * 0x2d60 + 0x278; }
    // src: GUESS (confidence: low)
    int m_ai000[2];
    // src: GUESS (confidence: low)
    Random_0048ca00 m_kRandom;
    // src: GUESS (confidence: low)
    char m_ac020[0x270 - 0x20];
    // src: GUESS (confidence: low)
    Player_0063ac70 m_akPlayers[1];
};

// src: GUESS (confidence: low)
void Battle_0063ac70::StartMove(Move_0063ac70* pkMove, int iKind, int iValue, int iMode)
{
    const int iPlayer = pkMove->m_kKey.GetPlayer();
    const Player_0063ac70& kPlayer = m_akPlayers[iPlayer];
    pkMove->m_i7c = 0;
    if (!kPlayer.m_b2d3d && !kPlayer.m_b2d47 && kPlayer.m_b2d3c && kPlayer.m_b2d40)
    {
        Arguments_0063a010 kArguments;
        kArguments.m_iMode = iMode;
        kArguments.m_iValue = iValue;
        kArguments.m_iUnit = pkMove->m_kKey.m_s00;
        const Handle_0063a010& kHandle = ((const Entry_0063ac70*)m_akPlayers)[pkMove->m_kKey.GetPlayer()].m_kHandle;
        if (kHandle.IsValid())
            kHandle.Post(kArguments, 0);
        ((Players_0063abe0*)this)->Post(pkMove->m_kKey, 0, (float)iKind);
        return;
    }
    const int iRow = ((const Flags_0063ac70*)m_akPlayers)[iPlayer].IsFast() ? 0 : 1;
    if (iMode == 2)
        pkMove->m_i78 = iValue;
    switch (iKind)
    {
    case 1100:
    case 1140:
    case 1180:
    {
        const Times_0063ac70& kTimes = g_akTimes_02bf5390[iRow];
        pkMove->m_fTime = m_kRandom.RangeHere(kTimes.m_fMin, kTimes.m_fMax);
        if (kTimes.m_fShareMin >= 0.0f)
            pkMove->m_fShare = (m_kRandom.Range(0.0f, 1.0f) * (kTimes.m_fShareMax - kTimes.m_fShareMin) + kTimes.m_fShareMin) * pkMove->m_fTime;
        else
            pkMove->m_fShare = -1.0f;
        break;
    }
    default:
        pkMove->m_fTime = 0.0f;
        pkMove->m_fShare = 0.0f;
        break;
    }
}
