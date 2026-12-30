// c5d-cflags: -/EHsc -/GL
// Empties the city graphics' set of lists: gives back the meshes' buffers, lets go of the textures and frees the tree's nodes.
#include <vector>
#include <string.h>

// src: GUESS (confidence: low)
struct UnkRecord80_0313de88
{
    int m_iUnknown;  // src: GUESS (confidence: low)
    int m_iIndices;  // src: GUESS (confidence: low)
    int m_iVertices;  // src: GUESS (confidence: low)
    int m_ai0c[0x1d];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Game_00669660
{
public:
    // src: GUESS (confidence: low) [0x00822c20]
    void GetRecord(int iRecord, UnkRecord80_0313de88* pkRecord);
};
// src: GUESS (confidence: low)
class HandleUser_0082a0e0
{
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);
};
// src: GUESS (confidence: low)
class HandlePool_00580e70
{
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    int Release(int iHandle);
};
// src: GUESS (confidence: low)
class Textures_0044d0f0;
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low) [0x02ea5140]
extern HandlePool_00580e70 g_kVertexBuffers_02ea5140;
// src: GUESS (confidence: low) [0x02ef9700]
extern HandlePool_00580e70 g_kIndexBuffers_02ef9700;

// src: GUESS (confidence: low)
struct TextureRef_004d99f0
{
    // src: GUESS (confidence: low) [0x0082a120]
    ~TextureRef_004d99f0();
    char m_ac[0x30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void DestroyRange(TextureRef_004d99f0* pFirst, unsigned int uiCount)
{
    for (unsigned int i = 0; i < uiCount; ++i)
        pFirst[i].~TextureRef_004d99f0();
}
// src: GUESS (confidence: low)
struct TextureVector_004d99f0
{
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        DestroyRange(m_pData, m_uiSize);
        m_uiSize = 0;
    }
    TextureRef_004d99f0* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_00838520
{
    // src: GUESS (confidence: low)
    __forceinline bool IsFree() const { return ((unsigned char)((unsigned int)m_iNext >> 31) & 1) != 0; }
    int m_iPrevious;  // or the next free one;  // src: GUESS (confidence: low)
    int m_iNext;      // the top bit is set in a free node;  // src: GUESS (confidence: low)
    int m_iLastChild;  // src: GUESS (confidence: low)
    int m_iParent;  // src: GUESS (confidence: low)
    char m_ac10[0xa0];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Tree_00838520
{
public:
    // src: GUESS (confidence: low) [0x00838520]
    void RemoveBelow(int iNode);
    // src: GUESS (confidence: low)
    __forceinline void FreeNode(unsigned int uiNode)
    {
        Node_00838520& kNode = m_pkNodes[uiNode];
        if (kNode.IsFree())
        {
            if (uiNode < m_iFirstFree)
            {
                kNode.m_iPrevious = m_iFirstFree;
                m_iFirstFree = uiNode;
            }
            else
            {
                Node_00838520& kFree = m_pkNodes[m_iFirstFree];
                kNode.m_iPrevious = kFree.m_iPrevious;
                kFree.m_iPrevious = uiNode;
            }
            --m_iFree;
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        if (m_iRoot != 0x0fffffff)
        {
            RemoveBelow(m_iRoot);
            Node_00838520& kNode = m_pkNodes[m_iRoot];
            kNode.m_iPrevious = 0x0fffffff;
            kNode.m_iParent = 0x0fffffff;
            kNode.m_iLastChild = 0x0fffffff;
            kNode.m_iNext = 0x80000000;
            FreeNode(m_iRoot);
            --m_iNodes;
            m_iRoot = 0x0fffffff;
            m_iFirst = 0x0fffffff;
        }
        m_iFirstFree = 0x0fffffff;
        m_uiSize = 0;
        m_iFree = 0;
    }
    unsigned int m_iFirstFree;  // src: GUESS (confidence: low)
    int m_iFree;  // src: GUESS (confidence: low)
    Node_00838520* m_pkNodes;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiRoom;  // src: GUESS (confidence: low)
    int m_iNodes;  // +0x14, src: GUESS (confidence: low)
    int m_iFirst;  // +0x18, src: GUESS (confidence: low)
    int m_iRoot;   // +0x1c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Second_00838b40
{
    int m_ai00[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Fourth_00838b40
{
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lists_004d99f0
{
public:
    // src: GUESS (confidence: low) [0x00838b40]
    void Clear();
private:
    std::vector<int> m_kMeshes;  // src: GUESS (confidence: low)
    TextureVector_004d99f0 m_kTextures;       // +0x10, src: GUESS (confidence: low)
    std::vector<Second_00838b40> m_kSecond;   // +0x1c, src: GUESS (confidence: low)
    Tree_00838520 m_kTree;                    // +0x2c, src: GUESS (confidence: low)
    std::vector<Fourth_00838b40> m_kFourth;   // +0x4c, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00838b40]
void Lists_004d99f0::Clear()
{
    for (unsigned int ui = 0; ui < m_kMeshes.size(); ++ui)
    {
        UnkRecord80_0313de88 kRecord;
        ((Game_00669660*)g_pkTextures_0044d0f0)->GetRecord(m_kMeshes[ui], &kRecord);
        g_kVertexBuffers_02ea5140.Release(kRecord.m_iVertices);
        g_kIndexBuffers_02ef9700.Release(kRecord.m_iIndices);
        ((HandleUser_0082a0e0*)g_pkTextures_0044d0f0)->ReleaseHandle(m_kMeshes[ui]);
    }
    m_kMeshes.clear();
    m_kSecond.clear();
    m_kTextures.Clear();
    m_kFourth.clear();
    m_kTree.Clear();
}
