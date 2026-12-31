// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406e50();
// src: GUESS (confidence: low) [0x00b420e8]
extern int (*g_pfnHook_00406e50)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406e50]
int FirstCall_00406e50()
{
    InitHooks_00406e50();
    if (g_pfnHook_00406e50)
        return g_pfnHook_00406e50();
    return 0;
}
