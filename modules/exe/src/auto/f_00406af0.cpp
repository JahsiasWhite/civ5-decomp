// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406af0();
// src: GUESS (confidence: low) [0x00b4207c]
extern int (*g_pfnHook_00406af0)();

// The first call goes here: looks the hooks up, then runs this one if there is one; 0 if there isn't.
// src: GUESS (confidence: low) [0x00406af0]
int FirstCall_00406af0()
{
    InitHooks_00406af0();
    if (g_pfnHook_00406af0)
        return g_pfnHook_00406af0();
    return 0;
}
