// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406dd0();
// src: GUESS (confidence: low) [0x00b4205c]
extern void (*g_pfnHook_004069f0)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x004069f0]
void FirstCall_004069f0()
{
    InitHooks_00406dd0();
    if (g_pfnHook_004069f0)
        g_pfnHook_004069f0();
}
