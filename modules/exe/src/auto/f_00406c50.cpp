// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406c50();
// src: GUESS (confidence: low) [0x00b420a8]
extern int (*g_pfnHook_00406c50)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406c50]
int FirstCall_00406c50()
{
    InitHooks_00406c50();
    if (g_pfnHook_00406c50)
        return g_pfnHook_00406c50();
    return 0;
}
