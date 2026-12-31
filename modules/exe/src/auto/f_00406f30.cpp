// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406f30();
// src: GUESS (confidence: low) [0x00b42104]
extern int (*g_pfnHook_00406f30)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406f30]
int FirstCall_00406f30()
{
    InitHooks_00406f30();
    if (g_pfnHook_00406f30)
        return g_pfnHook_00406f30();
    return 0;
}
