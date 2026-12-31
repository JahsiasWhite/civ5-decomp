// c5d-cflags: -/EHsc
// Small handlers of the application's window: a flag, a message that is passed on, and taking up the messages of the
// window once it is there.

// src: GUESS (confidence: low)
class Window_0049d0d0
{
public:
    // src: GUESS (confidence: low) [0x0049c160]
    bool Dispatch(int iWindow, int iMessage, int iWord, int iLong);
};
// src: GUESS (confidence: low)
class Application_0049d0b0
{
public:
    // src: GUESS (confidence: low) [0x0049d0b0]
    void SetFlag();
    // src: GUESS (confidence: low) [0x0049d0c0]
    void ClearFlag();

    char m_ac000[0x938];     // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// A message of the window.
// src: GUESS (confidence: low)
struct WindowMessage_0049d150
{
    int m_iWindow;   // src: GUESS (confidence: low)
    int m_iMessage;  // src: GUESS (confidence: low)
    int m_iWord;     // src: GUESS (confidence: low)
    int m_iLong;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Poster_0049d640
{
public:
    // src: GUESS (confidence: low) [0x0049d150]
    void OnEvent_0049d150(int iArg);
};
// src: GUESS (confidence: low)
class HandlerSet_0049d9f0
{
public:
    // src: GUESS (confidence: low) [0x0049d620]
    void OnEvent_0049d620(int iArg);
};
// src: GUESS (confidence: low) [0x0049ae40]
void PostNetSession_0049ae40(int iValue);

void Application_0049d0b0::SetFlag()
{
    m_uiFlags |= 0x8000;
}

void Application_0049d0b0::ClearFlag()
{
    m_uiFlags &= ~0x8000;
}

void Poster_0049d640::OnEvent_0049d150(int iArg)
{
    const WindowMessage_0049d150* pkMessage = (const WindowMessage_0049d150*)iArg;
    ((Window_0049d0d0*)this)
        ->Dispatch(pkMessage->m_iWindow, pkMessage->m_iMessage, pkMessage->m_iWord, pkMessage->m_iLong);
}

// An object and the method to call on it.
// src: GUESS (confidence: low)
struct Delegate_0049d0b0
{
    int m_iUnused;                               // src: GUESS (confidence: low)
    Poster_0049d640* m_pkTarget;                 // src: GUESS (confidence: low)
    void (Poster_0049d640::*m_pfnMethod)(int);   // src: GUESS (confidence: low)
};

void HandlerSet_0049d9f0::OnEvent_0049d620(int iArg)
{
    Delegate_0049d0b0 kDelegate;
    kDelegate.m_pfnMethod = &Poster_0049d640::OnEvent_0049d150;
    kDelegate.m_pkTarget = (Poster_0049d640*)this;
    PostNetSession_0049ae40((int)&kDelegate);
}
