// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406b90();
// src: GUESS (confidence: low) [0x00b42090]
extern void (*g_pfnHook_00406b90)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406b90]
void FirstCall_00406b90()
{
    InitHooks_00406b90();
    if (g_pfnHook_00406b90)
        g_pfnHook_00406b90();
}
