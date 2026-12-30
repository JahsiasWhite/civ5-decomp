// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Makes the list of display modes again: sorts it, takes the modes that can't be used out, and looks up which numbers of
// samples the card supports.
#include <stdlib.h>
#include <string.h>
// src: GUESS (confidence: low)
struct UnkEntry32_00543260;
// src: GUESS (confidence: low)
struct Mode_00492e90
{
    // src: GUESS (confidence: low)
    int m_ai00[8];
};
// src: GUESS (confidence: low) [0x02cd2d8c]
extern unsigned int g_uiModes_00492e90;
// src: GUESS (confidence: low) [0x02cd2d90]
extern Mode_00492e90 g_akModes_00492e90[];
// src: GUESS (confidence: low) [0x02cd2d88]
extern unsigned int g_enabledMask_02cd2d88;
// src: GUESS (confidence: low) [0x004b38f0]
int __cdecl CompareModes_004b38f0(const void* pkFirst, const void* pkSecond);
// src: GUESS (confidence: low) [0x004b3930]
bool UpdateListedEntry_004b3930(const UnkEntry32_00543260* pkEntry);
// src: GUESS (confidence: low)
class Textures_004b39d0
{
public:
    // src: GUESS (confidence: low) [0x00823b30]
    unsigned int GetQualityLevels(unsigned int uiFormat, unsigned int uiSamples);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_004b39d0* g_pkTextures_004b39d0;

// src: GUESS (confidence: low) [0x004b39d0]
void RefreshModes_004b39d0()
{
    qsort(g_akModes_00492e90, g_uiModes_00492e90, sizeof(Mode_00492e90), CompareModes_004b38f0);
    Mode_00492e90 akModes[1024];
    memcpy(akModes, g_akModes_00492e90, sizeof(akModes));
    memset(g_akModes_00492e90, 0, sizeof(akModes));
    unsigned int uiModes = g_uiModes_00492e90;
    g_uiModes_00492e90 = 0;
    for (unsigned int ui = 0; ui < uiModes; ++ui)
    {
        if (!UpdateListedEntry_004b3930((const UnkEntry32_00543260*)&akModes[ui]))
            g_akModes_00492e90[g_uiModes_00492e90++] = akModes[ui];
    }
    g_enabledMask_02cd2d88 = 0;
    for (unsigned int uiSamples = 2; uiSamples < 16; ++uiSamples)
    {
        if (g_pkTextures_004b39d0->GetQualityLevels(0x102, uiSamples)
            && g_pkTextures_004b39d0->GetQualityLevels(10, uiSamples))
            g_enabledMask_02cd2d88 |= 1 << uiSamples;
    }
}
