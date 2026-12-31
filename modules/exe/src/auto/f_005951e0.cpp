// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// What the model viewer does with the keyboard and the mouse: arrow keys and buttons are remembered while they are
// held down, the wheel changes the distance, and a move of the mouse is measured from where it began.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

// src: GUESS (confidence: low)
class UIManager_004d3970
{
public:
    char m_ac000[0x64c];  // src: GUESS (confidence: low)
    short m_sMouseX;      // src: GUESS (confidence: low)
    short m_sMouseY;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;

// src: GUESS (confidence: low)
class Viewer_005951e0
{
public:
    // src: GUESS (confidence: low) [0x005951e0]
    bool OnMessage_005951e0(void* pvWindow, unsigned int uiMessage, unsigned int wParam, long lParam);

    int m_i00;            // src: GUESS (confidence: low)
    bool m_bLeft;         // src: GUESS (confidence: low)
    bool m_bRight;           // src: GUESS (confidence: low)
    bool m_bUp;        // src: GUESS (confidence: low)
    bool m_bDown;         // src: GUESS (confidence: low)
    bool m_bLeftButton;   // src: GUESS (confidence: low)
    bool m_bRightButton;  // src: GUESS (confidence: low)
    bool m_bMoving;       // src: GUESS (confidence: low)
    int m_iStartX;        // src: GUESS (confidence: low)
    int m_iStartY;        // src: GUESS (confidence: low)
    int m_iMovedX;        // src: GUESS (confidence: low)
    int m_iMovedY;        // src: GUESS (confidence: low)
    int m_ai1c[5];        // src: GUESS (confidence: low)
    float m_fDistance;    // src: GUESS (confidence: low)
};

bool Viewer_005951e0::OnMessage_005951e0(void*, unsigned int uiMessage, unsigned int wParam, long)
{
    if (uiMessage == WM_KEYUP)
    {
        switch (wParam)
        {
        case VK_LEFT:
            m_bLeft = false;
            return true;
        case VK_RIGHT:
            m_bRight = false;
            return true;
        case VK_UP:
            m_bUp = false;
            return true;
        case VK_DOWN:
            m_bDown = false;
            return true;
        }
    }
    if (uiMessage == WM_LBUTTONUP)
    {
        m_bLeftButton = false;
        return true;
    }
    if (uiMessage == WM_RBUTTONUP)
    {
        m_bRightButton = false;
        return true;
    }
    if (uiMessage == WM_MOUSEWHEEL)
    {
        m_fDistance += (short)HIWORD(wParam) * (5.0f / 120.0f);
        if (5.0f > m_fDistance)
            m_fDistance = 5.0f;
        if (m_fDistance > 500.0f)
            m_fDistance = 500.0f;
    }
    if (uiMessage == WM_KEYDOWN)
    {
        switch (wParam)
        {
        case VK_LEFT:
            m_bLeft = true;
            return true;
        case VK_RIGHT:
            m_bRight = true;
            return true;
        case VK_UP:
            m_bUp = true;
            return true;
        case VK_DOWN:
            m_bDown = true;
            return true;
        }
    }
    if (uiMessage == WM_LBUTTONDOWN)
    {
        m_bLeftButton = true;
        return true;
    }
    if (uiMessage == WM_RBUTTONDOWN)
    {
        m_bRightButton = true;
        return true;
    }
    if (uiMessage == WM_MOUSEMOVE)
    {
        if (!m_bMoving)
        {
            m_iStartX = g_pUI_004d3970->m_sMouseX;
            m_iStartY = g_pUI_004d3970->m_sMouseY;
            m_iMovedX = 0;
            m_iMovedY = 0;
            m_bMoving = true;
        }
        else
        {
            m_iMovedX = g_pUI_004d3970->m_sMouseX - m_iStartX;
            m_iMovedY = g_pUI_004d3970->m_sMouseY - m_iStartY;
        }
        return true;
    }
    return false;
}
