// c5d-cflags: -/EHsc -/GL
// Frees the table of targets at the end of the program.

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class TargetTable_007a9f00
{
public:
    // src: GUESS (confidence: low) [0x00420390]
    ~TargetTable_007a9f00();
    // src: GUESS (confidence: low)
    static void operator delete(void* p) { FStringFree(p); }

    int m_ai00[4];   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c63830]
extern TargetTable_007a9f00* g_pTargets_02c63830;

// src: GUESS (confidence: low) [0x0079cb50]
void __cdecl FreeTargets_0079cb50()
{
    if (g_pTargets_02c63830)
    {
        delete g_pTargets_02c63830;
        g_pTargets_02c63830 = 0;
    }
}
