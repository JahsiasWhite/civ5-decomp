// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406ef0();
// src: GUESS (confidence: low) [0x00b420fc]
extern int (*g_pfnHook_00406ef0)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406ef0]
int FirstCall_00406ef0()
{
    InitHooks_00406ef0();
    if (g_pfnHook_00406ef0)
        return g_pfnHook_00406ef0();
    return 0;
}
