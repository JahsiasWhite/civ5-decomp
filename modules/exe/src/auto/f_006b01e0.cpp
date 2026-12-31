// c5d-cflags: -/GL
// Told that a radio button was chosen: turns this one off if the chosen one is another of its group.

// src: GUESS (confidence: low)
class RadioButton_006b01e0;
// src: GUESS (confidence: low)
struct Message_006b01e0
{
    int m_iGroup;                     // src: GUESS (confidence: low)
    RadioButton_006b01e0* m_pChosen;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CheckBox_006b01e0
{
public:
    // src: GUESS (confidence: low) [0x006968b0]
    void SetAndCall(bool bCheck);
    char m_pad000[0x40];
    unsigned int m_uiFlags;  // +0x40, src: GUESS (confidence: low)
    char m_pad044[0x64c];
};
// src: GUESS (confidence: low)
class RadioButton_006b01e0 : public CheckBox_006b01e0
{
public:
    // src: GUESS (confidence: low) [0x006b01e0]
    void OnChosen(const Message_006b01e0* pMessage);
    int m_iGroup;  // +0x690, src: GUESS (confidence: low)
};

void RadioButton_006b01e0::OnChosen(const Message_006b01e0* pMessage)
{
    if (pMessage->m_iGroup == m_iGroup && pMessage->m_pChosen != this && (m_uiFlags & 0x8000000))
        SetAndCall(false);
}
