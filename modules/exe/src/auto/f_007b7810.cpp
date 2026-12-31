// c5d-cflags: -/EHsc -/GL +/GS-
// Fills the pages of the display on a keyboard with the state of the game: the best players with their numbers, what
// the
// other leaders think of the player, and how far everybody is on the way to a victory; first for the small display,
// then
// for the large one.
#include <stdio.h>
#include <string.h>

// Texts that the exe holds in more than one place.
// src: EXE [0x009ac73d]
extern const char g_szEmpty_009ac73d[];
// src: EXE [0x009ac73e]
extern const char g_szEmpty_009ac73e[];
// src: EXE [0x009ac73f]
extern const char g_szEmpty_009ac73f[];
// src: EXE [0x009ac746]
extern const char g_szEmpty_009ac746[];
// src: EXE [0x009ac747]
extern const char g_szEmpty_009ac747[];
// src: EXE [0x009ac763]
extern const char g_szEmpty_009ac763[];
// src: EXE [0x009ac764]
extern const char g_szNumber_009ac764[];
// src: EXE [0x009ac767]
extern const char g_szEmpty_009ac767[];
// src: EXE [0x009ac768]
extern const char g_szNumber_009ac768[];
// src: EXE [0x009ac76b]
extern const char g_szEmpty_009ac76b[];
// src: EXE [0x009ac76c]
extern const char g_szNumber_009ac76c[];
// src: EXE [0x009ac76f]
extern const char g_szEmpty_009ac76f[];
// src: EXE [0x009ac770]
extern const char g_szNumber_009ac770[];
// src: EXE [0x009ac773]
extern const char g_szEmpty_009ac773[];
// src: EXE [0x009ac774]
extern const char g_szNumber_009ac774[];
// src: EXE [0x009ac777]
extern const char g_szEmpty_009ac777[];
// src: EXE [0x009ac778]
extern const char g_szAtWar_009ac778[];
// src: EXE [0x009ac77f]
extern const char g_szEmpty_009ac77f[];
// src: EXE [0x009ac780]
extern const char g_szHostile_009ac780[];
// src: EXE [0x009ac788]
extern const char g_szDeceptive_009ac788[];
// src: EXE [0x009ac792]
extern const char g_szEmpty_009ac792[];
// src: EXE [0x009ac793]
extern const char g_szEmpty_009ac793[];
// src: EXE [0x009ac794]
extern const char g_szGuarded_009ac794[];
// src: EXE [0x009ac79c]
extern const char g_szAfraid_009ac79c[];
// src: EXE [0x009ac7a3]
extern const char g_szEmpty_009ac7a3[];
// src: EXE [0x009ac7a4]
extern const char g_szFriendly_009ac7a4[];
// src: EXE [0x009ac7ad]
extern const char g_szEmpty_009ac7ad[];
// src: EXE [0x009ac7ae]
extern const char g_szEmpty_009ac7ae[];
// src: EXE [0x009ac7af]
extern const char g_szEmpty_009ac7af[];
// src: EXE [0x009ac7b0]
extern const char g_szUnknown_009ac7b0[];
// src: EXE [0x009ac7b8]
extern const char g_szNumber_009ac7b8[];
// src: EXE [0x009ac7bb]
extern const char g_szEmpty_009ac7bb[];
// src: EXE [0x009ac7bc]
extern const char g_szTurnsRemaining_009ac7bc[];
// src: EXE [0x009ac7e6]
extern const char g_szEmpty_009ac7e6[];
// src: EXE [0x009ac7e7]
extern const char g_szEmpty_009ac7e7[];
// src: EXE [0x009ac813]
extern const char g_szEmpty_009ac813[];
// src: EXE [0x009ac870]
extern const char g_szNumber_009ac870[];
// src: EXE [0x009ac874]
extern const char g_szNumber_009ac874[];
// src: EXE [0x009ac878]
extern const char g_szNumber_009ac878[];
// src: EXE [0x009ac87c]
extern const char g_szNumber_009ac87c[];
// src: EXE [0x009ac880]
extern const char g_szNumber_009ac880[];
// src: EXE [0x009ac884]
extern const char g_szNumber_009ac884[];
// src: EXE [0x009ac888]
extern const char g_szNumber_009ac888[];
// src: EXE [0x009ac88c]
extern const char g_szAtWar_009ac88c[];
// src: EXE [0x009ac894]
extern const char g_szHostile_009ac894[];
// src: EXE [0x009ac89c]
extern const char g_szDeceptive_009ac89c[];
// src: EXE [0x009ac8a8]
extern const char g_szGuarded_009ac8a8[];
// src: EXE [0x009ac8b0]
extern const char g_szAfraid_009ac8b0[];
// src: EXE [0x009ac8b8]
extern const char g_szFriendly_009ac8b8[];
// src: EXE [0x009ac8c4]
extern const char g_szUnknown_009ac8c4[];
// src: EXE [0x009ac8cc]
extern const char g_szNumber_009ac8cc[];
// src: EXE [0x009ac8d0]
extern const char g_szTurnsRemaining_009ac8d0[];
// src: GUESS (confidence: low)
struct PlayerRow_007b7810
{
    char m_acName[0x80];   // src: GUESS (confidence: low)
    unsigned short m_us80;  // src: GUESS (confidence: low)
    unsigned short m_us82;  // src: GUESS (confidence: low)
    unsigned short m_us84;  // src: GUESS (confidence: low)
    unsigned short m_us86;  // src: GUESS (confidence: low)
    unsigned short m_us88;  // src: GUESS (confidence: low)
    unsigned short m_us8a;  // src: GUESS (confidence: low)
    unsigned short m_us8c;  // src: GUESS (confidence: low)
    unsigned short m_us8e;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct LeaderRow_007b7810
{
    char m_acName[0x80];          // src: GUESS (confidence: low)
    unsigned short m_usAttitude;  // src: GUESS (confidence: low)
    unsigned short m_usScore;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct GameState_007b7810
{
    PlayerRow_007b7810 m_akPlayers[7];   // src: GUESS (confidence: low)
    LeaderRow_007b7810 m_akLeaders[9];   // src: GUESS (confidence: low)
    unsigned short m_us894;              // src: GUESS (confidence: low)
    unsigned short m_us896;              // src: GUESS (confidence: low)
    unsigned short m_usApollo;           // src: GUESS (confidence: low)
    unsigned char m_ucParts;             // src: GUESS (confidence: low)
    bool m_bUnitedNations;               // src: GUESS (confidence: low)
    unsigned short m_usVotes;            // src: GUESS (confidence: low)
    unsigned short m_usVotesTotal;       // src: GUESS (confidence: low)
    unsigned short m_usVotesNeeded;      // src: GUESS (confidence: low)
    unsigned char m_ucBranches;          // src: GUESS (confidence: low)
    int m_iTurnsRemaining;               // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Control_007b9440;
// src: GUESS (confidence: low)
class Unk_007b96f0
{
public:
    // src: GUESS (confidence: low) [0x007b93f0]
    void UpdateId(int iId);
};
// src: GUESS (confidence: low)
class Host_007b97d0
{
public:
    // src: GUESS (confidence: low) [0x007b9a00]
    long Activate(int iPriority);
};
// src: GUESS (confidence: low)
class Display_007b7810
{
public:
    // src: GUESS (confidence: low) [0x007b7810]
    void ShowGame(const GameState_007b7810* pkData);
    // src: GUESS (confidence: low) [0x007b9440]
    int SetControlText(Control_007b9440* pkControl, const char* szText, int iUnused);

private:
    char m_ac000[0x1cc];  // src: GUESS (confidence: low)
    Control_007b9440* m_apk1cc[3];  // src: GUESS (confidence: low)
    Control_007b9440* m_apk1d8[3];  // src: GUESS (confidence: low)
    Control_007b9440* m_apk1e4[3];  // src: GUESS (confidence: low)
    Control_007b9440* m_apk1f0[3];  // src: GUESS (confidence: low)
    Control_007b9440* m_apk1fc[3];  // src: GUESS (confidence: low)
    Control_007b9440* m_apk208[3];  // src: GUESS (confidence: low)
    char m_ac214[0xc];  // src: GUESS (confidence: low)
    Control_007b9440* m_apk220[3];  // src: GUESS (confidence: low)
    Control_007b9440* m_apk22c[3];  // src: GUESS (confidence: low)
    Control_007b9440* m_apk238[3];  // src: GUESS (confidence: low)
    Control_007b9440* m_pk244;  // src: GUESS (confidence: low)
    char m_ac248[0x10];  // src: GUESS (confidence: low)
    Control_007b9440* m_pk258;  // src: GUESS (confidence: low)
    Control_007b9440* m_pk25c;  // src: GUESS (confidence: low)
    Control_007b9440* m_pk260;  // src: GUESS (confidence: low)
    Control_007b9440* m_pk264;  // src: GUESS (confidence: low)
    char m_ac268[0x54];  // src: GUESS (confidence: low)
    Control_007b9440* m_apk2bc[7];  // src: GUESS (confidence: low)
    Control_007b9440* m_apk2d8[7];  // src: GUESS (confidence: low)
    Control_007b9440* m_apk2f4[7];  // src: GUESS (confidence: low)
    Control_007b9440* m_apk310[7];  // src: GUESS (confidence: low)
    Control_007b9440* m_apk32c[7];  // src: GUESS (confidence: low)
    Control_007b9440* m_apk348[7];  // src: GUESS (confidence: low)
    Control_007b9440* m_apk364[7];  // src: GUESS (confidence: low)
    Control_007b9440* m_apk380[7];  // src: GUESS (confidence: low)
    char m_ac39c[0xc];  // src: GUESS (confidence: low)
    Control_007b9440* m_apk3a8[9];  // src: GUESS (confidence: low)
    Control_007b9440* m_apk3cc[9];  // src: GUESS (confidence: low)
    Control_007b9440* m_apk3f0[9];  // src: GUESS (confidence: low)
    Control_007b9440* m_pk414;  // src: GUESS (confidence: low)
    Control_007b9440* m_pk418;  // src: GUESS (confidence: low)
    Control_007b9440* m_pk41c;  // src: GUESS (confidence: low)
    Control_007b9440* m_pk420;  // src: GUESS (confidence: low)
    Control_007b9440* m_pk424;  // src: GUESS (confidence: low)
    bool m_bActive;  // src: GUESS (confidence: low)
};

void Display_007b7810::ShowGame(const GameState_007b7810* pkData)
{
    char acText[0x80];
    memset(acText, 0, sizeof(acText));
    ((Unk_007b96f0*)this)->UpdateId(0);
    for (int i = 0; i < 3; ++i)
    {
        const PlayerRow_007b7810& kPlayer = pkData->m_akPlayers[i];
        if (strlen(kPlayer.m_acName) != 0)
        {
            SetControlText(m_apk1cc[i], kPlayer.m_acName, 0);
            sprintf(acText, g_szNumber_009ac764, kPlayer.m_us80);
            SetControlText(m_apk1d8[i], acText, 0);
            sprintf(acText, g_szNumber_009ac768, kPlayer.m_us84);
            SetControlText(m_apk1e4[i], acText, 0);
            sprintf(acText, g_szNumber_009ac76c, kPlayer.m_us88);
            SetControlText(m_apk1f0[i], acText, 0);
            sprintf(acText, g_szNumber_009ac770, kPlayer.m_us8a);
            SetControlText(m_apk1fc[i], acText, 0);
            sprintf(acText, g_szNumber_009ac774, kPlayer.m_us8e);
            SetControlText(m_apk208[i], acText, 0);
        }
        else
        {
            SetControlText(m_apk1cc[i], g_szEmpty_009ac73d, 0);
            SetControlText(m_apk1d8[i], g_szEmpty_009ac73e, 0);
            SetControlText(m_apk1e4[i], g_szEmpty_009ac73f, 0);
            SetControlText(m_apk1f0[i], g_szEmpty_009ac746, 0);
            SetControlText(m_apk1fc[i], g_szEmpty_009ac747, 0);
            SetControlText(m_apk208[i], g_szEmpty_009ac763, 0);
        }
    }
    for (int i = 0; i < 3; ++i)
    {
        const LeaderRow_007b7810& kLeader = pkData->m_akLeaders[i];
        if (strlen(kLeader.m_acName) != 0)
        {
            SetControlText(m_apk220[i], kLeader.m_acName, 0);
            switch (kLeader.m_usAttitude)
            {
            case 0:
                SetControlText(m_apk22c[i], g_szAtWar_009ac778, 0);
                break;
            case 1:
                SetControlText(m_apk22c[i], g_szHostile_009ac780, 0);
                break;
            case 2:
                SetControlText(m_apk22c[i], g_szDeceptive_009ac788, 0);
                break;
            case 3:
                SetControlText(m_apk22c[i], g_szGuarded_009ac794, 0);
                break;
            case 4:
                SetControlText(m_apk22c[i], g_szAfraid_009ac79c, 0);
                break;
            case 5:
                SetControlText(m_apk22c[i], g_szFriendly_009ac7a4, 0);
                break;
            case 6:
                SetControlText(m_apk22c[i], g_szEmpty_009ac767, 0);
                break;
            default:
                SetControlText(m_apk22c[i], g_szUnknown_009ac7b0, 0);
                break;
            }
            sprintf(acText, g_szNumber_009ac7b8, kLeader.m_usScore);
            SetControlText(m_apk238[i], acText, 0);
        }
        else
        {
            SetControlText(m_apk220[i], g_szEmpty_009ac76b, 0);
            SetControlText(m_apk22c[i], g_szEmpty_009ac76f, 0);
            SetControlText(m_apk238[i], g_szEmpty_009ac773, 0);
        }
    }
    sprintf(acText, g_szTurnsRemaining_009ac7bc, pkData->m_iTurnsRemaining);
    SetControlText(m_pk244, acText, 0);
    sprintf(acText, "%d/%d Capitals Owned.", pkData->m_us896, pkData->m_us894);
    SetControlText(m_pk258, acText, 0);
    if (pkData->m_usApollo)
        sprintf(acText, "Apollo, %d/6 Parts.", pkData->m_ucParts);
    else
        sprintf(acText, "No Apollo Program yet.", pkData->m_ucParts);
    SetControlText(m_pk25c, acText, 0);
    if (pkData->m_bUnitedNations)
        sprintf(acText, "UN, %d/%d Votes (%d req).", pkData->m_usVotes, pkData->m_usVotesTotal,
                pkData->m_usVotesNeeded);
    else
        sprintf(acText, "No UN, %d/%d Votes (%d req).", pkData->m_usVotes, pkData->m_usVotesTotal,
                pkData->m_usVotesNeeded);
    SetControlText(m_pk260, acText, 0);
    sprintf(acText, "%d/5 Policy Branches Filled.", pkData->m_ucBranches);
    SetControlText(m_pk264, acText, 0);
    if (!m_bActive)
        ((Host_007b97d0*)this)->Activate(1);
    ((Unk_007b96f0*)this)->UpdateId(1);
    for (int i = 0; i < 7; ++i)
    {
        const PlayerRow_007b7810& kPlayer = pkData->m_akPlayers[i];
        if (strlen(kPlayer.m_acName) != 0)
        {
            SetControlText(m_apk2bc[i], kPlayer.m_acName, 0);
            sprintf(acText, g_szNumber_009ac870, kPlayer.m_us80);
            SetControlText(m_apk2d8[i], acText, 0);
            sprintf(acText, g_szNumber_009ac874, kPlayer.m_us82);
            SetControlText(m_apk2f4[i], acText, 0);
            sprintf(acText, g_szNumber_009ac878, kPlayer.m_us84);
            SetControlText(m_apk310[i], acText, 0);
            sprintf(acText, g_szNumber_009ac87c, kPlayer.m_us88);
            SetControlText(m_apk32c[i], acText, 0);
            sprintf(acText, g_szNumber_009ac880, kPlayer.m_us8a);
            SetControlText(m_apk348[i], acText, 0);
            sprintf(acText, g_szNumber_009ac884, kPlayer.m_us8c);
            SetControlText(m_apk364[i], acText, 0);
            sprintf(acText, g_szNumber_009ac888, kPlayer.m_us8e);
            SetControlText(m_apk380[i], acText, 0);
        }
        else
        {
            SetControlText(m_apk2bc[i], g_szEmpty_009ac777, 0);
            SetControlText(m_apk2d8[i], g_szEmpty_009ac77f, 0);
            SetControlText(m_apk2f4[i], g_szEmpty_009ac792, 0);
            SetControlText(m_apk310[i], g_szEmpty_009ac793, 0);
            SetControlText(m_apk32c[i], g_szEmpty_009ac7a3, 0);
            SetControlText(m_apk348[i], g_szEmpty_009ac7ad, 0);
            SetControlText(m_apk364[i], g_szEmpty_009ac7ae, 0);
            SetControlText(m_apk380[i], g_szEmpty_009ac7af, 0);
        }
    }
    for (int i = 0; i < 9; ++i)
    {
        const LeaderRow_007b7810& kLeader = pkData->m_akLeaders[i];
        if (strlen(kLeader.m_acName) != 0)
        {
            SetControlText(m_apk3a8[i], kLeader.m_acName, 0);
            switch (kLeader.m_usAttitude)
            {
            case 0:
                SetControlText(m_apk3cc[i], g_szAtWar_009ac88c, 0);
                break;
            case 1:
                SetControlText(m_apk3cc[i], g_szHostile_009ac894, 0);
                break;
            case 2:
                SetControlText(m_apk3cc[i], g_szDeceptive_009ac89c, 0);
                break;
            case 3:
                SetControlText(m_apk3cc[i], g_szGuarded_009ac8a8, 0);
                break;
            case 4:
                SetControlText(m_apk3cc[i], g_szAfraid_009ac8b0, 0);
                break;
            case 5:
                SetControlText(m_apk3cc[i], g_szFriendly_009ac8b8, 0);
                break;
            case 6:
                SetControlText(m_apk3cc[i], g_szEmpty_009ac7bb, 0);
                break;
            default:
                SetControlText(m_apk3cc[i], g_szUnknown_009ac8c4, 0);
                break;
            }
            sprintf(acText, g_szNumber_009ac8cc, kLeader.m_usScore);
            SetControlText(m_apk3f0[i], acText, 0);
        }
        else
        {
            SetControlText(m_apk3a8[i], g_szEmpty_009ac7e6, 0);
            SetControlText(m_apk3cc[i], g_szEmpty_009ac7e7, 0);
            SetControlText(m_apk3f0[i], g_szEmpty_009ac813, 0);
        }
    }
    sprintf(acText, g_szTurnsRemaining_009ac8d0, pkData->m_iTurnsRemaining);
    SetControlText(m_pk414, acText, 0);
    sprintf(acText, "%d out of %d Players are in control of their Capitals.", pkData->m_us896, pkData->m_us894);
    SetControlText(m_pk418, acText, 0);
    if (pkData->m_usApollo)
        sprintf(acText, "Apollo Program and %d out 6 Spaceship Parts completed.", pkData->m_ucParts);
    else
        sprintf(acText, "Nobody completed the Apollo Program yet.", pkData->m_ucParts);
    SetControlText(m_pk41c, acText, 0);
    if (pkData->m_bUnitedNations)
        sprintf(acText, "UN built. %d/%d Votes for You, %d needed for Victory.", pkData->m_usVotes,
                pkData->m_usVotesTotal, pkData->m_usVotesNeeded);
    else
        sprintf(acText, "Nobody built the UN yet. %d/%d Votes for You, %d needed for Victory.", pkData->m_usVotes,
                pkData->m_usVotesTotal, pkData->m_usVotesNeeded);
    SetControlText(m_pk420, acText, 0);
    sprintf(acText, "%d out of 5 Policy Branches completed worldwide.", pkData->m_ucBranches);
    SetControlText(m_pk424, acText, 0);
    if (!m_bActive)
    {
        ((Host_007b97d0*)this)->Activate(1);
        if (!m_bActive)
            m_bActive = true;
    }
}
