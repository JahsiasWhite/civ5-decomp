// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406a70();
// src: GUESS (confidence: low) [0x00b4206c]
extern void (*g_pfnHook_00406a70)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406a70]
void FirstCall_00406a70()
{
    InitHooks_00406a70();
    if (g_pfnHook_00406a70)
        g_pfnHook_00406a70();
}
