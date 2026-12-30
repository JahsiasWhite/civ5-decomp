// c5d-cflags: -/EHsc -/GL
// c5d-review: noalias on NextValid stands in for the original compiler seeing that it does not change the tree.
// Places a tree of instances: the first one below its parent, or on its own if it has none, and then each of the ones
// below it at its place times its parent's.
// src: GUESS (confidence: low)
struct Matrix_004dc740
{
    // src: GUESS (confidence: low)
    float m[4][4];
};
// src: SDK [0x0080e73c]
extern "C" Matrix_004dc740* __stdcall D3DXMatrixMultiply(Matrix_004dc740* pOut, const Matrix_004dc740* pM1,
                                                         const Matrix_004dc740* pM2);

// src: GUESS (confidence: low)
struct Transform_004da900
{
    // src: GUESS (confidence: low)
    Matrix_004dc740 m_kLocal;
    // src: GUESS (confidence: low)
    Matrix_004dc740 m_kWorld;  // +0x40
    // src: GUESS (confidence: low)
    int m_i80;
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // +0x84
    // src: GUESS (confidence: low)
    int m_ai88[6];
};


// src: GUESS (confidence: low)
struct Node_004dc740
{
    // src: GUESS (confidence: low)
    int m_ai00[3];
    // src: GUESS (confidence: low)
    int m_iParent;  // +0x0c
    // src: GUESS (confidence: low)
    Transform_004da900 m_kInstance;  // +0x10
    // src: GUESS (confidence: low)
    __forceinline int GetParent() const { return m_iParent; }
};

// src: GUESS (confidence: low)
struct Host_0043e7d0;
// src: GUESS (confidence: low)
struct NodeIter_0043e7d0
{
    // src: GUESS (confidence: low)
    __forceinline NodeIter_0043e7d0(Host_0043e7d0* pkTree, int iNode) : m_host(pkTree), m_val(iNode) {}
    // src: GUESS (confidence: low)
    __forceinline NodeIter_0043e7d0(const NodeIter_0043e7d0& k) : m_host(k.m_host), m_val(k.m_val) {}
    // src: GUESS (confidence: low) [0x004dadf0]
    int FindNext();
    // src: GUESS (confidence: low)
    __forceinline NodeIter_0043e7d0& operator++()
    {
        if (m_val != 0xfffffff)
            m_val = FindNext();
        return *this;
    }
    // src: GUESS (confidence: low)
    Host_0043e7d0* m_host;
    // src: GUESS (confidence: low)
    int m_val;
};
// src: GUESS (confidence: low)
struct Host_0043e7d0
{
    // src: GUESS (confidence: low) [0x004dad90]
    __declspec(noalias) NodeIter_0043e7d0 NextValid(int index);
    // src: GUESS (confidence: low)
    int m_00;
    // src: GUESS (confidence: low)
    int m_04;
    // src: GUESS (confidence: low)
    Node_004dc740* m_pNodes;  // +0x08
};
// src: GUESS (confidence: low)
struct Mesh_004f5b80;

// src: GUESS (confidence: low)
class Scaler_004da900
{
public:
    // src: GUESS (confidence: low) [0x004da900]
    void Apply(Transform_004da900* pInstance, int iPass);
    // src: GUESS (confidence: low) [0x004da960]
    void ApplyWithParent(Transform_004da900* pInstance, const Transform_004da900* pParent, int iPass);
};

// src: GUESS (confidence: low)
class Pose_004dc740
{
public:
    // src: GUESS (confidence: low) [0x004dc740]
    void Mix(int iNode, Mesh_004f5b80* pkTree, void* pOut);
};

// src: GUESS (confidence: low)
__forceinline bool GetNextAbove_004dc740(int& iFound, const Node_004dc740* pNodes, int iNode)
{
    int iOther;
Up:
    iNode = pNodes[iNode].m_iParent;
    if (iNode == 0xfffffff)
        return false;
    iOther = pNodes[iNode].m_ai00[0];
    if (iOther == 0xfffffff)
        goto Up;
    iFound = iOther;
    return true;
}

// src: GUESS (confidence: low)
__forceinline bool GetNext_004dc740(int& iFound, const Node_004dc740* pNodes, int iNode)
{
    const int iChild = pNodes[iNode].m_ai00[2];
    if (iChild != 0xfffffff)
    {
        iFound = iChild;
        return true;
    }
    const int iNext = pNodes[iNode].m_ai00[0];
    if (iNext != 0xfffffff)
    {
        iFound = iNext;
        return true;
    }
    return GetNextAbove_004dc740(iFound, pNodes, iNode);
}

// src: GUESS (confidence: low)
inline int NodeIter_0043e7d0::FindNext()
{
    const Node_004dc740* pNodes = m_host->m_pNodes;
    int iFound;
    if (GetNext_004dc740(iFound, pNodes, m_val))
        return iFound;
    return 0xfffffff;
}

// src: GUESS (confidence: low)
void Pose_004dc740::Mix(int iNode, Mesh_004f5b80* pkTree, void* pOut)
{
    Host_0043e7d0* pkNodes = (Host_0043e7d0*)pkTree;
    NodeIter_0043e7d0 kNode(pkNodes, iNode);
    NodeIter_0043e7d0 kEnd = pkNodes->NextValid(iNode);
    Node_004dc740* const& pkFirst = pkNodes->m_pNodes;
    Node_004dc740* pNodes = pkFirst;
    int iParent = kNode.m_host->m_pNodes[iNode].GetParent();
    if (iParent != 0xfffffff)
        reinterpret_cast<Scaler_004da900*>(this)->ApplyWithParent(&kNode.m_host->m_pNodes[iNode].m_kInstance,
                                                                &pNodes[iParent].m_kInstance,
                                                                    (int)pOut);
    else
        reinterpret_cast<Scaler_004da900*>(this)->Apply(&kNode.m_host->m_pNodes[iNode].m_kInstance,
            (int)pOut);
    ++kNode;
    iParent = pkNodes->m_pNodes[kNode.m_val].GetParent();
    while (kNode.m_val != kEnd.m_val)
    {
        const int iNext = kNode.FindNext();
        Transform_004da900* pParent = &pNodes[iParent].m_kInstance;
        Transform_004da900* pInstance = &pkNodes->m_pNodes[kNode.m_val].m_kInstance;
        if (iNext != 0xfffffff)
            iParent = pNodes[iNext].GetParent();
        ++kNode;
        Matrix_004dc740 kWorld;
        D3DXMatrixMultiply(&kWorld, &pInstance->m_kLocal, &pParent->m_kWorld);
        pInstance->m_kWorld = kWorld;
    }
}
