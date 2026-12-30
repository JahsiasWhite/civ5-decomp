// c5d-cflags: -/EHsc -/GL
// Makes an instance of a model: its tree of nodes, and an entry for each of its meshes. Gives false when that fails.
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low) [0x00951018]
extern const char g_szFile_004e2bd0[];
// src: GUESS (confidence: low)
struct Order_008504c0
{
    virtual bool IsLess(int iFirst, int iSecond) const;  // src: GUESS (confidence: low)
};
#include <vector>
// src: GUESS (confidence: low)
struct Host_0043e7d0;
// src: GUESS (confidence: low)
struct Node_0056e8e0;
// src: GUESS (confidence: low)
struct NodeIter_0043e7d0
{
    // src: GUESS (confidence: low)
    __forceinline NodeIter_0043e7d0(Host_0043e7d0* pkTree, int iNode) : m_host(pkTree), m_val(iNode) {}
    // src: GUESS (confidence: low)
    __forceinline NodeIter_0043e7d0(const NodeIter_0043e7d0& k) : m_host(k.m_host), m_val(k.m_val) {}
    // src: GUESS (confidence: low)
    __forceinline Node_0056e8e0& operator*() const;
    // src: GUESS (confidence: low) [0x004dadf0]
    int FindNext();
    __forceinline NodeIter_0043e7d0& operator++()
    {
        if (m_val != 0xfffffff)
            m_val = FindNext();
        return *this;
    }  // src: GUESS (confidence: low)
    Host_0043e7d0* m_host;  // src: GUESS (confidence: low)
    int m_val;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0056e8e0
{
    int m_iNext;                  // src: GUESS (confidence: low)
    int m_i04;
    int m_iChild;                 // +0x08, src: GUESS (confidence: low)
    int m_iParent;                // +0x0c, src: GUESS (confidence: low)
    char m_ac10[0x84];
    int m_iFlags;                 // +0x94, src: GUESS (confidence: low)
    char m_ac98[6];
    unsigned short m_usMaterial;  // +0x9e, src: GUESS (confidence: low)
    unsigned short m_usGroup;     // +0xa0, src: GUESS (confidence: low)
    char m_aca2[0xe];
};
// src: GUESS (confidence: low)
struct Host_0043e7d0
{
    // src: GUESS (confidence: low) [0x004dad90]
    NodeIter_0043e7d0 NextValid(int index);
    int m_00;
    int m_04;
    Node_0056e8e0* m_pkNodes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_0056e8e0
{
    char m_ac00[0x10];
    int m_iMesh;                  // +0x10, src: GUESS (confidence: low)
    char m_ac14[0x1e];
    unsigned short m_usBone;      // +0x32, src: GUESS (confidence: low)
    unsigned short m_usMaterial;  // +0x34, src: GUESS (confidence: low)
    unsigned short m_usGroup;     // +0x36, src: GUESS (confidence: low)
    char m_ac38[8];
};
// src: GUESS (confidence: low)
struct Asset_0056e8e0
{
    char m_ac00[0x1c];
    std::vector<Item_0056e8e0> m_kItems;  // +0x1c, src: GUESS (confidence: low)
    char m_ac2c[0x48];
    int* m_piMaterials;    // +0x74, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Layout_004e85b0
{
public:
    // src: GUESS (confidence: low) [0x004e85b0]
    bool Build(const Asset_0056e8e0* pkAsset, Host_0043e7d0* pkTree, unsigned char ucFlags, void* pBuffer);
    int m_ai00[6];
};
// src: GUESS (confidence: low)
class EntryTable_0084d840
{
public:
    // src: GUESS (confidence: low) [0x0084d840]
    void Init(unsigned int uiEntries);
};
// src: GUESS (confidence: low)
class FieldOwner_0053a990
{
public:
    // src: GUESS (confidence: low) [0x007ba8d0]
    void SetField38(int iValue);
};
// src: GUESS (confidence: low)
class AssetInstance_0084d8f0
{
public:
    // src: GUESS (confidence: low) [0x0084d8f0]
    bool Reserve(unsigned int uiCount);
};
// src: GUESS (confidence: low)
class Unk_008ed270;
// src: GUESS (confidence: low)
class HandlerMaker_0084fe20;
// src: GUESS (confidence: low)
class Models_0084fe20
{
public:
    // src: GUESS (confidence: low) [0x00850070]
    void Add(Unk_008ed270* pkMaterial, unsigned int uiGroup, int iMesh, unsigned short usNode,
             HandlerMaker_0084fe20* pkMaker);
};
// src: GUESS (confidence: low)
class Sorter_008504f0
{
public:
    // src: GUESS (confidence: low) [0x008504f0]
    int Sort(int iMaterial, int iGroup, int iMesh, int iNode);
};
// src: GUESS (confidence: low)
class Instance_004e8950
{
public:
    // src: GUESS (confidence: low) [0x008507b0]
    Instance_004e8950(int iA, int iB);
    virtual ~Instance_004e8950();  // src: GUESS (confidence: low)
    int m_ai04[33];
    int m_iTree;  // +0x88, src: GUESS (confidence: low)
    int m_ai8c[19];
};
// src: GUESS (confidence: low)
class Instance_0056e8e0 : public Instance_004e8950
{
public:
    // src: GUESS (confidence: low)
    Instance_0056e8e0() : Instance_004e8950(0, 1) {}
    // src: GUESS (confidence: low)
    virtual ~Instance_0056e8e0();
    int m_iD8;
};
// src: GUESS (confidence: low)
struct Holder_0056e8e0
{
    // src: GUESS (confidence: low) [0x00850d90]
    int GetMesh();
    const Asset_0056e8e0* m_pkAsset;  // src: GUESS (confidence: low)
    Instance_004e8950* m_pkInstance;  // src: GUESS (confidence: low)
    int m_ai08[2];
    Host_0043e7d0 m_kTree;  // +0x10, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Models_0056e8e0
{
public:
    // src: GUESS (confidence: low) [0x0056e8e0]
    bool Create(const Asset_0056e8e0* pkAsset, Holder_0056e8e0& kHolder, unsigned char ucFlags, int iOwner,
                const Order_008504c0* pkOrder);
};

// src: GUESS (confidence: low)
__forceinline Node_0056e8e0& NodeIter_0043e7d0::operator*() const { return m_host->m_pkNodes[m_val]; }
// src: GUESS (confidence: low)
__forceinline bool GetNextAbove_0056e8e0(int& iFound, const Node_0056e8e0* pNodes, int iNode)
{
    int iOther;
Up:
    iNode = pNodes[iNode].m_iParent;
    if (iNode == 0xfffffff)
        return false;
    iOther = pNodes[iNode].m_iNext;
    if (iOther == 0xfffffff)
        goto Up;
    iFound = iOther;
    return true;
}

// src: GUESS (confidence: low)
__forceinline bool GetNext_0056e8e0(int& iFound, const Node_0056e8e0* pNodes, int iNode)
{
    const int iChild = pNodes[iNode].m_iChild;
    if (iChild != 0xfffffff)
    {
        iFound = iChild;
        return true;
    }
    const int iNext = pNodes[iNode].m_iNext;
    if (iNext != 0xfffffff)
    {
        iFound = iNext;
        return true;
    }
    return GetNextAbove_0056e8e0(iFound, pNodes, iNode);
}

// src: GUESS (confidence: low)
inline int NodeIter_0043e7d0::FindNext()
{
    const Node_0056e8e0* pNodes = m_host->m_pkNodes;
    int iFound;
    if (GetNext_0056e8e0(iFound, pNodes, m_val))
        return iFound;
    return 0xfffffff;
}

// src: GUESS (confidence: low)
bool Models_0056e8e0::Create(const Asset_0056e8e0* pkAsset, Holder_0056e8e0& kHolder, unsigned char ucFlags, int iOwner,
                             const Order_008504c0* pkOrder)
{
    kHolder.m_pkInstance = new(1, g_szFile_004e2bd0, 0x407, 0x1c, 0) Instance_0056e8e0();
    if (!kHolder.m_pkInstance)
        return false;
    Layout_004e85b0 kLayout;
    if (!kLayout.Build(pkAsset, &kHolder.m_kTree, ucFlags, 0))
    {
        delete kHolder.m_pkInstance;
        kHolder.m_pkInstance = 0;
        return false;
    }
    kHolder.m_pkAsset = pkAsset;
    const int iTree = kHolder.GetMesh();
    kHolder.m_pkInstance->m_iTree = iTree;
    ((FieldOwner_0053a990*)kHolder.m_pkInstance)->SetField38(iOwner);
    int iBone = -1;
    Order_008504c0 kOrder;
    if (!pkOrder)
        pkOrder = &kOrder;
    const unsigned int& uiItems = pkAsset->m_kItems.size();
    unsigned int uiEntries = 0;
    for (unsigned int i = 0; i < uiItems; ++i)
    {
        if (pkAsset->m_kItems[i].m_usBone != iBone)
            ++uiEntries;
    }
    if (uiItems == 0)
    {
        NodeIter_0043e7d0 kNode(&kHolder.m_kTree, 0);
        NodeIter_0043e7d0 kEnd = kHolder.m_kTree.NextValid(0);
        while (kNode.m_val != kEnd.m_val)
        {
            if (kNode.m_host->m_pkNodes[kNode.m_val].m_iFlags & 0x40000)
                ++uiEntries;
            ++kNode;
        }
    }
    ((EntryTable_0084d840*)kHolder.m_pkInstance)->Init(uiEntries);
    for (unsigned int i = 0; i < uiItems; ++i)
    {
        const Item_0056e8e0& kItem = pkAsset->m_kItems[i];
        if (kItem.m_usBone != iBone)
        {
            iBone = kItem.m_usBone;
            ((Models_0084fe20*)kHolder.m_pkInstance)->Add((Unk_008ed270*)pkAsset->m_piMaterials[kItem.m_usMaterial],
                kItem.m_usGroup, kItem.m_iMesh, 0, (HandlerMaker_0084fe20*)pkOrder);
        }
    }
    if (uiItems == 0)
    {
        NodeIter_0043e7d0 kNode(&kHolder.m_kTree, 0);
        const NodeIter_0043e7d0& kEnd = kHolder.m_kTree.NextValid(0);
        while (kNode.m_val != kEnd.m_val)
        {
            if ((*kNode).m_iFlags & 0x40000)
                ((Sorter_008504f0*)kHolder.m_pkInstance)->Sort(pkAsset->m_piMaterials[(*kNode).m_usMaterial],
                    (*kNode).m_usGroup, kNode.m_val, 0);
            ++kNode;
        }
    }
    return true;
}
