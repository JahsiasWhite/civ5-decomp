// c5d-cflags: -/EHsc -/GL
// Shows the screen with the errors, if it is ready.
extern "C" __declspec(dllimport) int __stdcall ShowCursor(int bShow);
// src: GUESS (confidence: low)
class Layer_004bd1a0
{
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Screens_004bd1a0
{
public:
    // src: GUESS (confidence: low) [0x00682a90]
    void Add(Layer_004bd1a0* pkLayer);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Screens_004bd1a0* g_pkScreens_004bd1a0;
// src: GUESS (confidence: low)
class ErrorScreen_004bd1a0
{
public:
    // src: GUESS (confidence: low) [0x004bd1a0]
    void Show();
    // src: GUESS (confidence: low) [0x004bcdd0]
    void ShowErrors();
private:
    char m_ac000[0x1c];  // src: GUESS (confidence: low)
    Layer_004bd1a0 m_kLayer;  // src: GUESS (confidence: low)
    char m_ac020[0xb41];  // src: GUESS (confidence: low)
    bool m_bReady;  // src: GUESS (confidence: low)
    char m_acb62[3];  // src: GUESS (confidence: low)
    bool m_bShown;  // src: GUESS (confidence: low)
};

void ErrorScreen_004bd1a0::Show()
{
    if (m_bReady)
    {
        g_pkScreens_004bd1a0->Add(&m_kLayer);
        m_bShown = true;
        ShowErrors();
        ShowCursor(1);
    }
}
