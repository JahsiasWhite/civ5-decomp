// c5d-cflags: -/EHsc -/GL
// Adds a command to the current frame: number 0 or 1.
// src: GUESS (confidence: low)
struct Command_0066af00
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    int m_iKind;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FrameAllocator_0066af00
{
public:
    // src: GUESS (confidence: low) [0x00668ec0]
    Command_0066af00* Allocate();
    char m_ac[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iFrame_0066af00;
// src: GUESS (confidence: low) [0x01894600]
extern FrameAllocator_0066af00 g_akFrames_0066af00[];

// src: GUESS (confidence: low) [0x0066af00]
void __stdcall AddCommand_0066af00(bool bOn)
{
    if (bOn)
        g_akFrames_0066af00[g_iFrame_0066af00].Allocate()->m_iKind = 0;
    else
        g_akFrames_0066af00[g_iFrame_0066af00].Allocate()->m_iKind = 1;
}
