// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Gives a visual effect a new key when its look has changed, unless that key is taken already.

// c5d-review: __declspec(noalias) on the table functions stands in for their bodies, which the original's compiler saw:
// they don't touch the caller's locals. The real templates' names are too long for the comparison's assembler.
// src: GUESS (confidence: low)
struct Look_0059e0c0
{
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const void* pvData, unsigned int uiSize, unsigned int uiCrc) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;
// src: GUESS (confidence: low)
struct Key_0059de10
{
    // src: GUESS (confidence: low)
    __forceinline Key_0059de10() {}
    // src: GUESS (confidence: low)
    __forceinline Key_0059de10(int iId, unsigned int uiHash) : m_iId(iId), m_uiHash(uiHash) {}
    // src: GUESS (confidence: low)
    __forceinline Key_0059de10(const int iId, const Look_0059e0c0& kLook)
        : m_iId(iId) { Look_0059e0c0 k = kLook; m_uiHash = g_kCrc32_00b48858.Update(&k, sizeof(k), 0xffffffff); }
    // src: GUESS (confidence: low)
    __forceinline bool operator==(const Key_0059de10& k) const { return m_uiHash == k.m_uiHash && m_iId == k.m_iId; }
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
    __declspec(noalias) Iterator_0059d100 LowerBound(const Key_0059de10& kKey);
    // src: GUESS (confidence: low) [0x0059d100]
    __declspec(noalias) Iterator_0059d100 Erase(Iterator_0059d100 kWhere);
    // src: GUESS (confidence: low) [0x0059de10]
    __declspec(noalias) Value_0059de10& Get(const Key_0059de10& kKey);
    char m_ac00[0x08];
    Node_0059d100* m_pkHead;  // +0x08, src: GUESS (confidence: low)
    char m_ac0c[0x20];
};
// src: GUESS (confidence: low)
struct Value_0059de90
{
    // src: GUESS (confidence: low)
    __forceinline Value_0059de90& operator=(const Key_0059de10& k)
    {
        if (this != (const Value_0059de90*)&k)
            m_kKey = k;
        return *this;
    }
    Key_0059de10 m_kKey;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_0059de90
{
public:
    // src: GUESS (confidence: low) [0x0059de90]
    __declspec(noalias) Value_0059de90& operator[](const int& iSystem);
    char m_ac00[0x2c];
};
// src: GUESS (confidence: low)
class System_0059e070
{
public:
    // src: GUESS (confidence: low) [0x0059e0c0]
    void ChangeKey_0059e0c0(Key_0059de10 kOld, const Look_0059e0c0& kLook);
    char m_ac000[0xcc];
    int m_iId;                    // +0x0cc, src: GUESS (confidence: low)
    HashMap_0059de10 m_kFirst;    // +0x0d0, src: GUESS (confidence: low)
    Map_0059de90 m_kSecond;       // +0x0fc, src: GUESS (confidence: low)
};

void System_0059e070::ChangeKey_0059e0c0(Key_0059de10 kOld, const Look_0059e0c0& kLook)
{
    const Key_0059de10 kNew(m_iId, kLook);
    if (kOld == kNew)
        return;
    Node_0059d100* const pkNode = m_kFirst.find(kOld).m_pkNode;
    Node_0059d100* const pkEnd = m_kFirst.m_pkHead;
    if (pkNode != pkEnd && m_kFirst.find(kNew).m_pkNode == pkEnd)
    {
        const Value_0059de10 kValue = pkNode->second;
        m_kFirst.Erase(Iterator_0059d100(pkNode));
        m_kFirst.Get(kNew) = kValue;
        m_kSecond[kValue.m_iSystem] = kNew;
    }
}
