// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406c30();
// src: GUESS (confidence: low) [0x00b420a4]
extern int (*g_pfnHook_00406c30)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406c30]
int FirstCall_00406c30()
{
    InitHooks_00406c30();
    if (g_pfnHook_00406c30)
        return g_pfnHook_00406c30();
    return 0;
}
