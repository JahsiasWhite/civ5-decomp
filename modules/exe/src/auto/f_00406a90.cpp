// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406a90();
// src: GUESS (confidence: low) [0x00b42070]
extern void (*g_pfnHook_00406a90)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406a90]
void FirstCall_00406a90()
{
    InitHooks_00406a90();
    if (g_pfnHook_00406a90)
        g_pfnHook_00406a90();
}
