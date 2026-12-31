// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406c10();
// src: GUESS (confidence: low) [0x00b420a0]
extern void (*g_pfnHook_00406c10)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406c10]
void FirstCall_00406c10()
{
    InitHooks_00406c10();
    if (g_pfnHook_00406c10)
        g_pfnHook_00406c10();
}
