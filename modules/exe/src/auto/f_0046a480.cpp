// c5d-review: the exported function at the end only stands in for the application object's start-up
// function (0x004666b0), so the linker knows the global pointer is set at run time.
// The window procedure of the game's main window: the application object sees each message first, and the
// ones it doesn't handle go to Windows, except the change of display mode.
#define _WIN32_WINNT 0x0501
#include <windows.h>

// src: GUESS (confidence: low)
class AccessibilitySettings_0081aca0
{
public:
    // src: GUESS (confidence: medium) [0x00465de0]
    void Restore();
    // src: GUESS (confidence: medium) [0x00465d30]
    void SaveAndDisable();

    // Restore's body, compiled into its caller.
    // src: GUESS (confidence: low)
    inline void RestoreSettings()
    {
        if (m_kMouseKeys.cbSize)
            SystemParametersInfoA(SPI_SETMOUSEKEYS, sizeof(MOUSEKEYS), &m_kMouseKeys, SPIF_SENDCHANGE);
        if (m_kStickyKeys.cbSize)
            SystemParametersInfoA(SPI_SETSTICKYKEYS, sizeof(STICKYKEYS), &m_kStickyKeys, SPIF_SENDCHANGE);
    }

    MOUSEKEYS m_kMouseKeys;
    STICKYKEYS m_kStickyKeys;
};

// src: GUESS (confidence: medium)
class Application_00466790
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: medium)
    virtual bool OnClose();
    // src: GUESS (confidence: low)
    virtual void V0c();
    // src: GUESS (confidence: medium)
    virtual bool OnMessage(HWND hWnd, UINT uiMessage, WPARAM wParam, LPARAM lParam);
    // src: GUESS (confidence: low)
    virtual void OnActivated();
    // src: GUESS (confidence: low)
    virtual void V18();
    // src: GUESS (confidence: low)
    virtual void OnDeactivated();
    // src: GUESS (confidence: medium)
    virtual void OnDestroy();
    // src: GUESS (confidence: low)
    virtual void V24();
    // src: GUESS (confidence: medium)
    virtual void OnSessionLogoff();
    // src: GUESS (confidence: medium)
    virtual void OnSessionLogon();

    // src: GUESS (confidence: medium) [0x00466790]
    bool HandleMessage(HWND hWnd, UINT uiMessage, WPARAM wParam, LPARAM lParam);
    // src: GUESS (confidence: medium) [0x00466870]
    void SetActive(bool bActive);

    bool m_bActive;             // +0x04
    bool m_bLoggedOff;           // +0x05
    AccessibilitySettings_0081aca0 m_kAccessibility;   // +0x08
    char m_ac2c[0x50];
    HHOOK m_hHook;               // +0x7c
    char m_ac80[0x12];
    bool m_bMinimized;           // +0x92
    char m_ac94[0xc];
    HINSTANCE m_hInstance;       // +0xa0
};

// src: GUESS (confidence: medium)
class MainWindow_0046a390 : public Application_00466790
{
public:
    // src: GUESS (confidence: medium) [0x0046a390]
    bool HandleWindowMessage(HWND hWnd, UINT uiMessage, WPARAM wParam, LPARAM lParam);
};

// src: GUESS (confidence: low) [0x0046a4d0]
LRESULT CALLBACK KeyboardProc_0046a1c0(int iCode, WPARAM wParam, LPARAM lParam);

bool Application_00466790::HandleMessage(HWND hWnd, UINT uiMessage, WPARAM wParam, LPARAM lParam)
{
    switch (uiMessage)
    {
    case WM_ACTIVATE:
        SetActive(LOWORD(wParam) != WA_INACTIVE && HIWORD(wParam) == 0);
        return true;
    case WM_DESTROY:
        OnDestroy();
        return true;
    case WM_CLOSE:
        if (!OnClose())
            return true;
        break;
    case WM_WTSSESSION_CHANGE:
        switch (wParam)
        {
        case WTS_SESSION_LOGOFF:
            if (!m_bLoggedOff)
            {
                m_bLoggedOff = true;
                m_kAccessibility.Restore();
                OnSessionLogoff();
            }
            return true;
        case WTS_SESSION_LOGON:
            if (m_bLoggedOff)
            {
                m_bLoggedOff = false;
                m_kAccessibility.SaveAndDisable();
                OnSessionLogon();
            }
            return true;
        }
        break;
    }
    return OnMessage(hWnd, uiMessage, wParam, lParam);
}

// src: GUESS (confidence: low) [0x00466870]
void Application_00466790::SetActive(bool bActive)
{
    if (bActive)
    {
        if (!m_bActive)
        {
            m_bActive = true;
            OnActivated();
            m_kAccessibility.SaveAndDisable();
        }
    }
    else if (m_bActive)
    {
        m_bActive = false;
        OnDeactivated();
        m_kAccessibility.RestoreSettings();
    }
}

bool MainWindow_0046a390::HandleWindowMessage(HWND hWnd, UINT uiMessage, WPARAM wParam, LPARAM lParam)
{
    bool bHandled;
    switch (uiMessage)
    {
    case WM_ACTIVATE:
        if (LOWORD(wParam) != WA_INACTIVE)
            m_hHook = SetWindowsHookExA(WH_KEYBOARD_LL, KeyboardProc_0046a1c0, m_hInstance, 0);
        else
            UnhookWindowsHookEx(m_hHook);
        m_bMinimized = HIWORD(wParam) != 0;
        bHandled = true;
        break;
    case WM_IME_SETCONTEXT:
        DefWindowProcW(hWnd, WM_IME_SETCONTEXT, wParam, 0);
        bHandled = true;
        break;
    default:
        bHandled = false;
        break;
    }
    if (HandleMessage(hWnd, uiMessage, wParam, lParam))
        return true;
    switch (uiMessage)
    {
    case WM_CREATE:
        return true;
    }
    return bHandled;
}

// src: GUESS (confidence: medium) [0x060274e8]
extern MainWindow_0046a390* g_pMainWindow_0046a480;

// src: GUESS (confidence: low) [0x0046a480]
LRESULT CALLBACK WindowProc_0046a1c0(HWND hWnd, UINT uiMessage, WPARAM wParam, LPARAM lParam)
{
    MainWindow_0046a390* pWindow = g_pMainWindow_0046a480;
    if (pWindow->HandleWindowMessage(hWnd, uiMessage, wParam, lParam))
        return 0;
    if (uiMessage == WM_DISPLAYCHANGE)
        return 0;
    return DefWindowProcW(hWnd, uiMessage, wParam, lParam);
}

// src: GUESS (confidence: low)
extern "C" __declspec(dllexport) void SetMainWindow_0046a480(MainWindow_0046a390* pWindow)
{
    g_pMainWindow_0046a480 = pWindow;
}
