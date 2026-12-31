// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406d10();
// src: GUESS (confidence: low) [0x00b420c0]
extern void (*g_pfnHook_00406d10)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406d10]
void FirstCall_00406d10()
{
    InitHooks_00406d10();
    if (g_pfnHook_00406d10)
        g_pfnHook_00406d10();
}
