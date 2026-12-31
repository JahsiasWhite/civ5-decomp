// Low-level keyboard hook: swallows Alt+Enter and passes every other key on.
#include <windows.h>

// src: GUESS (confidence: high) [0x0046a4d0]
LRESULT CALLBACK KeyboardProc_0046a1c0(int nCode, WPARAM wParam, LPARAM lParam)
{
    const KBDLLHOOKSTRUCT* pKey = (const KBDLLHOOKSTRUCT*)lParam;
    if (nCode >= 0 && wParam == WM_SYSKEYDOWN && pKey->vkCode == VK_RETURN)
        return 1;
    return CallNextHookEx(0, nCode, wParam, lParam);
}
