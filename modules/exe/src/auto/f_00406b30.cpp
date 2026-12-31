// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406b30();
// src: GUESS (confidence: low) [0x00b42084]
extern void (*g_pfnHook_00406b30)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406b30]
void FirstCall_00406b30()
{
    InitHooks_00406b30();
    if (g_pfnHook_00406b30)
        g_pfnHook_00406b30();
}
