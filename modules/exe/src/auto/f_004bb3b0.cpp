// Commands of the viewer: buttons that switch what the device shows, backgrounds, and sliders that set one value.

// src: GUESS (confidence: low)
class Class_005dea40
{
public:
    // src: GUESS (confidence: low) [0x005793d0]
    void SetVal(int iValue);
};
// src: GUESS (confidence: low)
class Device_004bb930
{
public:
    // src: GUESS (confidence: low)
    void SetView(int iView) { reinterpret_cast<Class_005dea40*>(this)->SetVal(iView); }

    char m_ac0000[0x5ff0];  // src: GUESS (confidence: low)
    int m_iView;            // src: GUESS (confidence: low)
};
extern Device_004bb930 g_kDevice_004bb930;  // src: GUESS (confidence: low) [0x00c27d40]

// src: GUESS (confidence: low)
struct ViewSettings_004bb3b0
{
    char m_pad[0x868];       // src: GUESS (confidence: low)
    float m_fDOFBlurDist;    // src: GUESS (confidence: low)
    float m_fDOFBlurRamp;    // src: GUESS (confidence: low)
    float m_fDOFWidth;       // src: GUESS (confidence: low)
    float m_fBloomWidth;     // src: GUESS (confidence: low)
    float m_fBloomScale;     // src: GUESS (confidence: low)
    float m_f87c;            // src: GUESS (confidence: low)
    float m_fShadowTint;     // src: GUESS (confidence: low)
    float m_fDiffuseEnv;     // src: GUESS (confidence: low)
    float m_fSpecularEnv;    // src: GUESS (confidence: low)
    float m_f88c;            // src: GUESS (confidence: low)
    float m_f890;            // src: GUESS (confidence: low)
    float m_f3DConvergence;  // src: GUESS (confidence: low)
    float m_fBackgroundR;    // src: GUESS (confidence: low)
    float m_fBackgroundG;    // src: GUESS (confidence: low)
    float m_fBackgroundB;    // src: GUESS (confidence: low)
};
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
    // src: GUESS (confidence: low) [0x004bb3b0]
    void OnShowPR(int iValue1, int iValue2);
    // src: GUESS (confidence: low) [0x004bb4e0]
    void OnShowDOF(int iValue1, int iValue2);
    // src: GUESS (confidence: low) [0x004bb510]
    void OnShowGlow(int iValue1, int iValue2);
    // src: GUESS (confidence: low) [0x004bb540]
    void OnShowDistort(int iValue1, int iValue2);
    // src: GUESS (confidence: low) [0x004bc3a0]
    void OnLightBackground(int iValue1, int iValue2);
    // src: GUESS (confidence: low) [0x004bc3e0]
    void OnMediumBackground(int iValue1, int iValue2);
    // src: GUESS (confidence: low) [0x004bc420]
    void OnDarkBackground(int iValue1, int iValue2);
    // src: GUESS (confidence: low) [0x004bc460]
    void OnBackgroundR_004bc460(float fValue, int iValue2, int iValue3);
    // src: GUESS (confidence: low) [0x004bc480]
    void OnBackgroundG_004bc480(float fValue, int iValue2, int iValue3);
    // src: GUESS (confidence: low) [0x004bc4a0]
    void OnBackgroundB_004bc4a0(float fValue, int iValue2, int iValue3);
    // src: GUESS (confidence: low) [0x004bc4c0]
    void OnDOFWidth_004bc4c0(float fValue, int iValue2, int iValue3);
    // src: GUESS (confidence: low) [0x004bc4f0]
    void OnDOFBlurRamp_004bc4f0(float fValue, int iValue2, int iValue3);
    // src: GUESS (confidence: low) [0x004bc520]
    void OnDOFBlurDist_004bc520(float fValue, int iValue2, int iValue3);
    // src: GUESS (confidence: low) [0x004bc550]
    void OnBloomWidth_004bc550(float fValue, int iValue2, int iValue3);
    // src: GUESS (confidence: low) [0x004bc580]
    void OnBloomScale_004bc580(float fValue, int iValue2, int iValue3);
    // src: GUESS (confidence: low) [0x004bc5e0]
    void OnShadowTint_004bc5e0(float fValue, int iValue2, int iValue3);
    // src: GUESS (confidence: low) [0x004bc600]
    void OnDiffuseEnv_004bc600(float fValue, int iValue2, int iValue3);
    // src: GUESS (confidence: low) [0x004bc620]
    void OnSpecularEnv_004bc620(float fValue, int iValue2, int iValue3);
    // src: GUESS (confidence: low) [0x004bc640]
    void On3DConvergence_004bc640(float fValue, int iValue2, int iValue3);

private:
    // src: GUESS (confidence: low)
    __forceinline void ToggleView(int iView)
    {
        if (g_kDevice_004bb930.m_iView == iView)
            g_kDevice_004bb930.SetView(0);
        else
            g_kDevice_004bb930.SetView(iView);
    }
    // src: GUESS (confidence: low)
    __forceinline void SetBackground(float fValue)
    {
        if (m_pkSettings)
        {
            m_pkSettings->m_fBackgroundR = fValue;
            m_pkSettings->m_fBackgroundG = fValue;
            m_pkSettings->m_fBackgroundB = fValue;
            ShowSettings();
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void ShowSettings() { reinterpret_cast<View_004bba90*>(this)->ShowSettings(); }

    char m_pad[0x14];                     // src: GUESS (confidence: low)
    ViewSettings_004bb3b0* m_pkSettings;  // src: GUESS (confidence: low)
};

void Viewer_004bf750::OnShowPR(int, int)
{
    ToggleView(3);
}
void Viewer_004bf750::OnShowDOF(int, int)
{
    ToggleView(5);
}
void Viewer_004bf750::OnShowGlow(int, int)
{
    ToggleView(7);
}
void Viewer_004bf750::OnShowDistort(int, int)
{
    ToggleView(6);
}
void Viewer_004bf750::OnLightBackground(int, int)
{
    SetBackground(0.7f);
}
void Viewer_004bf750::OnMediumBackground(int, int)
{
    SetBackground(0.21f);
}
void Viewer_004bf750::OnDarkBackground(int, int)
{
    SetBackground(0.0063f);
}
void Viewer_004bf750::OnBackgroundR_004bc460(float fValue, int, int)
{
    if (m_pkSettings)
    {
        m_pkSettings->m_fBackgroundR = fValue;
        ShowSettings();
    }
}
void Viewer_004bf750::OnBackgroundG_004bc480(float fValue, int, int)
{
    if (m_pkSettings)
    {
        m_pkSettings->m_fBackgroundG = fValue;
        ShowSettings();
    }
}
void Viewer_004bf750::OnBackgroundB_004bc4a0(float fValue, int, int)
{
    if (m_pkSettings)
    {
        m_pkSettings->m_fBackgroundB = fValue;
        ShowSettings();
    }
}
void Viewer_004bf750::OnDOFWidth_004bc4c0(float fValue, int, int)
{
    if (m_pkSettings)
    {
        m_pkSettings->m_fDOFWidth = fValue * 20.0f;
        ShowSettings();
    }
}
void Viewer_004bf750::OnDOFBlurRamp_004bc4f0(float fValue, int, int)
{
    if (m_pkSettings)
    {
        m_pkSettings->m_fDOFBlurRamp = fValue * 1500.0f;
        ShowSettings();
    }
}
void Viewer_004bf750::OnDOFBlurDist_004bc520(float fValue, int, int)
{
    if (m_pkSettings)
    {
        m_pkSettings->m_fDOFBlurDist = fValue * 8000.0f;
        ShowSettings();
    }
}
void Viewer_004bf750::OnBloomWidth_004bc550(float fValue, int, int)
{
    if (m_pkSettings)
    {
        m_pkSettings->m_fBloomWidth = fValue * 30.0f;
        ShowSettings();
    }
}
void Viewer_004bf750::OnBloomScale_004bc580(float fValue, int, int)
{
    if (m_pkSettings)
    {
        m_pkSettings->m_fBloomScale = fValue * 30.0f;
        ShowSettings();
    }
}
void Viewer_004bf750::OnShadowTint_004bc5e0(float fValue, int, int)
{
    if (m_pkSettings)
    {
        m_pkSettings->m_fShadowTint = fValue;
        ShowSettings();
    }
}
void Viewer_004bf750::OnDiffuseEnv_004bc600(float fValue, int, int)
{
    if (m_pkSettings)
    {
        m_pkSettings->m_fDiffuseEnv = fValue;
        ShowSettings();
    }
}
void Viewer_004bf750::OnSpecularEnv_004bc620(float fValue, int, int)
{
    if (m_pkSettings)
    {
        m_pkSettings->m_fSpecularEnv = fValue;
        ShowSettings();
    }
}
void Viewer_004bf750::On3DConvergence_004bc640(float fValue, int, int)
{
    if (m_pkSettings)
    {
        m_pkSettings->m_f3DConvergence = fValue * 1000.0f;
        ShowSettings();
    }
}
