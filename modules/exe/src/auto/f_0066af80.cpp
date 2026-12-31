// Toggles a global flag and turns something on or off with it.
// src: GUESS (confidence: low) [0x00b4f5ec]
extern bool g_bOff_0066af80;
// src: GUESS (confidence: low) [0x00b4f6f4]
extern bool g_bOn_0066af80;
// src: GUESS (confidence: low) [0x004b7230]
void Apply_0066af80(int iFlag);
// src: GUESS (confidence: low) [0x004c4350]
void TurnOn_0066af80();
// src: GUESS (confidence: low) [0x004c43a0]
void TurnOff_0066af80();

// src: GUESS (confidence: low) [0x0066af80]
void Toggle_0066af80()
{
    bool bOn = !g_bOff_0066af80;
    g_bOn_0066af80 = bOn;
    Apply_0066af80(0);
    if (bOn)
        TurnOn_0066af80();
    else
        TurnOff_0066af80();
}
