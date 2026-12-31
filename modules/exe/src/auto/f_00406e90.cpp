// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406e90();
// src: GUESS (confidence: low) [0x00b420f0]
extern void (*g_pfnHook_00406e90)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406e90]
void FirstCall_00406e90()
{
    InitHooks_00406e90();
    if (g_pfnHook_00406e90)
        g_pfnHook_00406e90();
}
