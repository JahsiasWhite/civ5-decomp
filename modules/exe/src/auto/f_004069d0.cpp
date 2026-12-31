// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_004069d0();
// src: GUESS (confidence: low) [0x00b42058]
extern int (*g_pfnHook_004069d0)();

// The first call goes here: looks the hooks up, then gives the result of this one, or 0 if there is none.
// src: GUESS (confidence: low) [0x004069d0]
int FirstCall_004069d0()
{
    InitHooks_004069d0();
    if (g_pfnHook_004069d0)
        return g_pfnHook_004069d0();
    return 0;
}
