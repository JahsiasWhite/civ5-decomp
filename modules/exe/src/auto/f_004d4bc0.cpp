// c5d-cflags: -/EHsc
// The opening film's window: resizes and draws the film, and ends it on a key or a click.

extern "C" __declspec(dllimport) int __stdcall ShowCursor(int bShow);  // src: SDK [0x00939964]
struct HWND__;  // src: SDK
// src: GUESS (confidence: low)
class View_00411d60
{
public:
    // src: GUESS (confidence: low) [0x004d4990]
    void OnResize(HWND__* pkWindow);
};
// src: GUESS (confidence: low)
class Window_004d49d0
{
public:
    // src: GUESS (confidence: low) [0x004d49d0]
    void OnPaint(HWND__* pkWindow);
    // src: GUESS (confidence: low) [0x004d4b70]
    void OnPaintFrame(HWND__* pkWindow);
};
// src: GUESS (confidence: low)
class VideoWindow_004d5280
{
public:
    // src: GUESS (confidence: low) [0x004d4bc0]
    bool OnMessage_004d4bc0(HWND__* pkWindow, unsigned int uiMessage, unsigned int uiKey, long lData);

    char m_ac00[0x30];  // src: GUESS (confidence: low)
    bool m_bSkipped;    // src: GUESS (confidence: low)
};

bool VideoWindow_004d5280::OnMessage_004d4bc0(HWND__* pkWindow, unsigned int uiMessage, unsigned int uiKey, long)
{
    switch (uiMessage)
    {
    case 0x0005:  // the size has changed
        ((View_00411d60*)this)->OnResize(pkWindow);
        break;
    case 0x000f:  // draw
        ((Window_004d49d0*)this)->OnPaint(pkWindow);
        break;
    case 0x007e:  // the display has changed
        ((Window_004d49d0*)this)->OnPaintFrame(pkWindow);
        break;
    case 0x0100:  // a key goes down
        if (uiKey == 0x0d || uiKey == 0x1b || uiKey == 0x20)
        {
            m_bSkipped = true;
            ShowCursor(1);
        }
        break;
    case 0x0201:  // the left button
    case 0x0202:
        m_bSkipped = true;
        ShowCursor(1);
        break;
    }
    return true;
}
