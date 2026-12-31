// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406cd0();
// src: GUESS (confidence: low) [0x00b420b8]
extern void (*g_pfnHook_00406cd0)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406cd0]
void FirstCall_00406cd0()
{
    InitHooks_00406cd0();
    if (g_pfnHook_00406cd0)
        g_pfnHook_00406cd0();
}
