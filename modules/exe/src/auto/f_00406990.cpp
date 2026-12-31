// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406990();
// src: GUESS (confidence: low) [0x00b42050]
extern int (*g_pfnHook_00406990)();

// The first call goes here: looks the hooks up, then gives the result of this one, or 0 if there is none.
// src: GUESS (confidence: low) [0x00406990]
int FirstCall_00406990()
{
    InitHooks_00406990();
    if (g_pfnHook_00406990)
        return g_pfnHook_00406990();
    return 0;
}
