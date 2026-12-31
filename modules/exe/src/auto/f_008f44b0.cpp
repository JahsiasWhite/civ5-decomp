// Calls a global function.
// src: GUESS (confidence: low) [0x00b424a4]
extern void (*g_pfnCall_008f44b0)(int iFirst, int iSecond, int iThird);

// src: GUESS (confidence: low) [0x008f44b0]
void Call_008f44b0(int iSecond, int iThird, int iFirst)
{
    g_pfnCall_008f44b0(iFirst, iSecond, iThird);
}
