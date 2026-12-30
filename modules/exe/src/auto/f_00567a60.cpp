// c5d-cflags: -/EHsc -/GL
// Places a tree of instances: the first one below its parent, or on its own if it has none, and then each of the ones
// below it at its place times its parent's.
// src: GUESS (confidence: low)
struct Matrix_00567a60
{
    // src: GUESS (confidence: low)
    float m[4][4];
};
// src: SDK [0x0080e73c]
extern "C" Matrix_00567a60* __stdcall D3DXMatrixMultiply(Matrix_00567a60* pOut, const Matrix_00567a60* pM1,
                                                         const Matrix_00567a60* pM2);

// src: GUESS (confidence: low)
struct SceneInstance_005030b0
{
    // src: GUESS (confidence: low)
    Matrix_00567a60 m_kLocal;
    // src: GUESS (confidence: low)
    Matrix_00567a60 m_kWorld;  // +0x40
    // src: GUESS (confidence: low)
    int m_i80;
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // +0x84
    // src: GUESS (confidence: low)
    int m_ai88[6];
};

// src: GUESS (confidence: low)
struct Node_00567a60
{
    // src: GUESS (confidence: low)
    int m_ai00[3];
    // src: GUESS (confidence: low)
    int m_iParent;  // +0x0c
    // src: GUESS (confidence: low)
    SceneInstance_005030b0 m_kInstance;  // +0x10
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
    NodeIter_0043e7d0 NextValid(int index);
    // src: GUESS (confidence: low)
    int m_00;
    // src: GUESS (confidence: low)
    int m_04;
    // src: GUESS (confidence: low)
    Node_00567a60* m_pNodes;  // +0x08
};
// src: GUESS (confidence: low)
struct Mesh_004f5b80;

// src: GUESS (confidence: low)
class InstanceDrawer_005030b0
{
public:
    // src: GUESS (confidence: low) [0x00566fb0]
    void Place(SceneInstance_005030b0* pInstance, SceneInstance_005030b0* pParent, int iPass);
    // src: GUESS (confidence: low) [0x00567010]
    void PlaceRoot(SceneInstance_005030b0* pInstance, int iPass);
    // src: GUESS (confidence: low) [0x0084b570]
    void Draw_0084b570(SceneInstance_005030b0* pInstance, SceneInstance_005030b0* pParent, int iPass);
    // src: GUESS (confidence: low) [0x00567a60]
    void PlaceTree(int iNode, Mesh_004f5b80* pkTree, int iPass);
};

// src: GUESS (confidence: low)
__forceinline bool GetNextAbove_00567a60(int& iFound, const Node_00567a60* pNodes, int iNode)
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
__forceinline bool GetNext_00567a60(int& iFound, const Node_00567a60* pNodes, int iNode)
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
    return GetNextAbove_00567a60(iFound, pNodes, iNode);
}

// src: GUESS (confidence: low)
inline int NodeIter_0043e7d0::FindNext()
{
    const Node_00567a60* pNodes = m_host->m_pNodes;
    int iFound;
    if (GetNext_00567a60(iFound, pNodes, m_val))
        return iFound;
    return 0xfffffff;
}

// src: GUESS (confidence: low)
void InstanceDrawer_005030b0::PlaceTree(int iNode, Mesh_004f5b80* pkTree, int iPass)
{
    Host_0043e7d0* pkNodes = (Host_0043e7d0*)pkTree;
    NodeIter_0043e7d0 kNode(pkNodes, iNode);
    NodeIter_0043e7d0 kEnd = pkNodes->NextValid(iNode);
    Node_00567a60* pNodes = pkNodes->m_pNodes;
    int iParent = kNode.m_host->m_pNodes[iNode].GetParent();
    if (iParent != 0xfffffff)
        Place(&kNode.m_host->m_pNodes[iNode].m_kInstance, &pNodes[iParent].m_kInstance, iPass);
    else
        PlaceRoot(&kNode.m_host->m_pNodes[iNode].m_kInstance, iPass);
    ++kNode;
    iParent = pkNodes->m_pNodes[kNode.m_val].GetParent();
    while (kNode.m_val != kEnd.m_val)
    {
        const int iNext = kNode.FindNext();
        SceneInstance_005030b0* pParent = &pNodes[iParent].m_kInstance;
        SceneInstance_005030b0* pInstance = &pkNodes->m_pNodes[kNode.m_val].m_kInstance;
        if (iNext != 0xfffffff)
            iParent = pNodes[iNext].GetParent();
        ++kNode;
        if (pInstance->m_uiFlags & 0x40000)
            Draw_0084b570(pInstance, pParent, iPass);
        else
        {
            Matrix_00567a60 kWorld;
            D3DXMatrixMultiply(&kWorld, &pInstance->m_kLocal, &pParent->m_kWorld);
            pInstance->m_kWorld = kWorld;
        }
    }
}
