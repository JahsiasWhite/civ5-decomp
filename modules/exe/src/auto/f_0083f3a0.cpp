// c5d-cflags: -/EHsc -/GL
// Shows an XML element and everything under it to a collector.

// src: GUESS (confidence: low)
class Cursor_0083fc50
{
public:
    // src: GUESS (confidence: low) [0x0047da60]
    Cursor_0083fc50(const Cursor_0083fc50& kOther);
    // src: GUESS (confidence: low) [0x0047a500]
    ~Cursor_0083fc50();
    // src: GUESS (confidence: low) [0x0047a750]
    bool GetFirstChild(Cursor_0083fc50* pkOut) const;
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool GetNextSibling(Cursor_0083fc50* pkOut) const;
    void* m_pDocument;  // src: GUESS (confidence: low)
    void* m_pNode;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Collector_0083fc50
{
    // src: GUESS (confidence: low) [0x0083edc0]
    void Visit(const Cursor_0083fc50& kElement);
};

// src: GUESS (confidence: low) [0x0083f3a0]
void Collect_0083f3a0(Cursor_0083fc50& kElement, Collector_0083fc50& kCollector)
{
    kCollector.Visit(kElement);
    Cursor_0083fc50 kChild(kElement);
    if (!kChild.GetFirstChild(&kChild))
        return;
    do
        Collect_0083f3a0(kChild, kCollector);
    while (kChild.GetNextSibling(&kChild));
}
