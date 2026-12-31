// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406ed0();
// src: GUESS (confidence: low) [0x00b420f8]
extern int (*g_pfnHook_00406ed0)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406ed0]
int FirstCall_00406ed0()
{
    InitHooks_00406ed0();
    if (g_pfnHook_00406ed0)
        return g_pfnHook_00406ed0();
    return 0;
}
