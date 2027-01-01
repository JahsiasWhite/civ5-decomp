// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// c5d-review: The volatile reference delays loading the level count until the name has been written.
#include <map>
#include <stdio.h>
#include <string.h>

// Layouts from GetAmbience and the part loop at 0x0087f000.
// src: GUESS (confidence: medium)
struct SoundPart_00785b40
{
    int sounds[8];               // src: GUESS (confidence: high)
    unsigned minWait, maxWait;   // src: GUESS (confidence: medium)
    int count;                   // src: GUESS (confidence: high)
    int kind;                    // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
struct Ambience_00785b40
{
    char pad00[0x1c];              // src: GUESS (confidence: low)
    SoundPart_00785b40 parts[8];   // src: GUESS (confidence: high)
};

// src: GUESS (confidence: medium)
struct Sound2D_00785b40
{
    char pad00[8];   // src: GUESS (confidence: low)
    unsigned item;   // src: GUESS (confidence: high)
};

// src: GUESS (confidence: medium)
struct SoundItem_00785b40
{
    const char* name;   // src: GUESS (confidence: high)
};

// src: GUESS (confidence: medium)
class SoundEngine_00785b40
{
public:
    // src: GUESS (confidence: medium) [0x0086cde0]
    Ambience_00785b40* GetAmbience(int id);
    // src: GUESS (confidence: medium) [0x0086cd20]
    Sound2D_00785b40* Get2DSound(int id);
    // src: GUESS (confidence: medium) [0x0086ce40]
    SoundItem_00785b40* FindItem(unsigned id);
};

// src: GUESS (confidence: medium) [0x05efc9b0]
extern SoundEngine_00785b40* g_pEngine_00785b40;
// src: EXE [0x009a38a2]
extern const char g_emptySuffix_009a38a2[];
// src: EXE [0x009a3c84]
extern const char g_star_009a3c84[];
// src: EXE [0x009a3c88]
extern const char g_nameFormat_009a3c88[];

// Use the first 2D sound with a valid item, leaving the buffer alone on failure.
// src: GUESS (confidence: medium) [0x00785b40]
static bool FormatAmbience_00785b40(int id, bool flagged, char* text, size_t size)
{
    Ambience_00785b40* data = g_pEngine_00785b40->GetAmbience(id);
    if (data)
    {
        bool found = false;
        for (int i = 0; i < 8 && !found; ++i)
        {
            const SoundPart_00785b40& part = data->parts[i];
            if (part.kind != 1)
                continue;
            for (int j = 0; j < part.count && !found; ++j)
            {
                int soundId = part.sounds[j];
                if (soundId == -1)
                    continue;
                Sound2D_00785b40* sound = g_pEngine_00785b40->Get2DSound(soundId);
                if (!sound)
                    continue;
                SoundItem_00785b40* item = g_pEngine_00785b40->FindItem(sound->item);
                if (!item)
                    continue;
                sprintf_s(text, size, g_nameFormat_009a3c88, item->name, flagged ? g_star_009a3c84 : g_emptySuffix_009a38a2);
                found = true;
            }
        }
        return found;
    }
    return false;
}

// The record copied by GetEntry at 0x00789230.
// src: GUESS (confidence: medium)
struct Levels_007892d0
{
    int data[8];       // src: GUESS (confidence: low)
    float values[8];   // src: GUESS (confidence: high)
    int count;         // src: GUESS (confidence: high)

    // src: GUESS (confidence: medium)
    Levels_007892d0() : count(0) {}
};

// src: GUESS (confidence: medium)
struct SoundscapeEntry_007892d0
{
    int field00;                // src: GUESS (confidence: low)
    Levels_007892d0 levels;      // src: GUESS (confidence: medium)
    int id;                     // src: GUESS (confidence: high)
    bool b0 : 1;                // src: GUESS (confidence: low)
    bool b1 : 1;                // src: GUESS (confidence: low)
    bool flagged : 1;           // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
typedef std::map<int, SoundscapeEntry_007892d0> SoundscapeMap_007892d0;
// src: LIB [0x00788690]
template <> SoundscapeMap_007892d0::iterator SoundscapeMap_007892d0::_Mybase::find(const int&);

// src: GUESS (confidence: medium)
class Soundscapes_007892d0
{
public:
    // src: GUESS (confidence: medium) [0x00789230]
    bool GetEntry(int index, int* id, Levels_007892d0* levels, bool* flagged);

    // src: GUESS (confidence: medium)
    __forceinline bool GetQuadrant(int index, int* id, bool* flagged)
    {
        if ((unsigned)index <= 4 && quadrants[index] >= 0)
        {
            SoundscapeMap_007892d0::iterator it = entries.find(quadrants[index]);
            if (it != entries.end())
            {
                *id = it->second.id;
                *flagged = it->second.flagged;
                return true;
            }
        }
        return false;
    }

    char pad00[0x8ec];              // src: GUESS (confidence: low)
    int quadrants[5];              // src: GUESS (confidence: high)
    char pad900[4];                // src: GUESS (confidence: low)
    SoundscapeMap_007892d0 entries; // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x00b26774]
extern Soundscapes_007892d0 g_soundscapes_00b26774;
// src: GUESS (confidence: high) [0x02c63260]
extern char g_info_02c63260[256];
// src: GUESS (confidence: high) [0x02c63360]
extern char g_quadrantInfo_02c63360[256];
// src: EXE [0x009a38a3]
extern const char g_noInfo_009a38a3[];
// src: EXE [0x009a38a6]
extern const char g_noQuadrant_009a38a6[];
// src: EXE [0x009a3c90]
extern const char g_levelFormat_009a3c90[];

// src: GUESS (confidence: high) [0x007892d0]
const char* GetSoundScapeInfo_007892d0(int index)
{
    if (!g_pEngine_00785b40)
        return g_noInfo_009a38a3;
    g_info_02c63260[0] = 0;
    int id;
    bool flagged;
    Levels_007892d0 levels;
    if (g_soundscapes_00b26774.GetEntry(index, &id, &levels, &flagged) &&
        FormatAmbience_00785b40(id, flagged, g_info_02c63260, sizeof(g_info_02c63260)))
    {
        const volatile int& levelCount = levels.count;
        int count = levelCount;
        for (int i = 0; i < count; ++i)
        {
            size_t used = strlen(g_info_02c63260);
            if (used >= sizeof(g_info_02c63260))
                break;
            sprintf_s(g_info_02c63260 + used, sizeof(g_info_02c63260) - used, g_levelFormat_009a3c90, levels.values[i]);
        }
    }
    return g_info_02c63260;
}

// src: GUESS (confidence: high) [0x00789450]
const char* GetSoundScapeQuadrantInfo_00789450(int index)
{
    if (!g_pEngine_00785b40)
        return g_noQuadrant_009a38a6;
    g_quadrantInfo_02c63360[0] = 0;
    int id;
    bool flagged;
    if (g_soundscapes_00b26774.GetQuadrant(index, &id, &flagged))
        FormatAmbience_00785b40(id, flagged, g_quadrantInfo_02c63360, sizeof(g_quadrantInfo_02c63360));
    return g_quadrantInfo_02c63360;
}
