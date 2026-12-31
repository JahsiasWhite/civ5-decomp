// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406930();
// src: GUESS (confidence: low) [0x00b42044]
extern void (*g_pfnHook_00406930)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406930]
void FirstCall_00406930()
{
    InitHooks_00406930();
    if (g_pfnHook_00406930)
        g_pfnHook_00406930();
}
