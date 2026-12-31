// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406bf0();
// src: GUESS (confidence: low) [0x00b4209c]
extern void (*g_pfnHook_00406bf0)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406bf0]
void FirstCall_00406bf0()
{
    InitHooks_00406bf0();
    if (g_pfnHook_00406bf0)
        g_pfnHook_00406bf0();
}
