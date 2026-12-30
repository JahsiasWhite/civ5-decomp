// c5d-cflags: -/GL
// Draws a panel: its picture, or else a rectangle in its colour, and then the controls in it, each cut off at its own edges.
#include <windows.h>
#include <vector>

// src: GUESS (confidence: low)
class Graphics_007bab70
{
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual HDC GetDC();
};

// c5d-vtable: 0x009b12f0
// src: GUESS (confidence: low) [0x007bab70]
class Control_007bab70
{
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual const POINT* GetPos();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual int GetWidth();
    virtual int GetHeight();
    virtual void v2c();
    virtual int IsVisible();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual const POINT* GetOffset();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void PrepareDraw(Graphics_007bab70* g);
    // src: GUESS (confidence: low) [0x007bab70]
    virtual void DrawChildren(Graphics_007bab70* g);

    char m_pad04[0x38];
    std::vector<Control_007bab70*> m_children;
};

// src: GUESS (confidence: low)
class Panel_007bc670 : public Control_007bab70
{
public:
    // src: GUESS (confidence: low) [0x007bc670]
    virtual void DrawChildren(Graphics_007bab70* g);

    int m_ai4c[3];  // src: GUESS (confidence: low)
    int m_iHasPicture;            // +0x58, src: GUESS (confidence: low)
    Control_007bab70 m_kPicture;  // +0x5c, src: GUESS (confidence: low)
    int m_iHasColor;              // +0xa8, src: GUESS (confidence: low)
    COLORREF m_uiColor;           // +0xac, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007bc670]
void Panel_007bc670::DrawChildren(Graphics_007bab70* g)
{
    std::vector<Control_007bab70*>::iterator it;
    if (!IsVisible())
        return;

    if (m_iHasPicture)
    {
        Control_007bab70* picture = &m_kPicture;
        picture->DrawChildren(g);
    }
    else if (m_iHasColor)
    {
        HBRUSH brush = CreateSolidBrush(m_uiColor);
        HGDIOBJ oldBrush = SelectObject(g->GetDC(), brush);
        Rectangle(g->GetDC(), 0, 0, GetWidth(), GetHeight());
        SelectObject(g->GetDC(), oldBrush);
        DeleteObject(brush);
    }

    for (it = m_children.begin(); it != m_children.end();)
    {
        Control_007bab70* child = *it++;
        if (child->IsVisible())
        {

            HRGN rgn = CreateRectRgn(child->GetPos()->x + GetPos()->x, child->GetPos()->y + GetPos()->y,
                                     GetPos()->x + (child->GetPos()->x + child->GetWidth()),
                                     GetPos()->y + (child->GetPos()->y + child->GetHeight()));
            SelectClipRgn(g->GetDC(), rgn);
            DeleteObject(rgn);

            POINT old = {0, 0};
            SetViewportOrgEx(g->GetDC(), child->GetPos()->x + GetPos()->x, child->GetPos()->y + GetPos()->y, &old);
            OffsetViewportOrgEx(g->GetDC(), child->GetOffset()->x, child->GetOffset()->y, NULL);
            child->DrawChildren(g);
            SelectClipRgn(g->GetDC(), NULL);
            SetViewportOrgEx(g->GetDC(), old.x, old.y, NULL);
            OffsetViewportOrgEx(g->GetDC(), 0, 0, NULL);
        }
    }
}
