// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Puts the terrain's debug values into the labels of their panel and works out the directions of the sun and of the
// reflection from their angles.
#include <math.h>
#include <stdio.h>
// src: GUESS (confidence: low) [0x00956a34]
extern const char g_szFormat_00956a34[];
// src: GUESS (confidence: low) [0x00956a60]
extern const char g_szFormat_00956a60[];
// src: GUESS (confidence: low) [0x00956a8c]
extern const char g_szFormat_00956a8c[];
// src: GUESS (confidence: low) [0x00956abc]
extern const char g_szFormat_00956abc[];
// src: GUESS (confidence: low) [0x00956aec]
extern const char g_szFormat_00956aec[];
// src: GUESS (confidence: low) [0x00956b1c]
extern const char g_szFormat_00956b1c[];
// src: GUESS (confidence: low) [0x00956b48]
extern const char g_szFormat_00956b48[];
// src: GUESS (confidence: low) [0x00956a38]
extern const char g_szLabel_00956a38[];
// src: GUESS (confidence: low) [0x00956a64]
extern const char g_szLabel_00956a64[];
// src: GUESS (confidence: low) [0x00956a90]
extern const char g_szLabel_00956a90[];
// src: GUESS (confidence: low) [0x00956ac0]
extern const char g_szLabel_00956ac0[];
// src: GUESS (confidence: low) [0x00956af0]
extern const char g_szLabel_00956af0[];
// src: GUESS (confidence: low) [0x00956b20]
extern const char g_szLabel_00956b20[];
// src: GUESS (confidence: low) [0x00956b4c]
extern const char g_szLabel_00956b4c[];
// src: GUESS (confidence: low) [0x00c164c8]
extern int g_iTessLod_00c164c8;
// src: GUESS (confidence: low) [0x00c164c4]
extern unsigned int g_uiCache_00c164c4;
// src: GUESS (confidence: low)
class Label_004bb630;
// src: GUESS (confidence: low)
class Menu_004bb630
{
public:
    // src: GUESS (confidence: low) [0x00679750]
    Label_004bb630* FindLabel(const char* szName);
};
// src: GUESS (confidence: low)
class Label_006be5d0
{
public:
    // src: GUESS (confidence: low) [0x006be5d0]
    void SetText(const char* szText);
};
// src: GUESS (confidence: low)
struct Triple_005314b0
{
    // src: GUESS (confidence: low)
    __forceinline Triple_005314b0() {}
    // src: GUESS (confidence: low)
    __forceinline Triple_005314b0(const Triple_005314b0& k) : x(k.x), y(k.y), z(k.z) {}
    // src: GUESS (confidence: low)
    __forceinline Triple_005314b0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};
// src: GUESS (confidence: low)
class View_005314b0
{
public:
    // src: GUESS (confidence: low) [0x005314b0]
    void Set(Triple_005314b0 kFirst, Triple_005314b0 kSecond);
};
// src: GUESS (confidence: low)
struct Vec3_0053cea0;
// src: GUESS (confidence: low)
class Owner_0053cea0
{
public:
    // src: GUESS (confidence: low) [0x0053cea0]
    void SetVectors(const Vec3_0053cea0& kFirst, const Vec3_0053cea0& kSecond);
};
// src: GUESS (confidence: low)
class Terrain_0051d860
{
public:
    // src: GUESS (confidence: low) [0x0051b800]
    void UpdateMenu();
    // src: GUESS (confidence: low)
    __forceinline void SetLabel(const char* szName, const char* szText)
    {
        Label_006be5d0* pkLabel = (Label_006be5d0*)m_pkMenu->FindLabel(szName);
        if (pkLabel)
            pkLabel->SetText(szText);
    }

    // src: GUESS (confidence: low)
    char m_ac00000[0x27798];
    // src: GUESS (confidence: low)
    float m_fReflect;
    // src: GUESS (confidence: low)
    char m_ac2779c[0x529bc - 0x2779c];
    // src: GUESS (confidence: low)
    int m_kOwner;
    // src: GUESS (confidence: low)
    char m_ac529c0[0x75718 - 0x529c0];
    // src: GUESS (confidence: low)
    float m_fSunYaw;
    // src: GUESS (confidence: low)
    float m_fSunPitch;
    // src: GUESS (confidence: low)
    float m_fReflectYaw;
    // src: GUESS (confidence: low)
    float m_fReflectPitch;
    // src: GUESS (confidence: low)
    float m_fReflectAmount;
    // src: GUESS (confidence: low)
    Triple_005314b0 m_kColour;
    // src: GUESS (confidence: low)
    Triple_005314b0 m_kSun;
    // src: GUESS (confidence: low)
    Triple_005314b0 m_kReflect;
    // src: GUESS (confidence: low)
    char m_ac75750[0x75fa4 - 0x75750];
    // src: GUESS (confidence: low)
    View_005314b0* m_pkView;
    // src: GUESS (confidence: low)
    char m_ac75fa8[0x75fe0 - 0x75fa8];
    // src: GUESS (confidence: low)
    Menu_004bb630* m_pkMenu;
};

// src: GUESS (confidence: low)
void Terrain_0051d860::UpdateMenu()
{
    __declspec(align(64)) char szText[128];
    sprintf_s(szText, sizeof(szText), g_szFormat_00956a34, m_fSunPitch);
    SetLabel(g_szLabel_00956a38, szText);
    sprintf_s(szText, sizeof(szText), g_szFormat_00956a60, m_fSunYaw);
    SetLabel(g_szLabel_00956a64, szText);
    sprintf_s(szText, sizeof(szText), g_szFormat_00956a8c, m_fReflectPitch);
    SetLabel(g_szLabel_00956a90, szText);
    sprintf_s(szText, sizeof(szText), g_szFormat_00956abc, m_fReflectYaw);
    SetLabel(g_szLabel_00956ac0, szText);
    sprintf_s(szText, sizeof(szText), g_szFormat_00956aec, m_fReflectAmount);
    SetLabel(g_szLabel_00956af0, szText);
    sprintf_s(szText, sizeof(szText), g_szFormat_00956b1c, g_iTessLod_00c164c8);
    SetLabel(g_szLabel_00956b20, szText);
    sprintf_s(szText, sizeof(szText), g_szFormat_00956b48, g_uiCache_00c164c4);
    SetLabel(g_szLabel_00956b4c, szText);
    m_kSun.x = -(cosf(m_fSunYaw * 0.017453292519943295) * sinf(m_fSunPitch * 0.017453292519943295));
    m_kSun.y = -(sinf(m_fSunYaw * 0.017453292519943295) * sinf(m_fSunPitch * 0.017453292519943295));
    m_kSun.z = cosf(m_fSunPitch * 0.017453292519943295);
    m_kReflect.x = -(cosf(m_fReflectYaw * 0.017453292519943295) * sinf(m_fReflectPitch * 0.017453292519943295));
    m_kReflect.y = -(sinf(m_fReflectYaw * 0.017453292519943295) * sinf(m_fReflectPitch * 0.017453292519943295));
    m_kReflect.z = cosf(m_fReflectPitch * 0.017453292519943295);
    m_pkView->Set(m_kColour, m_kSun);
    m_fReflect = m_fReflectAmount;
    ((Owner_0053cea0*)&m_kOwner)->SetVectors((const Vec3_0053cea0&)m_kColour, (const Vec3_0053cea0&)m_kSun);
}
