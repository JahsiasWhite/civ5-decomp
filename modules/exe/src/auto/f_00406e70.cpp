// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406e70();
// src: GUESS (confidence: low) [0x00b420ec]
extern int (*g_pfnHook_00406e70)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406e70]
int FirstCall_00406e70()
{
    InitHooks_00406e70();
    if (g_pfnHook_00406e70)
        return g_pfnHook_00406e70();
    return 0;
}
