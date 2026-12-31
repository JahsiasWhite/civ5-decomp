// c5d-cflags: -/EHsc -/GL
// A handler of the panel: marks it as changed and as no longer busy.

// src: GUESS (confidence: low)
class HandlerSet_0078cbb0
{
public:
    // src: GUESS (confidence: low) [0x00785760]
    void OnEvent_00785760(int iArg);

    char m_ac000[0x51];    // src: GUESS (confidence: low)
    bool m_bBusy;          // src: GUESS (confidence: low)
    char m_ac052[0x85a];   // src: GUESS (confidence: low)
    bool m_bChanged;       // src: GUESS (confidence: low)
};

void HandlerSet_0078cbb0::OnEvent_00785760(int iArg)
{
    m_bChanged = true;
    m_bBusy = false;
}
