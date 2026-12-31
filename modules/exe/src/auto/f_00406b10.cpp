// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406b10();
// src: GUESS (confidence: low) [0x00b42080]
extern void (*g_pfnHook_00406b10)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406b10]
void FirstCall_00406b10()
{
    InitHooks_00406b10();
    if (g_pfnHook_00406b10)
        g_pfnHook_00406b10();
}
