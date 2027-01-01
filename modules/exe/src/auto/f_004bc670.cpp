// c5d-cflags: -/EHsc -/GL
// Puts the settings of the scene on the sliders of the viewer's menu, then shows the switches too.

// These texts are in the program more than once.
// src: EXE [0x0094c31c]
extern const char g_szDOFWidthSlider_0094c31c[];
// src: EXE [0x0094c32c]
extern const char g_szDOFBlurRampSlider_0094c32c[];
// src: EXE [0x0094c340]
extern const char g_szDOFBlurDistSlider_0094c340[];
// src: EXE [0x0094c354]
extern const char g_szBloomWidthSlider_0094c354[];
// src: EXE [0x0094c368]
extern const char g_szBloomScaleSlider_0094c368[];
// src: EXE [0x0094c37c]
extern const char g_szBloomMinSlider_0094c37c[];
// src: EXE [0x0094c38c]
extern const char g_szShadowTintSlider_0094c38c[];
// src: EXE [0x0094c3a0]
extern const char g_szDiffuseEnvSlider_0094c3a0[];
// src: EXE [0x0094c3b4]
extern const char g_szSpecularEnvSlider_0094c3b4[];
// src: EXE [0x0094c3c8]
extern const char g_sz3DConvergenceSlider_0094c3c8[];
// src: EXE [0x0094c3dc]
extern const char g_szBackgroundRSlider_0094c3dc[];
// src: EXE [0x0094c3f0]
extern const char g_szBackgroundGSlider_0094c3f0[];
// src: EXE [0x0094c404]
extern const char g_szBackgroundBSlider_0094c404[];

// src: GUESS (confidence: low)
class SliderControl
{
public:
    // src: SDK [0x006b4b50]
    void SetValue(float fValue);
};
// src: GUESS (confidence: low)
class Menu_004bc670
{
public:
    // src: GUESS (confidence: low) [0x00679750]
    SliderControl* FindSlider(const char* szName);
    // src: GUESS (confidence: low)
    __forceinline void SetSlider(const char* szName, float fValue)
    {
        SliderControl* pkSlider = FindSlider(szName);
        if (pkSlider)
            pkSlider->SetValue(fValue);
    }

    int m_i00;  // src: GUESS (confidence: low)
};
// How far the sliders for the blur go.
// src: GUESS (confidence: low) [0x0094c5a0]
extern const float g_fBloomShare_0094c5a0;
// src: GUESS (confidence: low) [0x0094c5a4]
extern const float g_fDistanceShare_0094c5a4;
// src: GUESS (confidence: low) [0x0094c5a8]
extern const float g_fRampShare_0094c5a8;

// src: GUESS (confidence: low)
struct Layout_004bc670
{
    char m_ac000[0x868];  // src: GUESS (confidence: low)
    float m_fBlurDistance;     // src: GUESS (confidence: low), +0x868
    float m_fBlurRamp;         // src: GUESS (confidence: low), +0x86c
    float m_fFieldWidth;       // src: GUESS (confidence: low), +0x870
    float m_fBloomWidth;       // src: GUESS (confidence: low), +0x874
    float m_fBloomScale;       // src: GUESS (confidence: low), +0x878
    float m_fBloomMin;         // src: GUESS (confidence: low), +0x87c
    float m_fShadowTint;       // src: GUESS (confidence: low), +0x880
    float m_fDiffuse;          // src: GUESS (confidence: low), +0x884
    float m_fSpecular;         // src: GUESS (confidence: low), +0x888
    float m_af88c[2];  // src: GUESS (confidence: low)
    float m_fConvergence;      // src: GUESS (confidence: low), +0x894
    float m_afBackground[3];   // src: GUESS (confidence: low), +0x898
};
// The same viewer, under the name that the rest of its menu uses.
// src: GUESS (confidence: low)
class View_004bba90
{
public:
    // src: GUESS (confidence: low) [0x004bba90]
    void ShowSettings();
};
// src: GUESS (confidence: low)
class Viewer_004bf750
{
public:
    // src: GUESS (confidence: low) [0x004bc670]
    void Refresh();

    char m_ac00[0x14];  // src: GUESS (confidence: low)
    Layout_004bc670* m_pkLayout;  // src: GUESS (confidence: low), +0x14
    int m_i18;  // src: GUESS (confidence: low)
    Menu_004bc670 m_kMenu;        // src: GUESS (confidence: low), +0x1c
};

void Viewer_004bf750::Refresh()
{
    Layout_004bc670* pkLayout = m_pkLayout;
    if (!pkLayout)
        return;
    float fFieldWidth = pkLayout->m_fFieldWidth * 0.05f;
    float fBlurRamp = pkLayout->m_fBlurRamp * g_fRampShare_0094c5a8;
    float fBlurDistance = pkLayout->m_fBlurDistance * g_fDistanceShare_0094c5a4;
    float fBloomWidth = pkLayout->m_fBloomWidth * g_fBloomShare_0094c5a0;
    float fBloomScale = pkLayout->m_fBloomScale * g_fBloomShare_0094c5a0;
    float fBloomMin = (pkLayout->m_fBloomMin - 1.0f) * 0.25f;
    float fConvergence = pkLayout->m_fConvergence * 0.001f;
    m_kMenu.SetSlider(g_szDOFWidthSlider_0094c31c, fFieldWidth);
    m_kMenu.SetSlider(g_szDOFBlurRampSlider_0094c32c, fBlurRamp);
    m_kMenu.SetSlider(g_szDOFBlurDistSlider_0094c340, fBlurDistance);
    m_kMenu.SetSlider(g_szBloomWidthSlider_0094c354, fBloomWidth);
    m_kMenu.SetSlider(g_szBloomScaleSlider_0094c368, fBloomScale);
    m_kMenu.SetSlider(g_szBloomMinSlider_0094c37c, fBloomMin);
    m_kMenu.SetSlider(g_szShadowTintSlider_0094c38c, pkLayout->m_fShadowTint);
    m_kMenu.SetSlider(g_szDiffuseEnvSlider_0094c3a0, pkLayout->m_fDiffuse);
    m_kMenu.SetSlider(g_szSpecularEnvSlider_0094c3b4, pkLayout->m_fSpecular);
    m_kMenu.SetSlider(g_sz3DConvergenceSlider_0094c3c8, fConvergence);
    m_kMenu.SetSlider(g_szBackgroundRSlider_0094c3dc, pkLayout->m_afBackground[0]);
    m_kMenu.SetSlider(g_szBackgroundGSlider_0094c3f0, pkLayout->m_afBackground[1]);
    m_kMenu.SetSlider(g_szBackgroundBSlider_0094c404, pkLayout->m_afBackground[2]);
    ((View_004bba90*)this)->ShowSettings();
}
