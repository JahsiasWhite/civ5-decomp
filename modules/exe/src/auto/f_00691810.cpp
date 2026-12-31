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
// A bar made of two boxes.
// src: GUESS (confidence: low)
class Bar_00691810
{
public:
    // src: GUESS (confidence: low) [0x00691810]
    void ListParts(List_00691370& kParts);
    char m_ac000[0x84];  // src: GUESS (confidence: low)
    char m_acFront[0x94];  // src: GUESS (confidence: low), +0x84
    char m_acBack[4];      // src: GUESS (confidence: low), +0x118
};
// src: GUESS (confidence: low) [0x00691810]
void Bar_00691810::ListParts(List_00691370& kParts)
{
    kParts.clear();
    AddPart_00691810(kParts, m_acFront);
    AddPart_00691810(kParts, m_acBack);
}
// A button with a text on it.
// src: GUESS (confidence: low)
class TextButton_00693a10
{
public:
    // src: GUESS (confidence: low) [0x00693a10]
    void ListParts(List_00691370& kParts);
    char m_ac000[0x178];  // src: GUESS (confidence: low)
    void* m_pkLabel;  // src: GUESS (confidence: low), +0x178
};
// src: GUESS (confidence: low) [0x00693a10]
void TextButton_00693a10::ListParts(List_00691370& kParts)
{
    kParts.clear();
    if (m_pkLabel)
        AddPart_00691810(kParts, m_pkLabel);
}
