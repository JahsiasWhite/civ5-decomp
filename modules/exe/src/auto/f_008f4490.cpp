// Calls a global function.
// src: GUESS (confidence: low) [0x00b428a8]
extern void (*g_pfnCall_008f4490)(int iFirst, int iSecond, int iThird);

// src: GUESS (confidence: low) [0x008f4490]
void Call_008f4490(int iSecond, int iThird, int iFirst)
{
    g_pfnCall_008f4490(iFirst, iSecond, iThird);
}
