// c5d-cflags: +/GS-
// Sets TBB's ITT notify hooks up, then goes on through the one that this call stands for.

// src: GUESS (confidence: low) [0x00402bf0]
void Init_00402bf0();

// src: GUESS (confidence: low) [0x00b420bc]
extern void (*g_pfnHook_00406cf0)();

// src: GUESS (confidence: low) [0x00406cf0]
void InitAndCallHook_00406cf0()
{
    Init_00402bf0();
    if (g_pfnHook_00406cf0)
        g_pfnHook_00406cf0();
}
