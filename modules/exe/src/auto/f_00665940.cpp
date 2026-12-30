// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Compares two of the records that the status panel keeps about the active player: seven cities, nine other players and
// the counts shown beside them.
#include <string.h>

// src: GUESS (confidence: low)
struct CityRow_00665940
{
    // src: GUESS (confidence: low) [0x00665750]
    bool IsSame(const CityRow_00665940& kOther) const;

    char m_szName[0x80];  // src: GUESS (confidence: low)
    unsigned short m_usPopulation;  // src: GUESS (confidence: low), +0x80
    unsigned short m_usFood;  // src: GUESS (confidence: low)
    unsigned short m_usGrowth;      // src: GUESS (confidence: low), +0x84
    unsigned short m_usTurns;  // src: GUESS (confidence: low)
    unsigned short m_usScience;     // src: GUESS (confidence: low), +0x88
    unsigned short m_usGold;  // src: GUESS (confidence: low)
    unsigned short m_usCulture;     // src: GUESS (confidence: low), +0x8c
    unsigned short m_usProduction;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PlayerRow_00665940
{
    char m_szName[0x80];  // src: GUESS (confidence: low)
    unsigned short m_usStance;  // src: GUESS (confidence: low), +0x80
    unsigned short m_usScore;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Record_00665940
{
    // src: GUESS (confidence: low) [0x00665940]
    bool IsSame(const Record_00665940& kOther) const;
    // src: GUESS (confidence: low)
    static __forceinline bool IsSamePlayer(const PlayerRow_00665940& kA, const PlayerRow_00665940& kB)
    {
        return strcmp(kA.m_szName, kB.m_szName) == 0 && kA.m_usStance == kB.m_usStance && kA.m_usScore == kB.m_usScore;
    }

    CityRow_00665940 m_akCities[7];  // src: GUESS (confidence: low)
    PlayerRow_00665940 m_akPlayers[9];  // src: GUESS (confidence: low), +0x3f0
    unsigned short m_usPlayers;         // src: GUESS (confidence: low), +0x894
    unsigned short m_usMet;  // src: GUESS (confidence: low)
    unsigned short m_usProjects;        // src: GUESS (confidence: low), +0x898
    unsigned char m_ucMostProjects;     // src: GUESS (confidence: low), +0x89a
    bool m_bLeading;                    // src: GUESS (confidence: low), +0x89b
    unsigned short m_usTechs;           // src: GUESS (confidence: low), +0x89c
    unsigned short m_usVotes;           // src: GUESS (confidence: low), +0x89e
    unsigned short m_usVotesNeeded;     // src: GUESS (confidence: low), +0x8a0
    unsigned char m_ucEra;              // src: GUESS (confidence: low), +0x8a2
    int m_iTurnsLeft;                   // src: GUESS (confidence: low), +0x8a4
};
bool CityRow_00665940::IsSame(const CityRow_00665940& kOther) const
{
    return strcmp(m_szName, kOther.m_szName) == 0 && m_usPopulation == kOther.m_usPopulation && m_usFood == kOther.m_usFood &&
           m_usGrowth == kOther.m_usGrowth && m_usTurns == kOther.m_usTurns && m_usScience == kOther.m_usScience &&
           m_usGold == kOther.m_usGold && m_usCulture == kOther.m_usCulture && m_usProduction == kOther.m_usProduction;
}
bool Record_00665940::IsSame(const Record_00665940& kOther) const
{
    for (unsigned int ui = 0; ui < 7; ++ui)
    {
        if (!m_akCities[ui].IsSame(kOther.m_akCities[ui]))
            return false;
    }
    for (unsigned int ui = 0; ui < 9; ++ui)
    {
        if (!IsSamePlayer(m_akPlayers[ui], kOther.m_akPlayers[ui]))
            return false;
    }
    return m_usPlayers == kOther.m_usPlayers && m_usMet == kOther.m_usMet && m_usProjects == kOther.m_usProjects &&
           m_ucMostProjects == kOther.m_ucMostProjects && m_bLeading == kOther.m_bLeading && m_usTechs == kOther.m_usTechs &&
           m_usVotes == kOther.m_usVotes && m_usVotesNeeded == kOther.m_usVotesNeeded && m_ucEra == kOther.m_ucEra &&
           m_iTurnsLeft == kOther.m_iTurnsLeft;
}
