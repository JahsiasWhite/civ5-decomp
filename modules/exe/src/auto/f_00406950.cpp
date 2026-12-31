// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406db0();
// src: GUESS (confidence: low) [0x00b42048]
extern void (*g_pfnHook_00406950)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406950]
void FirstCall_00406950()
{
    InitHooks_00406db0();
    if (g_pfnHook_00406950)
        g_pfnHook_00406950();
}
