// c5d-cflags: -/EHsc -/GL
// Empties a mesh's tree of nodes: takes out everything below the root, gives the root back and forgets the nodes.

// src: GUESS (confidence: low)
enum { NONE_00838860 = 0x0fffffff };
// src: GUESS (confidence: low)
struct Node_00838520
{
    // src: GUESS (confidence: low)
    __forceinline void Reset()
    {
        m_uiPrevious = NONE_00838860;
        m_uiParent = NONE_00838860;
        m_uiLastChild = NONE_00838860;
        m_uiNext = 0x80000000;
    }

    unsigned int m_uiPrevious;   // or the next free one, src: GUESS (confidence: low)
    unsigned int m_uiNext;       // the top bit is set in a free node, src: GUESS (confidence: low)
    unsigned int m_uiLastChild;  // src: GUESS (confidence: low)
    unsigned int m_uiParent;     // src: GUESS (confidence: low)
    char m_ac10[0xa0];           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Nodes_00838860
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Destroy(Node_00838520* pkNodes, unsigned int uiNodes)
    {
        for (unsigned int i = 0; i < uiNodes; ++i)
            pkNodes[i].~Node_00838520();
    }
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        Destroy(m_pkData, m_uiSize);
        m_uiSize = 0;
    }

    Node_00838520* m_pkData;   // src: GUESS (confidence: low)
    unsigned int m_uiSize;     // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_008364a0
{
public:
    // src: GUESS (confidence: low) [0x008364a0]
    bool Release(unsigned int index);
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        m_uiFirstFree = NONE_00838860;
        m_kNodes.Clear();
        m_iUsed = 0;
    }

    unsigned int m_uiFirstFree;  // src: GUESS (confidence: low)
    int m_iUsed;                 // src: GUESS (confidence: low)
    Nodes_00838860 m_kNodes;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Tree_00838520
{
public:
    // src: GUESS (confidence: low) [0x00838520]
    void RemoveBelow(int iNode);
};
// src: GUESS (confidence: low)
class Mesh_00838cf0
{
public:
    // src: GUESS (confidence: low) [0x00838860]
    void FreeBlock();

private:
    // src: GUESS (confidence: low)
    __forceinline void RemoveAll()
    {
        if (m_uiRoot != NONE_00838860)
        {
            reinterpret_cast<Tree_00838520*>(this)->RemoveBelow(m_uiRoot);
            m_kPool.m_kNodes.m_pkData[m_uiRoot].Reset();
            m_kPool.Release(m_uiRoot);
            --m_iNodes;
            m_uiRoot = NONE_00838860;
            m_uiLast = NONE_00838860;
        }
    }

    Pool_008364a0 m_kPool;  // src: GUESS (confidence: low)
    int m_iNodes;           // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
    unsigned int m_uiRoot;  // src: GUESS (confidence: low)
};

void Mesh_00838cf0::FreeBlock()
{
    RemoveAll();
    m_kPool.Clear();
}
