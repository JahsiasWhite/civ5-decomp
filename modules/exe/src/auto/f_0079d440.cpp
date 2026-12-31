// Mouse moves in a window: passes the distance since the last move on with the state of the keys.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

// src: GUESS (confidence: low)
class Thing_0079c490
{
public:
    // src: GUESS (confidence: low) [0x0079c820]
    void OnMouseMove(int iX, int iY, bool bEnabled, bool bAlt, bool bControl);

    int m_i00;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_0079d440
{
public:
    // src: GUESS (confidence: low) [0x0079d440]
    void OnMouseMove(int iX, int iY);

    char m_ac00[0x27c];        // src: GUESS (confidence: low)
    Thing_0079c490 m_kCamera;  // src: GUESS (confidence: low)
    char m_ac0280[0x1a8];      // src: GUESS (confidence: low)
    bool m_bEnabled;           // src: GUESS (confidence: low)
};
void Object_0079d440::OnMouseMove(int iX, int iY)
{
    static int s_iLastX = iX;
    static int s_iLastY = iY;
    bool bControl = GetAsyncKeyState(VK_CONTROL) < 0;
    bool bAlt = GetAsyncKeyState(VK_LMENU) < 0 || GetAsyncKeyState(VK_RMENU) < 0;
    m_kCamera.OnMouseMove(iX - s_iLastX, iY - s_iLastY, m_bEnabled, bAlt, bControl);
    s_iLastX = iX;
    s_iLastY = iY;
}
// src: GUESS (confidence: low)
class Object_007a9e00
{
public:
    // src: GUESS (confidence: low) [0x007a9e00]
    void OnMouseMove(int iX, int iY);

    char m_ac00[0x24];         // src: GUESS (confidence: low)
    Thing_0079c490 m_kCamera;  // src: GUESS (confidence: low)
    char m_ac0028[0x198];      // src: GUESS (confidence: low)
    bool m_bEnabled;           // src: GUESS (confidence: low)
};
void Object_007a9e00::OnMouseMove(int iX, int iY)
{
    static int s_iLastX = iX;
    static int s_iLastY = iY;
    bool bControl = GetAsyncKeyState(VK_CONTROL) < 0;
    bool bAlt = GetAsyncKeyState(VK_LMENU) < 0 || GetAsyncKeyState(VK_RMENU) < 0;
    m_kCamera.OnMouseMove(iX - s_iLastX, iY - s_iLastY, m_bEnabled, bAlt, bControl);
    s_iLastX = iX;
    s_iLastY = iY;
}
// src: GUESS (confidence: low)
class FormationLink_007ae100
{
public:
    // src: GUESS (confidence: low) [0x007aaa40]
    void OnMouseMove_007aaa40(int iX, int iY);

    char m_ac00[0x18];         // src: GUESS (confidence: low)
    bool m_bEnabled;           // src: GUESS (confidence: low)
    char m_ac0019[0x24c13];    // src: GUESS (confidence: low)
    Thing_0079c490 m_kCamera;  // src: GUESS (confidence: low)
};
void FormationLink_007ae100::OnMouseMove_007aaa40(int iX, int iY)
{
    static int s_iLastX = iX;
    static int s_iLastY = iY;
    bool bControl = GetAsyncKeyState(VK_CONTROL) < 0;
    bool bAlt = GetAsyncKeyState(VK_LMENU) < 0 || GetAsyncKeyState(VK_RMENU) < 0;
    m_kCamera.OnMouseMove(iX - s_iLastX, iY - s_iLastY, m_bEnabled, bAlt, bControl);
    s_iLastX = iX;
    s_iLastY = iY;
}
