// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Shows the visual effect that belongs to a key: moves the running one if it is of the wanted kind, otherwise
// starts a new one and enters it into both tables.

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
    __declspec(noalias) Iterator_0059d100 LowerBound(const Key_0059de10& kKey);
    // src: GUESS (confidence: low) [0x0059de10]
    Value_0059de10& Get(const Key_0059de10& kKey);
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
    Value_0059de90& operator[](const int& iSystem);
    char m_ac00[0x2c];
};
// src: GUESS (confidence: low)
struct Pose_0085bce0
{
    float m_afMatrix[4][4];  // src: GUESS (confidence: low)
    float m_fScale;          // +0x40, src: GUESS (confidence: low)
    int m_iKind;             // +0x44, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_0059f5e0
{
public:
    // src: GUESS (confidence: low) [0x005a2d70]
    void Move_005a2d70(unsigned int uiSystem, const Pose_0085bce0* pkPose);
    // src: GUESS (confidence: low) [0x005a6150]
    void Start_005a6150(int* piSystem, const Pose_0085bce0* pkPose);
};
// src: GUESS (confidence: low)
class System_0059e070
{
public:
    // src: GUESS (confidence: low) [0x0059e280]
    int Start_0059e280(const Key_0059de10& kKey, const Pose_0085bce0* pkPose);
    // src: GUESS (confidence: low) [0x0059e1e0]
    __declspec(noalias) void Remove_0059e1e0(const Iterator_0059d100& kWhere);
    char m_ac000[0xc8];
    Host_0059f5e0* m_pkHost;      // +0x0c8, src: GUESS (confidence: low)
    int m_i0cc;
    HashMap_0059de10 m_kFirst;    // +0x0d0, src: GUESS (confidence: low)
    Map_0059de90 m_kSecond;       // +0x0fc, src: GUESS (confidence: low)
};

int System_0059e070::Start_0059e280(const Key_0059de10& kKey, const Pose_0085bce0* pkPose)
{
    int iSystem = -1;
    if (m_pkHost)
    {
        Node_0059d100* const pkNode = m_kFirst.find(kKey).m_pkNode;
        Iterator_0059d100 kWhere(pkNode);
        if (pkNode != m_kFirst.m_pkHead)
        {
            if (pkNode->second.m_iKind == pkPose->m_iKind)
            {
                m_pkHost->Move_005a2d70(pkNode->second.m_iSystem, pkPose);
                return pkNode->second.m_iSystem;
            }
            Remove_0059e1e0(kWhere);
        }
        m_pkHost->Start_005a6150(&iSystem, pkPose);
        if (iSystem != -1)
        {
            Value_0059de10 kValue;
            kValue.m_iKind = pkPose->m_iKind;
            kValue.m_iSystem = iSystem;
            m_kFirst.Get(kKey) = kValue;
            m_kSecond[iSystem] = kKey;
        }
    }
    return iSystem;
}
