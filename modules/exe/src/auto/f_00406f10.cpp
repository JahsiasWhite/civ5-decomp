// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406f10();
// src: GUESS (confidence: low) [0x00b42100]
extern int (*g_pfnHook_00406f10)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406f10]
int FirstCall_00406f10()
{
    InitHooks_00406f10();
    if (g_pfnHook_00406f10)
        return g_pfnHook_00406f10();
    return 0;
}
