// Handler for the application's first network session event: keeps the flag that comes with the event and notes that one arrived.

// src: GUESS (confidence: low)
struct Event_00492620
{
    int m_iKind;  // src: GUESS (confidence: low)
    bool m_bValue;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class HandlerSet_0049d9f0
{
public:
    // The delegate that calls this passes the event's address as an int.
    // src: GUESS (confidence: low) [0x00492620]
    void OnEvent_00492620(int iArg);

    char m_acPad00[0x13b2];  // src: GUESS (confidence: low)
    bool m_bEventSeen;  // src: GUESS (confidence: low)
    bool m_bEventValue;  // src: GUESS (confidence: low)
};

void HandlerSet_0049d9f0::OnEvent_00492620(int iArg)
{
    const Event_00492620* pkEvent = reinterpret_cast<const Event_00492620*>(iArg);
    m_bEventValue = pkEvent->m_bValue;
    m_bEventSeen = true;
}
