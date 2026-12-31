// c5d-cflags: -/EHsc +/GS- -/GL
// Which parts of its own a control of the user interface has.
#include <list>

struct ListItem_006278e0
{
    int m_data[1];
};
// Emitted elsewhere.
extern template void std::list<ListItem_006278e0>::_Insert(std::list<ListItem_006278e0>::const_iterator,
                                                          const ListItem_006278e0&);
typedef std::list<ListItem_006278e0> List_00691370;

__forceinline void AddPart_00691810(List_00691370& kParts, void* pPart)
{
    kParts.push_back((const ListItem_006278e0&)pPart);
}
// A box to tick: the text and the box.
class CheckBox_00696e10
{
public:
    // src: GUESS (confidence: low) [0x00696e10]
    void ListParts(List_00691370& kParts);
    char m_ac000[0x178];
    char m_acLabel[0x17c];  // +0x178
    char m_acBox[4];        // +0x2f4
};
// src: GUESS (confidence: low) [0x00696e10]
void CheckBox_00696e10::ListParts(List_00691370& kParts)
{
    kParts.clear();
    AddPart_00691810(kParts, m_acLabel);
    AddPart_00691810(kParts, m_acBox);
}
// A button with a grid.
class GridButton_00697a50
{
public:
    // src: GUESS (confidence: low) [0x00697a50]
    void ListParts(List_00691370& kParts);
    char m_ac000[0x108];
    char m_acGrid[4];  // +0x108
};
// src: GUESS (confidence: low) [0x00697a50]
void GridButton_00697a50::ListParts(List_00691370& kParts)
{
    kParts.clear();
    AddPart_00691810(kParts, m_acGrid);
}
// A box to type in: the text, the cursor and the box.
class EditBox_006a3480
{
public:
    // src: GUESS (confidence: low) [0x006a3480]
    void ListParts(List_00691370& kParts);
    char m_ac000[0xc0];
    char m_acLabel[0x174];   // +0xc0
    char m_acCursor[0x94];   // +0x234
    char m_acHighlight[4];   // +0x2c8
};
// src: GUESS (confidence: low) [0x006a3480]
void EditBox_006a3480::ListParts(List_00691370& kParts)
{
    kParts.clear();
    AddPart_00691810(kParts, m_acLabel);
    AddPart_00691810(kParts, m_acCursor);
    AddPart_00691810(kParts, m_acHighlight);
}
