// src: GUESS (confidence: low)
struct MessageEvent_00672a20
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
class UnitPanel_00672f10
{
public:
    // src: GUESS (confidence: low) [0x00672a20]
    void OnEvent_00672a20(const void* pEvent);
    // src: GUESS (confidence: low) [0x00670aa0]
    void CloseMessage(int iId);
};

void UnitPanel_00672f10::OnEvent_00672a20(const void* pEvent)
{
    CloseMessage(static_cast<const MessageEvent_00672a20*>(pEvent)->m_iId);
}
