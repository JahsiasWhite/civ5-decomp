// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406f50();
// src: GUESS (confidence: low) [0x00b42108]
extern int (*g_pfnHook_00406f50)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406f50]
int FirstCall_00406f50()
{
    InitHooks_00406f50();
    if (g_pfnHook_00406f50)
        return g_pfnHook_00406f50();
    return 0;
}
