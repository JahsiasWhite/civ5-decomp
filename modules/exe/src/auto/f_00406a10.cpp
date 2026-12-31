// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406dd0();
// src: GUESS (confidence: low) [0x00b42060]
extern void (*g_pfnHook_00406a10)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406a10]
void FirstCall_00406a10()
{
    InitHooks_00406dd0();
    if (g_pfnHook_00406a10)
        g_pfnHook_00406a10();
}
