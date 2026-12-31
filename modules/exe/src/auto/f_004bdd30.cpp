// c5d-cflags: -/EHsc -/GL
// A button of the leader viewer's menu: puts the viewer's screen in the list of screens instead of the menu.
// src: GUESS (confidence: low)
struct Listener_00681a60
{
    char m_ac000[0x5ac];  // src: GUESS (confidence: low)
};
class Screen_00682a90;
// src: GUESS (confidence: low)
class GlobalState_0055bbf0
{
public:
    // src: GUESS (confidence: low) [0x00681a60]
    void RemoveListener(Listener_00681a60* pListener);
    // src: GUESS (confidence: low) [0x00682a90]
    void AddScreen(Screen_00682a90* pScreen);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern GlobalState_0055bbf0* g_pUI_004bdd30;
// src: GUESS (confidence: low)
class Viewer_004bf750
{
public:
    // src: GUESS (confidence: low) [0x004bdd30]
    void OnShowScreen(int iMouseX, int iMouseY);
private:
    char m_ac000[0x1c];  // src: GUESS (confidence: low)
    char m_acScreen[0x594];  // src: GUESS (confidence: low)
    Listener_00681a60 m_kMenu;  // src: GUESS (confidence: low)
    char m_acb5c[5];  // src: GUESS (confidence: low)
    bool m_bb61;  // src: GUESS (confidence: low)
    char m_acb62[3];  // src: GUESS (confidence: low)
    bool m_bb65;  // src: GUESS (confidence: low)
};

void Viewer_004bf750::OnShowScreen(int, int)
{
    m_bb61 = true;
    g_pUI_004bdd30->RemoveListener(&m_kMenu);
    g_pUI_004bdd30->AddScreen((Screen_00682a90*)m_acScreen);
    m_bb65 = true;
}
