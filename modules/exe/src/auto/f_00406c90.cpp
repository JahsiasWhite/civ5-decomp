// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406c90();
// src: GUESS (confidence: low) [0x00b420b0]
extern void (*g_pfnHook_00406c90)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406c90]
void FirstCall_00406c90()
{
    InitHooks_00406c90();
    if (g_pfnHook_00406c90)
        g_pfnHook_00406c90();
}
