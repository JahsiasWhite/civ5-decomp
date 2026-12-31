// c5d-cflags: -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
// What the lists of the user interface do with events: a screen that starts or ends its work is forgotten, and a tool tip
// remembers the kinds of controls that it can use.

// src: GUESS (confidence: low)
class UIManager_004d3970
{
public:
    char m_ac000[0x6e4];  // src: GUESS (confidence: low)
    bool m_bChanged;  // src: GUESS (confidence: low), +0x6e4
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;
// src: GUESS (confidence: low)
class ListScreen_0067bba0
{
public:
    // src: GUESS (confidence: low) [0x0067bba0]
    void Reset();
};
// src: GUESS (confidence: low)
struct ScreenEvent_0067bc10
{
    int m_iKind;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ListScreen_0067bc10
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void V0c();
    // src: GUESS (confidence: low)
    virtual void Rebuild();  // slot 0x10
    // src: GUESS (confidence: low) [0x0067bc10]
    void OnEvent(const ScreenEvent_0067bc10* pkEvent);
};
// src: GUESS (confidence: low) [0x0067bc10]
void ListScreen_0067bc10::OnEvent(const ScreenEvent_0067bc10* pkEvent)
{
    if (pkEvent->m_iKind == 1)
    {
        g_pUI_004d3970->m_bChanged = true;
        ((ListScreen_0067bba0*)this)->Reset();
        Rebuild();
    }
    else if (pkEvent->m_iKind == 5)
    {
        g_pUI_004d3970->m_bChanged = true;
        ((ListScreen_0067bba0*)this)->Reset();
    }
}
