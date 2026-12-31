// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406970();
// src: GUESS (confidence: low) [0x00b4204c]
extern int (*g_pfnHook_00406970)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406970]
int FirstCall_00406970()
{
    InitHooks_00406970();
    if (g_pfnHook_00406970)
        return g_pfnHook_00406970();
    return 0;
}
