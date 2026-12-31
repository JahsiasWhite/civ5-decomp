// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406f90();
// src: GUESS (confidence: low) [0x00b42110]
extern int (*g_pfnHook_00406f90)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406f90]
int FirstCall_00406f90()
{
    InitHooks_00406f90();
    if (g_pfnHook_00406f90)
        return g_pfnHook_00406f90();
    return 0;
}
