// c5d-cflags: -/EHsc +/GS- -/GL
// Which parts of its own a control of the user interface has.
#include <list>

// src: GUESS (confidence: low)
struct ListItem_006278e0
{
    int m_data[1];  // src: GUESS (confidence: low)
};
// Emitted elsewhere.
// src: GUESS (confidence: low)
extern template void std::list<ListItem_006278e0>::_Insert(std::list<ListItem_006278e0>::const_iterator,
                                                          const ListItem_006278e0&);
typedef std::list<ListItem_006278e0> List_00691370;

// src: GUESS (confidence: low)
__forceinline void AddPart_00691810(List_00691370& kParts, void* pPart)
{
    kParts.push_back((const ListItem_006278e0&)pPart);
}
// A drop-down button with a grid and a text.
// src: GUESS (confidence: low)
class GridButton_006a4e80
{
public:
    // src: GUESS (confidence: low) [0x006a4e80]
    void ListParts(List_00691370& kParts);
    char m_ac000[0x108];  // src: GUESS (confidence: low)
    char m_acGrid[0x27c];  // src: GUESS (confidence: low), +0x108
    void* m_pkLabel;       // src: GUESS (confidence: low), +0x384
};
// src: GUESS (confidence: low) [0x006a4e80]
void GridButton_006a4e80::ListParts(List_00691370& kParts)
{
    kParts.clear();
    AddPart_00691810(kParts, m_acGrid);
    if (m_pkLabel)
        AddPart_00691810(kParts, m_pkLabel);
}
// A drop-down list: its button and its box.
// src: GUESS (confidence: low)
class PullDown_006af790
{
public:
    // src: GUESS (confidence: low) [0x006af790]
    void ListParts(List_00691370& kParts);
    char m_ac000[0x94];  // src: GUESS (confidence: low)
    void* m_pkButton;  // src: GUESS (confidence: low), +0x94
    char m_acBox[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006af790]
void PullDown_006af790::ListParts(List_00691370& kParts)
{
    kParts.clear();
    if (m_pkButton)
        AddPart_00691810(kParts, m_pkButton);
    AddPart_00691810(kParts, m_acBox);
}
// A panel that scrolls: its bar and the two buttons.
// src: GUESS (confidence: low)
class ScrollPanel_006b4960
{
public:
    // src: GUESS (confidence: low) [0x006b4960]
    void ListParts(List_00691370& kParts);
    char m_ac000[0xc8];  // src: GUESS (confidence: low)
    void* m_pkUpButton;  // src: GUESS (confidence: low), +0xc8
    void* m_pkDownButton;  // src: GUESS (confidence: low)
    void* m_pkBar;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006b4960]
void ScrollPanel_006b4960::ListParts(List_00691370& kParts)
{
    kParts.clear();
    if (m_pkBar)
        AddPart_00691810(kParts, m_pkBar);
    if (m_pkUpButton)
        AddPart_00691810(kParts, m_pkUpButton);
    if (m_pkDownButton)
        AddPart_00691810(kParts, m_pkDownButton);
}
// A slider: its grid and its handle.
// src: GUESS (confidence: low)
class Slider_006b5fe0
{
public:
    // src: GUESS (confidence: low) [0x006b5fe0]
    void ListParts(List_00691370& kParts);
    char m_ac000[0x12c];  // src: GUESS (confidence: low)
    char m_acGrid[0x27c];  // src: GUESS (confidence: low), +0x12c
    char m_acHandle[4];    // src: GUESS (confidence: low), +0x3a8
};
// src: GUESS (confidence: low) [0x006b5fe0]
void Slider_006b5fe0::ListParts(List_00691370& kParts)
{
    kParts.clear();
    AddPart_00691810(kParts, m_acGrid);
    AddPart_00691810(kParts, m_acHandle);
}
