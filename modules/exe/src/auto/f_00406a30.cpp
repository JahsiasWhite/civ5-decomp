// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406dd0();
// src: GUESS (confidence: low) [0x00b42064]
extern void (*g_pfnHook_00406a30)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406a30]
void FirstCall_00406a30()
{
    InitHooks_00406dd0();
    if (g_pfnHook_00406a30)
        g_pfnHook_00406a30();
}
