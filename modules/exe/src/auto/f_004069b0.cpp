// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_004069b0();
// src: GUESS (confidence: low) [0x00b42054]
extern int (*g_pfnHook_004069b0)();

// The first call goes here: looks the hooks up, then gives the result of this one, or 0 if there is none.
// src: GUESS (confidence: low) [0x004069b0]
int FirstCall_004069b0()
{
    InitHooks_004069b0();
    if (g_pfnHook_004069b0)
        return g_pfnHook_004069b0();
    return 0;
}
