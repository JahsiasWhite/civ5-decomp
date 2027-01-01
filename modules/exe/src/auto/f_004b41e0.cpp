// c5d-cflags: -/GL
// Picks the default graphics settings for the video card that was found.

// src: GUESS (confidence: low)
struct SettingsBlock_004b3c80
{
    int m_aiValues[13];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct PresetSettings_00563710;

// src: GUESS (confidence: low)
struct CardInfo_00a26188
{
    unsigned int m_uiVendor;  // src: GUESS (confidence: low)
    unsigned int m_uiDevice;  // src: GUESS (confidence: low)
    int m_iLevel;  // src: GUESS (confidence: low)
    int m_iFlags;  // src: GUESS (confidence: low)
};

// The known cards; the last entry has device 0 and holds for all others.
// src: GUESS (confidence: low)
extern const CardInfo_00a26188 g_akCards_00a26188[];

// src: GUESS (confidence: low)
extern unsigned int g_uiDevice_02cdada0;
// src: GUESS (confidence: low)
extern unsigned int g_uiVendor_02cdada4;
// src: GUESS (confidence: low)
extern int g_valB_004b5060;
// src: GUESS (confidence: low)
extern unsigned int g_enabledMask_02cd2d88;
// src: GUESS (confidence: low)
extern int g_dstA_00b4f47c;
// src: GUESS (confidence: low)
extern bool g_pending_00c164c2;
// src: GUESS (confidence: low)
extern SettingsBlock_004b3c80 g_pending_00c16490;
// src: GUESS (confidence: low)
extern SettingsBlock_004b3c80 g_applied_00b4f508;
// src: GUESS (confidence: low)
extern int g_applied_00b4f504;
// src: GUESS (confidence: low)
extern int g_applied_00b4f4fc;
// src: GUESS (confidence: low)
extern int g_applied_00b4f4f4;
// src: GUESS (confidence: low)
extern int g_applied_00b4f4ec;
// src: GUESS (confidence: low)
extern int g_applied_00b4f4c4;
// src: GUESS (confidence: low)
extern int g_applied_00b4f4e4;
// src: GUESS (confidence: low)
extern int g_applied_00b4f4dc;
// src: GUESS (confidence: low)
extern int g_applied_00b4f4d4;
// src: GUESS (confidence: low)
extern int g_applied_00b4f4cc;
// src: GUESS (confidence: low)
extern int g_applied_00b4f4bc;
// src: GUESS (confidence: low)
extern bool g_applied_00b4f4b6;
// src: GUESS (confidence: low)
extern bool g_applied_00b4f47a;
// src: GUESS (confidence: low)
extern bool g_applied_00b4f53c;
// src: GUESS (confidence: low)
extern bool g_applied_00b4f4b4;

// src: GUESS (confidence: low)
void ApplyPreset_00563710(int iPreset, PresetSettings_00563710* pSettings);

void SetCardDefaults_004b41e0()
{
    int i = 0;
    while (!(g_akCards_00a26188[i].m_uiDevice == g_uiDevice_02cdada0 && g_akCards_00a26188[i].m_uiVendor == g_uiVendor_02cdada4) && g_akCards_00a26188[i].m_uiDevice != 0)
        ++i;
    int iLevel = g_akCards_00a26188[i].m_iLevel;
    const int iFlags = g_akCards_00a26188[i].m_iFlags;
    if (iLevel == 6)
    {
        switch (g_valB_004b5060)
        {
        default:
            iLevel = 0;
            break;
        case 10:
            iLevel = 3;
            break;
        case 7:
        case 9:
            iLevel = 1;
            break;
        }
    }
    if (g_valB_004b5060 < 7 && iLevel > 1)
        iLevel = 1;
    switch (iLevel)
    {
    case 0:
        g_applied_00b4f504 = 0;
        g_applied_00b4f4fc = 1;
        g_applied_00b4f4f4 = 0;
        g_applied_00b4f4ec = 0;
        g_applied_00b4f4c4 = 0;
        g_applied_00b4f4e4 = 1;
        g_applied_00b4f4dc = 0;
        g_applied_00b4f4d4 = 0;
        g_applied_00b4f4cc = 0;
        g_applied_00b4f4bc = 2;
        g_dstA_00b4f47c = 1;
        ApplyPreset_00563710(0, (PresetSettings_00563710*)&g_applied_00b4f508);
        g_pending_00c164c2 = false;
        break;
    case 1:
        g_applied_00b4f504 = 1;
        g_applied_00b4f4fc = 2;
        g_applied_00b4f4f4 = 0;
        g_applied_00b4f4ec = 1;
        g_applied_00b4f4c4 = 1;
        g_applied_00b4f4e4 = 2;
        g_applied_00b4f4dc = 0;
        g_applied_00b4f4d4 = 1;
        g_applied_00b4f4cc = 0;
        g_applied_00b4f4bc = 2;
        g_dstA_00b4f47c = 1;
        ApplyPreset_00563710(1, (PresetSettings_00563710*)&g_applied_00b4f508);
        g_pending_00c164c2 = false;
        break;
    case 2:
        g_applied_00b4f504 = 1;
        g_applied_00b4f4fc = 2;
        g_applied_00b4f4f4 = 0;
        g_applied_00b4f4ec = 1;
        g_applied_00b4f4c4 = 1;
        g_applied_00b4f4e4 = 2;
        g_applied_00b4f4dc = 0;
        g_applied_00b4f4d4 = 1;
        g_applied_00b4f4cc = 0;
        g_applied_00b4f4bc = 2;
        g_dstA_00b4f47c = 1;
        ApplyPreset_00563710(1, (PresetSettings_00563710*)&g_pending_00c16490);
        g_pending_00c164c2 = false;
        break;
    case 3:
        g_applied_00b4f504 = 2;
        g_applied_00b4f4fc = 3;
        g_applied_00b4f4f4 = 1;
        g_applied_00b4f4ec = 3;
        g_applied_00b4f4c4 = 1;
        g_applied_00b4f4e4 = 3;
        g_applied_00b4f4dc = 1;
        g_applied_00b4f4d4 = 2;
        g_applied_00b4f4cc = 1;
        g_applied_00b4f4bc = 4;
        g_dstA_00b4f47c = 2;
        ApplyPreset_00563710(2, (PresetSettings_00563710*)&g_applied_00b4f508);
        g_pending_00c164c2 = true;
        break;
    case 4:
        g_applied_00b4f504 = 2;
        g_applied_00b4f4fc = 3;
        g_applied_00b4f4f4 = 1;
        g_applied_00b4f4ec = 3;
        g_applied_00b4f4c4 = 1;
        g_applied_00b4f4e4 = 3;
        g_applied_00b4f4dc = 2;
        g_applied_00b4f4d4 = 3;
        g_applied_00b4f4cc = 2;
        g_applied_00b4f4bc = 4;
        g_dstA_00b4f47c = 4;
        ApplyPreset_00563710(3, (PresetSettings_00563710*)&g_applied_00b4f508);
        g_pending_00c164c2 = true;
        break;
    case 5:
        g_applied_00b4f504 = 2;
        g_applied_00b4f4fc = 3;
        g_applied_00b4f4f4 = 1;
        g_applied_00b4f4ec = 3;
        g_applied_00b4f4c4 = 1;
        g_applied_00b4f4e4 = 3;
        g_applied_00b4f4dc = 2;
        g_applied_00b4f4d4 = 3;
        g_applied_00b4f4cc = 2;
        g_applied_00b4f4bc = 4;
        g_dstA_00b4f47c = 8;
        ApplyPreset_00563710(3, (PresetSettings_00563710*)&g_applied_00b4f508);
        g_pending_00c164c2 = true;
        break;
    }
    if (iFlags & 4)
        g_pending_00c164c2 = false;
    int iSamples = g_dstA_00b4f47c;
    while (iSamples > 1 && iSamples != 0 && !(g_enabledMask_02cd2d88 & (1 << iSamples)))
        iSamples >>= 1;
    g_applied_00b4f4b6 = true;
    g_applied_00b4f47a = true;
    g_dstA_00b4f47c = iSamples;
    g_applied_00b4f53c = false;
    g_applied_00b4f4b4 = false;
}
