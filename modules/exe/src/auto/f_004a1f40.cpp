// c5d-cflags: -/EHsc -/GL +/GS-
// Sets up the game's record of its Steam achievements and statistics: registers for the three answers
// that Steam sends and lists the names of all achievements and statistics in the order of their numbers.
#include <vector>

// src: LIB
struct UserStatsReceived_t { enum { k_iCallback = 1101 }; int m_aiData[6]; };
// src: LIB
struct UserStatsStored_t { enum { k_iCallback = 1102 }; int m_aiData[4]; };
// src: LIB
struct UserAchievementStored_t { enum { k_iCallback = 1103 }; int m_aiData[38]; };

// src: LIB
class CCallbackBase
{
public:
    CCallbackBase() : m_nCallbackFlags(0), m_iCallback(0) {}
    virtual void Run(void* pvParam) = 0;
    virtual void Run(void* pvParam, bool bIOFailure, unsigned __int64 hSteamAPICall) = 0;
    virtual int GetCallbackSizeBytes() = 0;

protected:
    unsigned char m_nCallbackFlags;  // src: LIB
    int m_iCallback;  // src: LIB
};

// src: LIB
template <class T, class P, bool bGameServer>
class CCallback : protected CCallbackBase
{
public:
    // src: LIB
    typedef void (T::*func_t)(P*);
    // src: LIB
    CCallback(T* pObj, func_t func) : m_pObj(pObj), m_Func(func)
    {
        if (pObj && func)
            Register(pObj, func);
    }
    // src: LIB
    void Register(T* pObj, func_t func);

private:
    virtual void Run(void* pvParam);
    virtual void Run(void* pvParam, bool, unsigned __int64);
    virtual int GetCallbackSizeBytes();
    T* m_pObj;  // src: LIB
    func_t m_Func;  // src: LIB
};

// The type under which the callbacks know the record.
// src: GUESS (confidence: low)
class SteamStatsListener_004a1390
{
public:
    // src: GUESS (confidence: medium) [0x004a1ac0]
    void OnUserStatsReceived(UserStatsReceived_t* pkAnswer);
    // src: GUESS (confidence: medium) [0x004a1b10]
    void OnUserStatsStored(UserStatsStored_t* pkAnswer);
    // src: GUESS (confidence: medium) [0x004a1330]
    void OnAchievementStored(UserAchievementStored_t* pkAnswer);
};

// An achievement: its name, and whether the player has it.
// src: GUESS (confidence: medium)
struct Achievement_004a1f40
{
    // src: GUESS (confidence: low)
    Achievement_004a1f40(const char* szName, bool bDone) : m_szName(szName), m_bDone(bDone) {}
    const char* m_szName;  // src: GUESS (confidence: medium)
    bool m_bDone;  // src: GUESS (confidence: low)
};

// Built elsewhere. The insert function is left to this file: the constructor depends on its body
// being known here.
// src: LIB [0x0066cfb0]
template <> void std::vector<Achievement_004a1f40>::reserve(size_type);
// src: LIB [0x004da4f0]
template <> void std::vector<const char*>::_Xlen();
// src: LIB [0x004da4f0]
template <> void std::vector<Achievement_004a1f40>::_Xlen();
// src: LIB [0x004a1be0]
template <> void std::vector<const char*>::reserve(size_type);
// src: LIB [0x004a1ec0]
template <> void std::vector<const char*>::push_back(const char* const&);

// src: GUESS (confidence: low)
class Part10_007d6960 : public SteamStatsListener_004a1390
{
public:
    // src: GUESS (confidence: low) [0x004a1f40]
    Part10_007d6960();

    CCallback<SteamStatsListener_004a1390, UserStatsReceived_t, false> m_kReceived;  // src: GUESS (confidence: low)
    CCallback<SteamStatsListener_004a1390, UserStatsStored_t, false> m_kStored;  // src: GUESS (confidence: low)
    CCallback<SteamStatsListener_004a1390, UserAchievementStored_t, false> m_kAchieved;  // src: GUESS (confidence: low)
    std::vector<Achievement_004a1f40> m_kAchievements;  // src: GUESS (confidence: medium)
    std::vector<const char*> m_kStats;  // src: GUESS (confidence: medium)
    bool m_b5c;  // src: GUESS (confidence: low)
    bool m_b5d;  // src: GUESS (confidence: low)
    bool m_b5e;  // src: GUESS (confidence: low)
};

Part10_007d6960::Part10_007d6960()
    : m_kReceived(this, &SteamStatsListener_004a1390::OnUserStatsReceived),
      m_kStored(this, &SteamStatsListener_004a1390::OnUserStatsStored),
      m_kAchieved(this, &SteamStatsListener_004a1390::OnAchievementStored),
      m_b5c(true), m_b5d(false), m_b5e(false)
{
    m_kAchievements.reserve(303);
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_WIN_WASHINGTON", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_WIN_ELIZABETH", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_WIN_NAPOLEON", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_WIN_BISMARCK", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_WIN_CATHERINE", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_WIN_CAESAR", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_WIN_ALEXANDER", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_WIN_RAMESSES", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_WIN_ASKIA", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_WIN_HARUN", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_WIN_DARIUS", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_WIN_GANDHI", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_WIN_RAMKHAMHAENG", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_WIN_WU", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_WIN_ODA", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_WIN_HIAWATHA", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_WIN_MONTEZUMA", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_WIN_SULEIMAN", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_WIN_ALLBASELEADERS", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_DIFLEVEL_SETTLER", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_DIFLEVEL_CHIEFTAIN", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_DIFLEVEL_WARLORD", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_DIFLEVEL_PRINCE", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_DIFLEVEL_KING", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_DIFLEVEL_EMPEROR", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_DIFLEVEL_IMMORTAL", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_DIFLEVEL_DEITY", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_MAPSIZE_DUEL", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_MAPSIZE_TINY", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_MAPSIZE_SMALL", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_MAPSIZE_STANDARD", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_MAPSIZE_LARGE", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_MAPSIZE_HUGE", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_MAPTYPE_CONTINENTS", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_MAPTYPE_PANGAEA", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_MAPTYPE_ARCHIPELAGO", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_MAPTYPE_EARTH", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_MAPS_ALL", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_WIN_MULTIPLAYER", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_HUNDRED_WAR", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_CATFIGHT", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_MANIFEST_DESTINY", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_CITYSTATE_ALLY", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_CITYSTATE_ANNEX", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_BUILD_WONDER", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_UNIT_UPGRADE", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_UNIT_PROMOTE", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_DESTROY_CIV", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SECOND_CITY", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_ANCIENT_RUIN", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_UNIT_20BATTLES", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_ALL_TECHS", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_ALL_WONDERS", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_ALL_SOCIAL_POLICIES", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_ALL_UNITS", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_GOLDEN_AGE", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_CITY_100CULTURE", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_CITY_100SCIENCE", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_CITY_100GOLD", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_PURCHASE_1000TILES", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_ONEHITKILL", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_ALL_WAR", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_UNIT_EMBARK", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_100CAMPS", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_PEACEFULPLAY", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SUCK_AT_WONDERS", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_ONECITY", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_VICTORY_SPACE", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_VICTORY_CULTURE", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_VICTORY_DIPLO", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_VICTORY_DOMINATION", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_VICTORY_ALL", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_DROP_NUKE", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_LOSE_MULTIPLAYER", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SIX_DEGREES", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_EXPERIMENTER", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_EXPANSIONIST", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_CONNOISSEUR", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_POLICY_LIBERTY", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_POLICY_PIETY", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_POLICY_AUTOCRACY", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_POLICY_ORDER", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_POLICY_TRADITION", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_POLICY_HONOR", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_POLICY_PATRONAGE", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_POLICY_COMMERCE", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_POLICY_RATIONALISM", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_POLICY_FREEDOM", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_ALL_NATURALWONDER", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_DEFPACT", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_RESEARCHPACT", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_1000ROADS", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_1000MINES", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_100RESOURCES", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_1000TILES", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_ROUND_WORLD", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_1000FOREST", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_1000TEMPLES", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SPECIAL_B17", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SPECIAL_TRADER", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SPECIAL_GARDENS", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SPECIAL_SPHINX", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SPECIAL_MUSKETEERS", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SPECIAL_LONGHOUSE", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SPECIAL_BOLLYWOOD", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SPECIAL_KAMIKAZE", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SPECIAL_ARCHAEMENNID", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SPECIAL_ROMANROADS", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SPECIAL_ELEPHANTBATTLE", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SPECIAL_SUNTZU", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SPECIAL_BARBARIANWARLORD", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SPECIAL_BARBARYPIRATE", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SPECIAL_TOMBRAIDER", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SPECIAL_WARCANOE", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SPECIAL_PONY", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SPECIAL_ARMADA", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SPECIAL_CONQUEST_WORLD", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_CIVILOPEDIA", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_REALLY_SUCK", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_PSG", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_WIN_NEBUCHADNEZZAR", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_WIN_GENGHIS", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_WIN_SCENARIO_01_PRINCE_OR_BELOW", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_WIN_SCENARIO_01_KING", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_WIN_SCENARIO_01_EMPEROR", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_WIN_SCENARIO_01_IMMORTAL", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_WIN_SCENARIO_01_DEITY", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_LOSE_SCENARIO_01", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_WIN_ISABELLA", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_WIN_PACHACUTI", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_02_WIN_SPAIN", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_02_WIN_FRANCE", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_02_WIN_ENGLAND", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_02_WIN_INCA", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_02_WIN_AZTECS", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_02_WIN_IROQUOIS", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_02_ROUTE_TO_ORIENT", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_02_DISCOVER_FOUNTAIN", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_02_DISCOVER_EL_DORADO", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_02_RETURN_TREASURE", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_WIN_KAMEHAMEHA", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_03_WIN_HIVA", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_03_WIN_TAHITI", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_03_WIN_SAMOA", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_03_WIN_TONGA", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_03_FIND_HAWAII", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_03_FIND_EASTER_ISLAND", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_03_FIND_CAPTAIN_COOK", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_03_FIND_AUSTRALIA", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_03_FIND_NEW_ZEALAND", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_WIN_BLUETOOTH", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_04_BIATHLON", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_04_PILLAGE", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_04_NORMANDY", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_04_WIN_DENMARK", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_04_WIN_NORWAY", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_04_WIN_ENGLAND", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_04_BUILD_MOTTE", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_04_WIN_EMPEROR", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_04_WIN_IMMORTAL", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_04_WIN_DEITY", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_WIN_SEJONG", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SPECIAL_IRONCLAD_TURTLE", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SPECIAL_HWATCH_OUT", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_05_WIN_JAPAN", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_05_WIN_KOREA", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_05_WIN_CHINA", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_05_WIN_MANCHU", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_05_LOSE_KOREA", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_05_WIN_EMPEROR", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_05_WIN_IMMORTAL", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_05_WIN_DEITY", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_05_WIN_100TURNS", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_05_QING_TAKES_MING", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SPECIAL_ROME_GETS_ZEUS", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SPECIAL_ZEUS_AND_ARTEMIS", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SPECIAL_HALICARNASSUS_GOLD", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SPECIAL_ANCIENT_WONDERS", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_06_WIN_HITTITES", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_06_WIN_GREECE", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_06_WIN_SUMER", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_06_WIN_EGYPT", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_06_WIN_PERSIA", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_06_WIN_PRINCE", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_06_WIN_KING", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_06_WIN_EMPEROR", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_06_WIN_IMMORTAL", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_06_WIN_DEITY", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_06_WONDER_CITY", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_06_WONDER_CONQUEST", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_SCENARIO_06_ORACLE_CONSULT", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_01", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_02", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_03", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_04", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_05", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_06", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_07", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_08", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_09", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_10", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_11", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_12", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_13", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_14", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_15", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_16", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_17", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_18", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_19", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_20", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_21", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_22", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_23", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_24", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_25", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_26", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_27", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_28", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_29", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_30", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_31", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_32", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_33", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_34", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_35", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_36", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_37", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_38", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_39", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_40", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_41", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_42", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_43", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_44", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_45", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_46", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_47", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_48", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_49", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_50", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_51", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP1_52", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_01", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_02", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_03", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_04", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_05", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_06", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_07", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_08", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_09", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_10", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_11", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_12", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_13", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_14", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_15", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_16", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_17", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_18", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_19", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_20", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_21", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_22", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_23", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_24", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_25", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_26", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_27", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_28", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_29", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_30", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_31", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_32", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_33", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_34", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_35", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_36", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_37", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_38", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_39", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_40", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_41", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_42", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_43", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_44", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_45", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_46", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_47", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_48", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_49", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_50", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_51", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_52", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_53", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_54", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_55", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_56", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_57", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_58", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_59", false));
    m_kAchievements.push_back(Achievement_004a1f40("ACHIEVEMENT_XP2_60", false));
    m_kStats.reserve(137);
    m_kStats.push_back("ESTEAMSTAT_TOTAL_WINS");
    m_kStats.push_back("ESTEAMSTAT_ARCHER");
    m_kStats.push_back("ESTEAMSTAT_CHARIOTARCHER");
    m_kStats.push_back("ESTEAMSTAT_HOPLITE");
    m_kStats.push_back("ESTEAMSTAT_IMMORTAL");
    m_kStats.push_back("ESTEAMSTAT_JAGUAR");
    m_kStats.push_back("ESTEAMSTAT_SCOUT");
    m_kStats.push_back("ESTEAMSTAT_SETTLER");
    m_kStats.push_back("ESTEAMSTAT_SPEARMAN");
    m_kStats.push_back("ESTEAMSTAT_TRIREME");
    m_kStats.push_back("ESTEAMSTAT_WARCHARIOT");
    m_kStats.push_back("ESTEAMSTAT_WARELEPHANT");
    m_kStats.push_back("ESTEAMSTAT_WARRIOR");
    m_kStats.push_back("ESTEAMSTAT_WORKBOAT");
    m_kStats.push_back("ESTEAMSTAT_WORKER");
    m_kStats.push_back("ESTEAMSTAT_BALLISTA");
    m_kStats.push_back("ESTEAMSTAT_CATAPULT");
    m_kStats.push_back("ESTEAMSTAT_COMPANIONCAVALRY");
    m_kStats.push_back("ESTEAMSTAT_HORSEMAN");
    m_kStats.push_back("ESTEAMSTAT_LEGION");
    m_kStats.push_back("ESTEAMSTAT_MOHAWKWARRIOR");
    m_kStats.push_back("ESTEAMSTAT_SWORDSMAN");
    m_kStats.push_back("ESTEAMSTAT_CAMELARCHER");
    m_kStats.push_back("ESTEAMSTAT_CHUKONU");
    m_kStats.push_back("ESTEAMSTAT_CROSSBOWMAN");
    m_kStats.push_back("ESTEAMSTAT_KNIGHT");
    m_kStats.push_back("ESTEAMSTAT_LANDSKNECHT");
    m_kStats.push_back("ESTEAMSTAT_LONGBOWMAN");
    m_kStats.push_back("ESTEAMSTAT_LONGSWORDSMAN");
    m_kStats.push_back("ESTEAMSTAT_MANDEKALUCAVALRY");
    m_kStats.push_back("ESTEAMSTAT_PIKEMAN");
    m_kStats.push_back("ESTEAMSTAT_NARESUANSELEPHANT");
    m_kStats.push_back("ESTEAMSTAT_SAMURAI");
    m_kStats.push_back("ESTEAMSTAT_TREBUCHET");
    m_kStats.push_back("ESTEAMSTAT_CANNON");
    m_kStats.push_back("ESTEAMSTAT_CARAVEL");
    m_kStats.push_back("ESTEAMSTAT_COSSACK");
    m_kStats.push_back("ESTEAMSTAT_FRIGATE");
    m_kStats.push_back("ESTEAMSTAT_JANISSARY");
    m_kStats.push_back("ESTEAMSTAT_LANCER");
    m_kStats.push_back("ESTEAMSTAT_MINUTEMAN");
    m_kStats.push_back("ESTEAMSTAT_MUSKETEER");
    m_kStats.push_back("ESTEAMSTAT_MUSKETMAN");
    m_kStats.push_back("ESTEAMSTAT_RIFLEMAN");
    m_kStats.push_back("ESTEAMSTAT_SHIPOFTHELINE");
    m_kStats.push_back("ESTEAMSTAT_SIPAHI");
    m_kStats.push_back("ESTEAMSTAT_ANTIAIRCRAFTGUN");
    m_kStats.push_back("ESTEAMSTAT_ANTITANKGUN");
    m_kStats.push_back("ESTEAMSTAT_ARTILLERY");
    m_kStats.push_back("ESTEAMSTAT_BATTLESHIP");
    m_kStats.push_back("ESTEAMSTAT_CARRIER");
    m_kStats.push_back("ESTEAMSTAT_DESTROYER");
    m_kStats.push_back("ESTEAMSTAT_FIGHTER");
    m_kStats.push_back("ESTEAMSTAT_FOREIGNLEGION");
    m_kStats.push_back("ESTEAMSTAT_INFANTRY");
    m_kStats.push_back("ESTEAMSTAT_IRONCLAD");
    m_kStats.push_back("ESTEAMSTAT_PANZER");
    m_kStats.push_back("ESTEAMSTAT_SUBMARINE");
    m_kStats.push_back("ESTEAMSTAT_TANK");
    m_kStats.push_back("ESTEAMSTAT_ZERO");
    m_kStats.push_back("ESTEAMSTAT_ATOMICBOMB");
    m_kStats.push_back("ESTEAMSTAT_B17");
    m_kStats.push_back("ESTEAMSTAT_BOMBER");
    m_kStats.push_back("ESTEAMSTAT_GUIDEDMISSILE");
    m_kStats.push_back("ESTEAMSTAT_HELICOPTERGUNSHIP");
    m_kStats.push_back("ESTEAMSTAT_JETFIGHTER");
    m_kStats.push_back("ESTEAMSTAT_MECHANIZEDINFANTRY");
    m_kStats.push_back("ESTEAMSTAT_MISSILECRUISER");
    m_kStats.push_back("ESTEAMSTAT_MOBILESAM");
    m_kStats.push_back("ESTEAMSTAT_MODERNARMOR");
    m_kStats.push_back("ESTEAMSTAT_NUCLEARMISSILE");
    m_kStats.push_back("ESTEAMSTAT_NUCLEARSUBMARINE");
    m_kStats.push_back("ESTEAMSTAT_PARATROOPER");
    m_kStats.push_back("ESTEAMSTAT_ROCKETARTILLERY");
    m_kStats.push_back("ESTEAMSTAT_SSBOOSTER");
    m_kStats.push_back("ESTEAMSTAT_SSCOCKPIT");
    m_kStats.push_back("ESTEAMSTAT_STEALTHBOMBER");
    m_kStats.push_back("ESTEAMSTAT_GIANTDEATHROBOT");
    m_kStats.push_back("ESTEAMSTAT_SSENGINE");
    m_kStats.push_back("ESTEAMSTAT_SSSTASISCHAMBER");
    m_kStats.push_back("ESTEAMSTAT_ANGKORWAT");
    m_kStats.push_back("ESTEAMSTAT_BIGBEN");
    m_kStats.push_back("ESTEAMSTAT_BRANDENBURGGATE");
    m_kStats.push_back("ESTEAMSTAT_CHICHENITZA");
    m_kStats.push_back("ESTEAMSTAT_CRISTOREDENTOR");
    m_kStats.push_back("ESTEAMSTAT_EIFFELTOWER");
    m_kStats.push_back("ESTEAMSTAT_HIMEJICASTLE");
    m_kStats.push_back("ESTEAMSTAT_MACHUPICCHU");
    m_kStats.push_back("ESTEAMSTAT_NOTREDAME");
    m_kStats.push_back("ESTEAMSTAT_PENTAGON");
    m_kStats.push_back("ESTEAMSTAT_SISTINECHAPEL");
    m_kStats.push_back("ESTEAMSTAT_STATUEOFLIBERTY");
    m_kStats.push_back("ESTEAMSTAT_STONEHENGE");
    m_kStats.push_back("ESTEAMSTAT_SYDNEYOPERAHOUSE");
    m_kStats.push_back("ESTEAMSTAT_TAJMAHAL");
    m_kStats.push_back("ESTEAMSTAT_COLOSSUS");
    m_kStats.push_back("ESTEAMSTAT_FORBIDDENPALACE");
    m_kStats.push_back("ESTEAMSTAT_GREATLIBRARY");
    m_kStats.push_back("ESTEAMSTAT_GREATLIGHTHOUSE");
    m_kStats.push_back("ESTEAMSTAT_GREATWALL");
    m_kStats.push_back("ESTEAMSTAT_HAGIASOPHIA");
    m_kStats.push_back("ESTEAMSTAT_HANGINGGARDENS");
    m_kStats.push_back("ESTEAMSTAT_KREMLIN");
    m_kStats.push_back("ESTEAMSTAT_LOUVRE");
    m_kStats.push_back("ESTEAMSTAT_ORACLE");
    m_kStats.push_back("ESTEAMSTAT_PORCELAINTOWER");
    m_kStats.push_back("ESTEAMSTAT_PYRAMIDS");
    m_kStats.push_back("ESTEAMSTAT_UNITEDNATION");
    m_kStats.push_back("ESTEAMSTAT_HERMITAGE");
    m_kStats.push_back("ESTEAMSTAT_HEROICEPIC");
    m_kStats.push_back("ESTEAMSTAT_IRONWORKS");
    m_kStats.push_back("ESTEAMSTAT_NATIONALCOLLEGE");
    m_kStats.push_back("ESTEAMSTAT_NATIONALEPIC");
    m_kStats.push_back("ESTEAMSTAT_OXFORDUNIVERSITY");
    m_kStats.push_back("ESTEAMSTAT_BARBARIANCAMPS");
    m_kStats.push_back("ESTEAMSTAT_BEATWONDERS");
    m_kStats.push_back("ESTEAMSTAT_NATURALWONDERS");
    m_kStats.push_back("ESTEAMSTAT_ROADS");
    m_kStats.push_back("ESTEAMSTAT_MINES");
    m_kStats.push_back("ESTEAMSTAT_RESOURCESTRADED");
    m_kStats.push_back("ESTEAMSTAT_FORESTS");
    m_kStats.push_back("ESTEAMSTAT_TEMPLES");
    m_kStats.push_back("ESTEAMSTAT_PEDIA");
    m_kStats.push_back("ESTEAMSTAT_GREATGENERALS");
    m_kStats.push_back("ESTEAMSTAT_STANDINGARMY");
    m_kStats.push_back("ESTEAMSTAT_CAVALRY");
    m_kStats.push_back("ESTEAMSTAT_TILESPURCHASED");
    m_kStats.push_back("ESTEAMSTAT_TILESDISCOVERED");
    m_kStats.push_back("ESTEAMSTAT_BARBSCONVERTED");
    m_kStats.push_back("ESTEAMSTAT_BRITISHNAVY");
    m_kStats.push_back("ESTEAMSTAT_BARBSNAVALCONVERTED");
    m_kStats.push_back("ESTEAMSTAT_HWACHAKILLS");
    m_kStats.push_back("ESTEAMSTAT_STATUEOFZEUS");
    m_kStats.push_back("ESTEAMSTAT_TEMPLEOFARTEMIS");
    m_kStats.push_back("ESTEAMSTAT_MAUSOLEUMOFHALICARNASSUS");
    m_kStats.push_back("ESTEAMSTAT_HALICARNASSUSGOLDEARNED");
    m_kStats.push_back("ESTEAMSTAT_BULLIEDGOLD");
}
