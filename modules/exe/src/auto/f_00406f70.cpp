// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406f70();
// src: GUESS (confidence: low) [0x00b4210c]
extern int (*g_pfnHook_00406f70)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406f70]
int FirstCall_00406f70()
{
    InitHooks_00406f70();
    if (g_pfnHook_00406f70)
        return g_pfnHook_00406f70();
    return 0;
}
