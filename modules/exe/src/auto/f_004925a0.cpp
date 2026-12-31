// Message handler: whatever the message says, only notes that it came, as the lowest bit of the object's flags.

// Only what this file needs is declared (see f_0049d9f0).
// src: GUESS (confidence: low)
class HandlerSet_0049d9f0
{
public:
    // src: GUESS (confidence: low) [0x004925a0]
    void OnEvent_004925a0(int iArg);

    char m_acPad000[0x938];  // src: GUESS (confidence: low)
    unsigned int m_uPending;  // src: GUESS (confidence: low)
};

void HandlerSet_0049d9f0::OnEvent_004925a0(int)
{
    m_uPending |= 1;
}
