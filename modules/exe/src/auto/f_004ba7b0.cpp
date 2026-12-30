// c5d-cflags: -/EHsc -/GL
// Shows the benchmark screen's label, starts its log and loads the first scene.
// src: EXE [0x0094b21a]
extern const char g_szEmpty_0094b21a[];
// src: GUESS (confidence: low)
class Label_006be5d0
{
public:
    virtual void Func000();
    virtual void Func004();
    virtual void Func008();
    virtual void Func00c();
    virtual void Show();
    // src: GUESS (confidence: low) [0x006be5d0]
    void SetText(const char* szText);
    char m_ac04[0x18c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Screens_00799bd0
{
public:
    // src: GUESS (confidence: low) [0x00682a90]
    void AddScreen(Label_006be5d0* pkScreen);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Screens_00799bd0* g_pkScreens_00799bd0;
// src: GUESS (confidence: low)
class Path_004b9b40;
// src: GUESS (confidence: low)
class Screen_004ba590
{
public:
    // src: GUESS (confidence: low) [0x004ba7b0]
    void Enter();
private:
    // src: GUESS (confidence: low) [0x004b9b40]
    void OpenLog(Path_004b9b40* pkPath, bool bFirst, bool bSecond);
    // src: GUESS (confidence: low) [0x004ba6b0]
    void Load(int iScene);
    int m_ai00[6];             // src: GUESS (confidence: low)
    Label_006be5d0 m_kLabel;   // +0x18, src: GUESS (confidence: low)
    char m_ac1a8[2];
    bool m_bFirst;             // +0x1aa, src: GUESS (confidence: low)
    bool m_bSecond;            // src: GUESS (confidence: low)
    int m_ai1ac[5];
    int m_aiPath[4];           // +0x1c0, src: GUESS (confidence: low)
};

void Screen_004ba590::Enter()
{
    m_kLabel.Show();
    m_kLabel.SetText(g_szEmpty_0094b21a);
    g_pkScreens_00799bd0->AddScreen(&m_kLabel);
    OpenLog((Path_004b9b40*)m_aiPath, m_bFirst, m_bSecond);
    Load(0);
}
