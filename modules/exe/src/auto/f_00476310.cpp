// c5d-cflags: -/EHsc +/GL
// c5d-review: the exported caller only stands in for the real one (0x004762b0), so the linker picks the calling convention.
// c5d-review: an aligned local that is never read, as in f_00473f90.cpp: the original's frame is 8-byte aligned with nothing in
// it that needs that. A static __stdcall member stands for the list's this pointer being passed on the stack.
// Inserts copies of a range of nodes into a list of numbered names (std::list::insert of a range).

// src: GUESS (confidence: low)
struct Name_00473f90;

// A std::list of names, in the game's layout.
// src: GUESS (confidence: low)
class NameList_00476310
{
public:
    // src: GUESS (confidence: low)
    struct Node
    {
        Node* m_pkNext;     // src: GUESS (confidence: medium)
        Node* m_pkPrev;     // src: GUESS (confidence: medium)
        int m_aiValue[2];   // a name, src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    struct Iterator
    {
        // src: GUESS (confidence: low)
        Iterator(Node* pkNode) : m_pkNode(pkNode) {}
        // src: GUESS (confidence: low)
        Iterator& operator++()
        {
            m_pkNode = m_pkNode->m_pkNext;
            return *this;
        }
        // src: GUESS (confidence: low)
        bool operator!=(const Iterator& kOther) const { return m_pkNode != kOther.m_pkNode; }
        // src: GUESS (confidence: low)
        const Name_00473f90& operator*() const { return (const Name_00473f90&)m_pkNode->m_aiValue; }

        Node* m_pkNode;     // src: GUESS (confidence: medium)
    };

    // src: GUESS (confidence: low)
    Iterator Begin() const { return Iterator(m_pkHead->m_pkNext); }
    // src: GUESS (confidence: low)
    Iterator End() const { return Iterator(m_pkHead); }
    // src: GUESS (confidence: medium) [0x004737f0]
    void __stdcall Insert(Iterator kWhere, const Name_00473f90& kName);
    // src: GUESS (confidence: medium) [0x00476310]
    static void __stdcall InsertRange(NameList_00476310* pkThis, Iterator kWhere, Iterator kFirst, Iterator kLast);

    int m_iUnk00;           // src: GUESS (confidence: low)
    Node* m_pkHead;         // src: GUESS (confidence: medium)
    unsigned int m_uiSize;  // src: GUESS (confidence: medium)
};

void __stdcall NameList_00476310::InsertRange(NameList_00476310* pkThis, Iterator kWhere, Iterator kFirst, Iterator kLast)
{
    __declspec(align(8)) int iUnused = 0;
    const Node* pkNode = kFirst.m_pkNode;
    const Node* pkLast = kLast.m_pkNode;
    for (; pkNode != pkLast; pkNode = pkNode->m_pkNext)
        pkThis->Insert(kWhere, (const Name_00473f90&)pkNode->m_aiValue);
}

// src: GUESS (confidence: low)
__declspec(dllexport) void CallInsertRange_00476310(NameList_00476310* pkTo, const NameList_00476310* pkFrom)
{
    pkTo->m_uiSize = 0;
    pkTo->InsertRange(pkTo, pkTo->Begin(), pkFrom->Begin(), pkFrom->End());
}
