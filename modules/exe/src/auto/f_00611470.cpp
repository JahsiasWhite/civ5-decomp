// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Draws one of a node's lists, for a plot; a node of its own is made for it, and given back, when none is asked for.
// src: GUESS (confidence: low)
// c5d-review: noalias on the iterator's constructor and on Free, so that the values stay in registers over those calls as in the exe.
enum { NOTHING_00611470 = 0xfffffff, NO_NODE_00611470 = 0xffff };

// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    HexVector_004c0190() {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}
    // src: GUESS (confidence: low)
    HexVector_004c0190 operator+(const HexVector_004c0190& o) const { return HexVector_004c0190(x + o.x, y + o.y,
            z + o.z); }

    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Node_0060eb60
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_ai14[2];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Owner_0060f0d0;

// src: GUESS (confidence: low)
struct Iterator_0060f0d0
{
    // src: GUESS (confidence: low) [0x0060f0d0]
    __declspec(noalias) Iterator_0060f0d0(unsigned int uiPosition, Owner_0060f0d0* pOwner);
    // src: GUESS (confidence: low)
    Iterator_0060f0d0(Owner_0060f0d0* pkOwner, unsigned int uiNext, unsigned int uiNode, unsigned int uiSlot)
    { m_pOwner = pkOwner; m_uiNode = uiNode; m_uiSlot = uiSlot; m_uiNext = uiNext; }

    Owner_0060f0d0* m_pOwner;  // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiNode;  // src: GUESS (confidence: low)
    unsigned int m_uiSlot;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Owner_0060f0d0 : public Node_0060eb60
{
    // src: GUESS (confidence: low)
    Iterator_0060f0d0 Begin()
    {
        if (m_uiFirst == NOTHING_00611470)
            return Iterator_0060f0d0(this, 0, NOTHING_00611470, 0);
        return Iterator_0060f0d0(m_uiFirst << 8, this);
    }
};

// src: GUESS (confidence: low)
template <class T> class FFastAllocator
{
public:
    // src: GUESS (confidence: low)
    __declspec(noalias) void Free(unsigned int uiIndex);

    unsigned int m_uiFirstEmpty;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    T* m_pkData;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Place_00611470
{
    // src: GUESS (confidence: low)
    Place_00611470(const HexVector_004c0190& kHex, int iKind, int iStyle) : m_kHex(kHex), m_iKind(iKind),
        m_iStyle(iStyle) {}

    HexVector_004c0190 m_kHex;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    int m_iStyle;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0060fbb0]
void DrawList_0060fbb0(Place_00611470 kPlace, Iterator_0060f0d0 it, int iUnknown);

// src: GUESS (confidence: low)
class Nodes_00611470
{
public:
    // src: GUESS (confidence: low) [0x00611470]
    void Draw(int iKind, unsigned int uiNode, const HexVector_004c0190& kHex, int iStyle);
    // src: GUESS (confidence: low) [0x006102d0]
    unsigned int MakeNode(int iKind);

private:
    int m_ai00[5];  // src: GUESS (confidence: low)
    FFastAllocator<Node_0060eb60> m_kNodes;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
template <class T> __forceinline const T& Ref_00611470(const T& t) { return t; }
// src: GUESS (confidence: low)
template <class T> __forceinline T Val_00611470(T t) { return t; }
void Nodes_00611470::Draw(int iKind, unsigned int uiNode, const HexVector_004c0190& kHex, int iStyle)
{
    bool bOwn = false;
    Place_00611470 kPlace(Ref_00611470(kHex), iKind, iStyle);
    if (uiNode == NO_NODE_00611470)
    {
        uiNode = MakeNode(iKind);
        bOwn = true;
    }
    Owner_0060f0d0& kNode = (Owner_0060f0d0&)m_kNodes.m_pkData[uiNode];
    DrawList_0060fbb0(kPlace, kNode.Begin(), Val_00611470(kNode.m_i10));
    if (bOwn)
        m_kNodes.Free(uiNode);
}
