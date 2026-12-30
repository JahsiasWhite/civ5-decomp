// c5d-cflags: -/EHsc -/GL
// Places a tree of instances from the top down: each one at its own place times its parent's.
// src: GUESS (confidence: low)
struct Matrix_004f4440
{
    // src: GUESS (confidence: low)
    float m[4][4];
};
// src: SDK [0x0080e73c]
extern "C" Matrix_004f4440* __stdcall D3DXMatrixMultiply(Matrix_004f4440* pOut, const Matrix_004f4440* pM1,
                                                         const Matrix_004f4440* pM2);

// src: GUESS (confidence: low)
struct SceneInstance_004f4440
{
    // src: GUESS (confidence: low)
    Matrix_004f4440 m_kLocal;
    // src: GUESS (confidence: low)
    Matrix_004f4440 m_kWorld;  // +0x40
    // src: GUESS (confidence: low)
    int m_i80;
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // +0x84
    // src: GUESS (confidence: low)
    int m_ai88[6];
};

// src: GUESS (confidence: low)
struct Camera_004f4440;

// src: GUESS (confidence: low)
struct Node_004f4440
{
    // src: GUESS (confidence: low)
    int m_ai00[3];
    // src: GUESS (confidence: low)
    int m_iParent;  // +0x0c
    // src: GUESS (confidence: low)
    SceneInstance_004f4440 m_kInstance;  // +0x10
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
    Node_004f4440* m_pNodes;  // +0x08
};
// src: GUESS (confidence: low)
struct Mesh_004f5b80;


// src: GUESS (confidence: low)
class Pose_004f4440
{
public:
    // src: GUESS (confidence: low) [0x004f4440]
    void Mix(int iNode, Mesh_004f5b80* pkTree, void* pOut);
};

// src: GUESS (confidence: low)
__forceinline bool GetNextAbove_004f4440(int& iFound, const Node_004f4440* pNodes, int iNode)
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
__forceinline bool GetNext_004f4440(int& iFound, const Node_004f4440* pNodes, int iNode)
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
    return GetNextAbove_004f4440(iFound, pNodes, iNode);
}

// src: GUESS (confidence: low)
inline int NodeIter_0043e7d0::FindNext()
{
    const Node_004f4440* pNodes = m_host->m_pNodes;
    int iFound;
    if (GetNext_004f4440(iFound, pNodes, m_val))
        return iFound;
    return 0xfffffff;
}

// src: GUESS (confidence: low)
void Pose_004f4440::Mix(int iNode, Mesh_004f5b80* pkTree, void* pOut)
{
    Host_0043e7d0* pkNodes = (Host_0043e7d0*)pkTree;
    NodeIter_0043e7d0 kNode(pkNodes, iNode);
    NodeIter_0043e7d0 kEnd = pkNodes->NextValid(iNode);
    Node_004f4440* pNodes = pkNodes->m_pNodes;
    int iParent = kNode.m_host->m_pNodes[iNode].GetParent();
    SceneInstance_004f4440* pFirst = &kNode.m_host->m_pNodes[iNode].m_kInstance;
    if (iParent != 0xfffffff)
    {
        Matrix_004f4440 kWorld;
        D3DXMatrixMultiply(&kWorld, &pFirst->m_kLocal, &pNodes[iParent].m_kInstance.m_kWorld);
        pFirst->m_kWorld = kWorld;
    }
    else
        pFirst->m_kWorld = pFirst->m_kLocal;
    ++kNode;
    iParent = pkNodes->m_pNodes[kNode.m_val].GetParent();
    while (kNode.m_val != kEnd.m_val)
    {
        const int iNext = kNode.FindNext();
        SceneInstance_004f4440* pParent = &pNodes[iParent].m_kInstance;
        SceneInstance_004f4440* pInstance = &pkNodes->m_pNodes[kNode.m_val].m_kInstance;
        if (iNext != 0xfffffff)
            iParent = pNodes[iNext].GetParent();
        ++kNode;
        Matrix_004f4440 kWorld;
        D3DXMatrixMultiply(&kWorld, &pInstance->m_kLocal, &pParent->m_kWorld);
        pInstance->m_kWorld = kWorld;
    }
}
