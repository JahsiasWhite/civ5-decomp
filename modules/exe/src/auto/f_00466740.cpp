// c5d-review: the exported caller only stands in for the real one (0x00469ef0), so the linker picks the calling convention.
// Tells the application object about its new window: asks Windows to report when the user's session is locked or logged off,
// then calls the application's own hook.
#include <windows.h>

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
    virtual void OnWindowCreated();

    // src: GUESS (confidence: medium) [0x00466740]
    bool SetWindow(HWND hWnd);

    char m_acUnknown04[0x6c];    // src: GUESS (confidence: low)
    HMODULE m_hWtsApi;           // +0x70, src: GUESS (confidence: high)
    HWND m_hWnd;                 // +0x74, src: GUESS (confidence: high)
};

// The running application.
// src: GUESS (confidence: medium) [0x060274e8]
extern Application_00466790* g_pkApplication_00466740;

// src: SDK (Windows, wtsapi32.h)
typedef BOOL (WINAPI *WTSRegisterSessionNotification_t)(HWND hWnd, DWORD dwFlags);

bool Application_00466790::SetWindow(HWND hWnd)
{
    bool bResult;
    if (g_pkApplication_00466740)
    {
        bResult = true;
        m_hWnd = hWnd;
        m_hWtsApi = LoadLibraryA("Wtsapi32.dll");
        if (m_hWtsApi)
        {
            WTSRegisterSessionNotification_t pfnRegister =
                (WTSRegisterSessionNotification_t)GetProcAddress(m_hWtsApi, "WTSRegisterSessionNotification");
            if (pfnRegister)
                pfnRegister(m_hWnd, 0);
        }
        OnWindowCreated();
    }
    else
        bResult = false;
    return bResult;
}

// src: GUESS (confidence: low)
__declspec(dllexport) HWND CallSetWindow_00466740(Application_00466790* pkApplication)
{
    pkApplication->SetWindow(pkApplication[1].m_hWnd);
    return pkApplication[1].m_hWnd;
}
