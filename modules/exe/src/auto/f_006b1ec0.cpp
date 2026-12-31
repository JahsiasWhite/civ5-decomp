// c5d-cflags: -/EHsc -/GL
// Shows or hides the scroll bar of a scrolling panel.

// src: EXE
class ScrollPanelControl
{
public:
    // src: EXE [0x006b1ec0]
    void HideScrollBar(bool bHide);

    // src: GUESS (confidence: low)
    char m_ac00[0x40];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;
};

void ScrollPanelControl::HideScrollBar(bool bHide)
{
    if (bHide)
        m_uiFlags |= 0x1000000;
    else
        m_uiFlags &= ~0x1000000;
}
