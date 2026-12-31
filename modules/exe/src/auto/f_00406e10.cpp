// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406e10();
// src: GUESS (confidence: low) [0x00b420e0]
extern int (*g_pfnHook_00406e10)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406e10]
int FirstCall_00406e10()
{
    InitHooks_00406e10();
    if (g_pfnHook_00406e10)
        return g_pfnHook_00406e10();
    return 0;
}
