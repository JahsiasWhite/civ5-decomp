// c5d-cflags: -/GL
// Writes the kind and the name of a user interface control into a text buffer (for debugging).
// src: GUESS (confidence: low)
struct LogBuf77d020;
// src: GUESS (confidence: low) [0x0077d020]
void __cdecl f_0077d020(LogBuf77d020** ppkBuffer, const char* szFormat, ...);

// src: GUESS (confidence: medium)
enum ControlType_006992e0
{
    // src: GUESS (confidence: low)
    CONTROL_BASE = 0,
    // src: GUESS (confidence: low)
    CONTROL_BUTTON,
    // src: GUESS (confidence: low)
    CONTROL_IMAGE,
    // src: GUESS (confidence: low)
    CONTROL_TEXT,
    // src: GUESS (confidence: low)
    CONTROL_SCROLL,
    // src: GUESS (confidence: low)
    CONTROL_FLIP,
    // src: GUESS (confidence: low)
    CONTROL_SLIDE,
    // src: GUESS (confidence: low)
    CONTROL_ALPHA,
    // src: GUESS (confidence: low)
    CONTROL_LUA,
    // src: GUESS (confidence: low)
    CONTROL_STACK,
    // src: GUESS (confidence: low)
    CONTROL_GRID,
    // src: GUESS (confidence: low)
    CONTROL_CHECKBOX,
    // src: GUESS (confidence: low)
    CONTROL_SCROLLPANEL,
    // src: GUESS (confidence: low)
    CONTROL_BAR,
    // src: GUESS (confidence: low)
    CONTROL_COLOR_BOX,
    // src: GUESS (confidence: low)
    CONTROL_BOX_BUTTON,
    // src: GUESS (confidence: low)
    CONTROL_METER,
    // src: GUESS (confidence: low)
    CONTROL_TEXT_BUTTON,
    // src: GUESS (confidence: low)
    CONTROL_WORLDANCHOR,
    // src: GUESS (confidence: low)
    CONTROL_RADIO,
    // src: GUESS (confidence: low)
    CONTROL_SLIDER,
    // src: GUESS (confidence: low)
    CONTROL_GRIDBUTTON,
    // src: GUESS (confidence: low)
    CONTROL_EDITBOX,
    // src: GUESS (confidence: low)
    CONTROL_PULLDOWN,
    // src: GUESS (confidence: low)
    CONTROL_TEXTUREBAR,
};

// src: GUESS (confidence: medium)
class Control_006992e0
{
public:
    // src: GUESS (confidence: low)
    virtual void Virtual00();
    // src: GUESS (confidence: low)
    virtual void Virtual01();
    // src: GUESS (confidence: low)
    virtual void Virtual02();
    // src: GUESS (confidence: low)
    virtual void Virtual03();
    // src: GUESS (confidence: low)
    virtual void Virtual04();
    // src: GUESS (confidence: low)
    virtual void Virtual05();
    // src: GUESS (confidence: low)
    virtual void Virtual06();
    // src: GUESS (confidence: low)
    virtual void Virtual07();
    // src: GUESS (confidence: low)
    virtual void Virtual08();
    // src: GUESS (confidence: low)
    virtual void Virtual09();
    // src: GUESS (confidence: low)
    virtual void Virtual10();
    // src: GUESS (confidence: low)
    virtual void Virtual11();
    // src: GUESS (confidence: low)
    virtual void Virtual12();
    // src: GUESS (confidence: low)
    virtual void Virtual13();
    // src: GUESS (confidence: low)
    virtual void Virtual14();
    // src: GUESS (confidence: low)
    virtual void Virtual15();
    // src: GUESS (confidence: low)
    virtual void Virtual16();
    // src: GUESS (confidence: low)
    virtual void Virtual17();
    // src: GUESS (confidence: medium)
    virtual ControlType_006992e0 GetControlType();

    // src: GUESS (confidence: medium) [0x006992e0]
    void Print(LogBuf77d020** ppkBuffer);
};

// src: GUESS (confidence: medium)
class Control_006799f0
{
public:
    // src: GUESS (confidence: medium) [0x006990f0]
    const char* GetName();
};

// src: GUESS (confidence: medium) [0x006992e0]
void Control_006992e0::Print(LogBuf77d020** ppkBuffer)
{
    switch (GetControlType())
    {
    case CONTROL_BASE:
        f_0077d020(ppkBuffer, "ControlBase: %s", ((Control_006799f0*)this)->GetName());
        break;
    case CONTROL_BUTTON:
        f_0077d020(ppkBuffer, "Button Control: %s", ((Control_006799f0*)this)->GetName());
        break;
    case CONTROL_IMAGE:
        f_0077d020(ppkBuffer, "Image Control: %s", ((Control_006799f0*)this)->GetName());
        break;
    case CONTROL_TEXT:
        f_0077d020(ppkBuffer, "Text Control: %s", ((Control_006799f0*)this)->GetName());
        break;
    case CONTROL_SCROLL:
        f_0077d020(ppkBuffer, "Scroll Control: %s", ((Control_006799f0*)this)->GetName());
        break;
    case CONTROL_FLIP:
        f_0077d020(ppkBuffer, "Flip Control: %s", ((Control_006799f0*)this)->GetName());
        break;
    case CONTROL_SLIDE:
        f_0077d020(ppkBuffer, "Slide Control: %s", ((Control_006799f0*)this)->GetName());
        break;
    case CONTROL_ALPHA:
        f_0077d020(ppkBuffer, "Alpha Control: %s", ((Control_006799f0*)this)->GetName());
        break;
    case CONTROL_LUA:
        f_0077d020(ppkBuffer, "Lua Control: %s", ((Control_006799f0*)this)->GetName());
        break;
    case CONTROL_STACK:
        f_0077d020(ppkBuffer, "Stack Control: %s", ((Control_006799f0*)this)->GetName());
        break;
    case CONTROL_GRID:
        f_0077d020(ppkBuffer, "Grid Control: %s", ((Control_006799f0*)this)->GetName());
        break;
    case CONTROL_CHECKBOX:
        f_0077d020(ppkBuffer, "CheckBox Control: %s", ((Control_006799f0*)this)->GetName());
        break;
    case CONTROL_SCROLLPANEL:
        f_0077d020(ppkBuffer, "ScrollPanel Control: %s", ((Control_006799f0*)this)->GetName());
        break;
    case CONTROL_BAR:
        f_0077d020(ppkBuffer, "Bar Control: %s", ((Control_006799f0*)this)->GetName());
        break;
    case CONTROL_COLOR_BOX:
        f_0077d020(ppkBuffer, "Color Box Control: %s", ((Control_006799f0*)this)->GetName());
        break;
    case CONTROL_BOX_BUTTON:
        f_0077d020(ppkBuffer, "Box Button Control: %s", ((Control_006799f0*)this)->GetName());
        break;
    case CONTROL_METER:
        f_0077d020(ppkBuffer, "Meter Control: %s", ((Control_006799f0*)this)->GetName());
        break;
    case CONTROL_TEXT_BUTTON:
        f_0077d020(ppkBuffer, "Text Button Control: %s", ((Control_006799f0*)this)->GetName());
        break;
    case CONTROL_WORLDANCHOR:
        f_0077d020(ppkBuffer, "WorldAnchor Control: %s", ((Control_006799f0*)this)->GetName());
        break;
    case CONTROL_RADIO:
        f_0077d020(ppkBuffer, "Radio Control: %s", ((Control_006799f0*)this)->GetName());
        break;
    case CONTROL_SLIDER:
        f_0077d020(ppkBuffer, "Slider Control: %s", ((Control_006799f0*)this)->GetName());
        break;
    case CONTROL_GRIDBUTTON:
        f_0077d020(ppkBuffer, "GridButton Control: %s", ((Control_006799f0*)this)->GetName());
        break;
    case CONTROL_EDITBOX:
        f_0077d020(ppkBuffer, "EditBox Control: %s", ((Control_006799f0*)this)->GetName());
        break;
    case CONTROL_PULLDOWN:
        f_0077d020(ppkBuffer, "PullDown Control: %s", ((Control_006799f0*)this)->GetName());
        break;
    case CONTROL_TEXTUREBAR:
        f_0077d020(ppkBuffer, "TextureBar Control: %s", ((Control_006799f0*)this)->GetName());
        break;
    }
}
