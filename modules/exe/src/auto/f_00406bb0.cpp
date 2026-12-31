// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406bb0();
// src: GUESS (confidence: low) [0x00b42094]
extern void (*g_pfnHook_00406bb0)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406bb0]
void FirstCall_00406bb0()
{
    InitHooks_00406bb0();
    if (g_pfnHook_00406bb0)
        g_pfnHook_00406bb0();
}
