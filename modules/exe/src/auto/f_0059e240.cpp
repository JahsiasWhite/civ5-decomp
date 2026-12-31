// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Ends the visual effect that belongs to a key, if there is one.

// c5d-review: __declspec(noalias) on the table functions stands in for their bodies, which the original's compiler saw:
// they don't touch the caller's locals. The real templates' names are too long for the comparison's assembler.
// src: GUESS (confidence: low)
struct Key_0059de10
{
    int m_iId;            // src: GUESS (confidence: low)
    unsigned int m_uiHash;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Value_0059de10
{
    // src: GUESS (confidence: low)
    Value_0059de10() {}
    int m_ai00[2];     // src: GUESS (confidence: low)
    int m_iKind;       // +0x08, src: GUESS (confidence: low)
    int m_iSystem;     // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0059d100
{
    Node_0059d100* m_pkNext;      // src: GUESS (confidence: low)
    Node_0059d100* m_pkPrevious;  // src: GUESS (confidence: low)
    Key_0059de10 first;           // src: LIB
    Value_0059de10 second;        // src: LIB
};
// src: GUESS (confidence: low)
class ConstIterator_0059d100
{
public:
    // src: GUESS (confidence: low)
    ConstIterator_0059d100() : m_pkNode(0) {}
    // src: GUESS (confidence: low)
    ConstIterator_0059d100(Node_0059d100* pkNode) : m_pkNode(pkNode) {}
    // src: GUESS (confidence: low)
    bool operator==(const ConstIterator_0059d100& k) const { return m_pkNode == k.m_pkNode; }
    // src: GUESS (confidence: low)
    bool operator!=(const ConstIterator_0059d100& k) const { return !(*this == k); }
    Node_0059d100* m_pkNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Iterator_0059d100 : public ConstIterator_0059d100
{
public:
    // src: GUESS (confidence: low)
    Iterator_0059d100() {}
    // src: GUESS (confidence: low)
    Iterator_0059d100(Node_0059d100* pkNode) : ConstIterator_0059d100(pkNode) {}
    // src: GUESS (confidence: low)
    Node_0059d100& operator*() const { return *m_pkNode; }
    // src: GUESS (confidence: low)
    Node_0059d100* operator->() const { return &**this; }
};
// src: GUESS (confidence: low)
class HashMap_0059de10
{
public:
    // src: GUESS (confidence: low)
    Iterator_0059d100 end() { return Iterator_0059d100(m_pkHead); }
    // src: GUESS (confidence: low)
    Iterator_0059d100 find(const Key_0059de10& kKey) { return LowerBound(kKey); }
    // src: GUESS (confidence: low) [0x0059ce50]
    Iterator_0059d100 LowerBound(const Key_0059de10& kKey);
    // src: GUESS (confidence: low) [0x0059de10]
    Value_0059de10& Get(const Key_0059de10& kKey);
    char m_ac00[0x08];  // src: GUESS (confidence: low)
    Node_0059d100* m_pkHead;  // +0x08, src: GUESS (confidence: low)
    char m_ac0c[0x20];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class System_0059e070
{
public:
    // src: GUESS (confidence: low) [0x0059e240]
    void OnRemoved_0059e240(Key_0059de10 kKey, int iUnused);
    // src: GUESS (confidence: low) [0x0059e1e0]
    __declspec(noalias) void Remove_0059e1e0(const Iterator_0059d100& kWhere);

    char m_ac000[0xd0];         // src: GUESS (confidence: low)
    HashMap_0059de10 m_kFirst;  // +0x0d0, src: GUESS (confidence: low)
};

void System_0059e070::OnRemoved_0059e240(Key_0059de10 kKey, int)
{
    Iterator_0059d100 kWhere(m_kFirst.find(kKey).m_pkNode);
    if (kWhere != m_kFirst.end())
        Remove_0059e1e0(kWhere);
}
