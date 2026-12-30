// c5d-cflags: -/EHsc -/GL
// Adds the attachments of a unit's model to its mesh: copies the parts of every attachment that belong to the same
// material, gives them a node of their own with the nodes below it, and puts that node where the attachment stands.
#include <vector>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FSTLBlockAllocatorMT.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];

// FireWorks' tagged STL allocator (FSTLBlockAllocatorMT.h): every allocation goes to the
// aligned allocator with its pool tag. Only what std::set needs.
// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_type, unsigned int uAlignment = __alignof(T)>
class FSTL_Tagged_Allocator
{
public:
    typedef T value_type;
    typedef T* pointer;
    typedef const T* const_pointer;
    typedef T& reference;
    typedef const T& const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;

    // src: SDK
    template <typename U> struct rebind
    {
        typedef FSTL_Tagged_Allocator<U, uBlockCountT, pool_type, uAlignment> other;
    };

    // src: SDK
    FSTL_Tagged_Allocator() {}
    // src: SDK
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator&) {}
    // src: SDK
    template <typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&) {}

    // src: SDK
    pointer allocate(size_type nCount)
    {
        // Every block comes from the aligned allocator, tagged with this allocator's pool.
        const unsigned int uAlign = uAlignment ? uAlignment : __alignof(T);
        return (pointer)FireMallocAligned(sizeof(T) * nCount, uAlign, g_szFile_00a16e20, 411, pool_type, 0);
    }
    // src: SDK
    void deallocate(pointer pMemory, size_type) { FireFreeAligned(pMemory); }
    // src: SDK
    void construct(pointer pMemory, const T& rValue) { ::new (pMemory) T(rValue); }
    // src: SDK
    void destroy(pointer pObject) { pObject->~T(); }
    // src: SDK
    size_type max_size() const
    {
        const size_type nMost = (size_type)-1 / sizeof(T);
        return nMost != 0 ? nMost : 1;
    }
};

// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_typeT, unsigned int uAlignmentT,
          typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
inline bool operator==(const FSTL_Tagged_Allocator<T, uBlockCountT, pool_typeT, uAlignmentT>&,
                       const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&)
{
    return true;
}

// What a mesh is drawn with; only the sizes matter here.
// src: GUESS (confidence: low)
struct Bone_005cac60
{
    int m_i;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector_005cac60
{
    // src: GUESS (confidence: low)
    __forceinline Vector_005cac60() {}
    // src: GUESS (confidence: low)
    __forceinline Vector_005cac60(const Vector_005cac60& k) : x(k.x), y(k.y), z(k.z), w(k.w) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part_005cac60
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetStreams() const { return m_usExtraStreams + 1; }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetVectors() const { return m_uiVectorBytes / GetStreams() / 16 * GetStreams(); }
    int m_i00;  // src: GUESS (confidence: low)
    unsigned short m_us04;  // src: GUESS (confidence: low)
    unsigned short m_us060 : 14;  // src: GUESS (confidence: low)
    unsigned short m_usExtraStreams : 2;  // src: GUESS (confidence: low)
    int m_ai08[2];  // src: GUESS (confidence: low)
    unsigned int m_uiNode;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    unsigned int m_uiFirstVector;  // src: GUESS (confidence: low)
    unsigned int m_uiVectorBytes;  // src: GUESS (confidence: low)
    int m_ai20[4];  // src: GUESS (confidence: low)
    unsigned short m_us30;  // src: GUESS (confidence: low)
    unsigned short m_usBone;  // src: GUESS (confidence: low)
    unsigned short m_us34;  // src: GUESS (confidence: low)
    unsigned short m_usMaterial;  // src: GUESS (confidence: low)
    unsigned short m_usVectors;  // src: GUESS (confidence: low)
    unsigned short m_us3a;  // src: GUESS (confidence: low)
    int m_i3c;  // src: GUESS (confidence: low)
};
typedef std::vector<Bone_005cac60, FSTL_Tagged_Allocator<Bone_005cac60, 0, 29, 128> > Bones_005cac60;
typedef std::vector<Part_005cac60, FSTL_Tagged_Allocator<Part_005cac60, 0, 29, 128> > Parts_005cac60;
typedef std::vector<Vector_005cac60, FSTL_Tagged_Allocator<Vector_005cac60, 0, 29, 128> > Vectors_005cac60;
// Compiled in other files.
// src: GUESS (confidence: low)
template <> void Bones_005cac60::reserve(size_type);
// src: GUESS (confidence: low)
template <> void Parts_005cac60::reserve(size_type);
// src: GUESS (confidence: low)
template <> void Vectors_005cac60::reserve(size_type);
namespace stdext
{
// src: GUESS (confidence: low)
template <> Vector_005cac60* unchecked_copy(Vector_005cac60*, Vector_005cac60*, Vector_005cac60*);
// src: GUESS (confidence: low)
template <> Vector_005cac60* _Unchecked_move_backward(Vector_005cac60*, Vector_005cac60*, Vector_005cac60*);
}
namespace std
{
// src: GUESS (confidence: low)
template <> void fill(Vector_005cac60*, Vector_005cac60*, const Vector_005cac60&);
}

// src: GUESS (confidence: low)
enum { NO_NODE_005cac60 = 0x0fffffff };
// src: GUESS (confidence: low)
struct Matrix_005cac60
{
    // src: GUESS (confidence: low)
    __forceinline void SetIdentity()
    {
        _12 = _13 = _14 = _21 = _23 = _24 = _31 = _32 = _34 = _41 = _42 = _43 = 0.0f;
        _11 = _22 = _33 = _44 = 1.0f;
    }

    float _11, _12, _13, _14;  // src: GUESS (confidence: low)
    float _21, _22, _23, _24;  // src: GUESS (confidence: low)
    float _31, _32, _33, _34;  // src: GUESS (confidence: low)
    float _41, _42, _43, _44;  // src: GUESS (confidence: low)
};
// What a node holds: two transforms and some ids.
// src: GUESS (confidence: low)
__declspec(align(16)) struct Body_005cac60
{
    // src: GUESS (confidence: low)
    __forceinline Body_005cac60() : m_uiHash(0), m_usDrawn(0xffff), m_usPartBone(0xffff),
        m_usBone(0xffff), m_usGroup(0xffff), m_usIndex(0xffff)
    {
        m_uiFlags = 0x20000;
        m_kFirst.SetIdentity();
        m_kSecond.SetIdentity();
    }
    Matrix_005cac60 m_kFirst;  // src: GUESS (confidence: low)
    Matrix_005cac60 m_kSecond;  // src: GUESS (confidence: low)
    unsigned int m_uiHash;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    unsigned short m_usDrawn;  // src: GUESS (confidence: low)
    unsigned short m_usPartBone;  // src: GUESS (confidence: low)
    unsigned short m_usBone;  // src: GUESS (confidence: low)
    unsigned short m_usGroup;  // src: GUESS (confidence: low)
    unsigned short m_usIndex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct SlotFlags_005cac60
{
    unsigned int m_uiIndex : 31;  // src: GUESS (confidence: low)
    unsigned int m_bDeleted : 1;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_005cac60
{
    // src: GUESS (confidence: low)
    __forceinline Node_005cac60() : m_uiSlotNext(NO_NODE_005cac60), m_uiSlotPrev(NO_NODE_005cac60),
        m_uiPrev(NO_NODE_005cac60), m_uiNext(NO_NODE_005cac60) {}
    // src: GUESS (confidence: low)
    __forceinline bool IsDeleted() const { return m_kLink.m_bDeleted; }

    unsigned int m_uiSlotNext;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    union
    {
        unsigned int m_uiSlotPrev;  // src: GUESS (confidence: low)
        SlotFlags_005cac60 m_kLink;  // src: GUESS (confidence: low)
    };
    unsigned int m_uiPrev;  // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    Body_005cac60 m_kBody;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Nodes_005cac60;
// A place in the tree of nodes.
// src: GUESS (confidence: low)
struct NodeIter_005cac60
{
    // src: GUESS (confidence: low)
    __forceinline NodeIter_005cac60() {}
    // src: GUESS (confidence: low)
    __forceinline NodeIter_005cac60(const Nodes_005cac60* pkNodes, unsigned int uiNode) : m_pkNodes(pkNodes),
        m_uiNode(uiNode) {}
    // src: GUESS (confidence: low)
    __forceinline NodeIter_005cac60(const NodeIter_005cac60& k) : m_pkNodes(k.m_pkNodes), m_uiNode(k.m_uiNode) {}
    // src: GUESS (confidence: low) [0x004dadf0]
    unsigned int FindNext();
    // src: GUESS (confidence: low)
    __forceinline NodeIter_005cac60& operator++()
    {
        if (m_uiNode != NO_NODE_005cac60)
            m_uiNode = FindNext();
        return *this;
    }

    const Nodes_005cac60* m_pkNodes;  // src: GUESS (confidence: low)
    unsigned int m_uiNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct NodeSlots_005cac60
{
    // src: GUESS (confidence: low) [0x004e4540]
    void SetSize(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline void Reserve(unsigned int uiSize)
    {
        if (uiSize > m_uiCurrMaxSize)
            SetSize(uiSize);
    }
    Node_005cac60* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Nodes_005cac60
{
    // src: GUESS (confidence: low) [0x004e5cd0]
    unsigned int PushBack(const Node_005cac60& kNode);
    // src: GUESS (confidence: low) [0x004dad90]
    NodeIter_005cac60 NextValid(unsigned int uiNode) const;
    // src: GUESS (confidence: low)
    __forceinline bool IsUsed(unsigned int ui) const { return ui < m_kSlots.m_uiCurrSize && !m_kSlots.m_pData[ui].IsDeleted(); }

    unsigned int m_uiFirstEmpty;  // src: GUESS (confidence: low)
    unsigned int m_uiNumAllocated;  // src: GUESS (confidence: low)
    NodeSlots_005cac60 m_kSlots;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004e5c20]
unsigned int AddChild_005cac60(Nodes_005cac60* pkNodes, unsigned int uiParent, const Node_005cac60& kNode);
// src: GUESS (confidence: low)
class Handles_005cac60
{
public:
    // src: GUESS (confidence: low) [0x004dd220]
    void Assign(const Handles_005cac60& k);
    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Mesh_005cac60
{
    Bones_005cac60 m_kBones;  // src: GUESS (confidence: low)
    Handles_005cac60 m_kHandles;  // src: GUESS (confidence: low)
    Parts_005cac60 m_kParts;  // src: GUESS (confidence: low)
    Nodes_005cac60 m_kNodes;  // src: GUESS (confidence: low)
    Vectors_005cac60 m_kVectors;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005628a0]
Part_005cac60* CopyPart_005cac60(const Mesh_005cac60& kFrom, Mesh_005cac60& kTo, unsigned int uiPart,
                                 unsigned int uiFirstBone);
// src: GUESS (confidence: low)
struct Attachment_005cac60
{
    int m_iPlace;  // src: GUESS (confidence: low)
    unsigned int m_uiFirstPart;  // src: GUESS (confidence: low)
    unsigned int m_uiParts;  // src: GUESS (confidence: low)
    int m_ai0c[3];  // src: GUESS (confidence: low)
};
// The attachments of a model.
// src: GUESS (confidence: low)
class Attachments_005cac60
{
public:
    // src: GUESS (confidence: low) [0x005c7a50]
    int GetTotal() const;
    // src: GUESS (confidence: low) [0x005c7ab0]
    int GetTotal0c() const;
    // src: GUESS (confidence: low) [0x005c7b10]
    int GetTotal10() const;
    // src: GUESS (confidence: low) [0x005c7b70]
    int GetTotal14() const;
    // src: GUESS (confidence: low) [0x005c7d90]
    void Place(int iAttachment, Body_005cac60* pkBody);

    Attachment_005cac60* m_pkAttachments;  // src: GUESS (confidence: low)
    int m_ai04[4];  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiFirstBone;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
__forceinline bool GetNextAbove_005cac60(unsigned int& uiFound, const Node_005cac60* pkNodes, unsigned int uiNode)
{
    unsigned int uiOther;
Up:
    uiNode = pkNodes[uiNode].m_uiNext;
    if (uiNode == NO_NODE_005cac60)
        return false;
    uiOther = pkNodes[uiNode].m_uiSlotNext;
    if (uiOther == NO_NODE_005cac60)
        goto Up;
    uiFound = uiOther;
    return true;
}
// src: GUESS (confidence: low)
__forceinline bool GetNext_005cac60(unsigned int& uiFound, const Node_005cac60* pkNodes, unsigned int uiNode)
{
    const unsigned int uiChild = pkNodes[uiNode].m_uiPrev;
    if (uiChild != NO_NODE_005cac60)
    {
        uiFound = uiChild;
        return true;
    }
    const unsigned int uiNext = pkNodes[uiNode].m_uiSlotNext;
    if (uiNext != NO_NODE_005cac60)
    {
        uiFound = uiNext;
        return true;
    }
    return GetNextAbove_005cac60(uiFound, pkNodes, uiNode);
}
// src: GUESS (confidence: low)
inline unsigned int NodeIter_005cac60::FindNext()
{
    const Node_005cac60* pkNodes = m_pkNodes->m_kSlots.m_pData;
    unsigned int uiFound;
    if (GetNext_005cac60(uiFound, pkNodes, m_uiNode))
        return uiFound;
    return NO_NODE_005cac60;
}

// src: GUESS (confidence: low)
inline NodeIter_005cac60 Nodes_005cac60::NextValid(unsigned int uiNode) const
{
    const Node_005cac60* pkNodes = m_kSlots.m_pData;
    const Node_005cac60* pkNode = &pkNodes[uiNode];
    unsigned int uiFound = pkNode->m_uiSlotNext;
    if (uiFound == NO_NODE_005cac60)
    {
        do
        {
            const unsigned int uiNext = pkNode->m_uiNext;
            if (uiNext == NO_NODE_005cac60)
                return NodeIter_005cac60(this, NO_NODE_005cac60);
            pkNode = &pkNodes[uiNext];
            uiFound = pkNode->m_uiSlotNext;
        } while (uiFound == NO_NODE_005cac60);
    }
    return NodeIter_005cac60(this, uiFound);
}
// src: GUESS (confidence: low)
template <class T> __forceinline const T& At_005cac60(const T* const& pk, const unsigned int& ui) { return pk[ui]; }
// src: GUESS (confidence: low)
__forceinline bool IsOfMaterial_005cac60(unsigned int ui, const Part_005cac60& k) { return ui == k.m_usMaterial; }
// src: GUESS (confidence: low) [0x005cac60]
bool AddAttachments_005cac60(const Mesh_005cac60& kFrom, Mesh_005cac60& kTo, Attachments_005cac60& kAttachments)
{
    if (kFrom.m_kParts.size() == 0)
        return false;
    const unsigned int uiFromParts = kFrom.m_kParts.size();
    const unsigned int uiBones = kTo.m_kBones.size();
    const unsigned int uiVectors = kTo.m_kVectors.size();
    const unsigned int uiParts = kTo.m_kParts.size();
    const unsigned int uiNodes = kTo.m_kNodes.m_uiCount;
    const unsigned int uiRoots = !kTo.m_kNodes.IsUsed(0);
    kTo.m_kParts.reserve(uiParts + kAttachments.GetTotal());
    kTo.m_kBones.reserve(uiBones + kAttachments.GetTotal0c());
    kTo.m_kNodes.m_kSlots.Reserve(uiNodes + kAttachments.GetTotal10());
    kTo.m_kVectors.reserve(uiVectors + kAttachments.GetTotal14());
    kTo.m_kHandles.Assign(kFrom.m_kHandles);
    Node_005cac60 kNew;
    if (uiRoots != 0)
        kTo.m_kNodes.PushBack(kNew);
    const unsigned int uiCount = kAttachments.m_uiCount;
    for (unsigned int i = 0; i < uiCount; ++i)
        AddChild_005cac60(&kTo.m_kNodes, 0, kNew);
    unsigned int uiBone = uiParts > 0 ? kFrom.m_kParts[uiParts - 1].m_usBone + 1 : 0;
    for (unsigned int i = 0; i < uiCount; ++i)
    {
        const unsigned int uiFirst = kAttachments.m_pkAttachments[i].m_uiFirstPart;
        const unsigned int uiEnd = kAttachments.m_pkAttachments[i].m_uiParts + uiFirst;
        if (uiFirst < uiEnd && uiEnd <= uiFromParts)
        {
            const Parts_005cac60& kParts = kFrom.m_kParts;
            const unsigned int uiMaterial = kFrom.m_kParts[uiFirst].m_usMaterial;
            unsigned int uiOld = 0xffffffff;
            unsigned int uiFirstVector = 0xffffffff;
            unsigned int uiNode = 0xffffffff;
            bool bPlaced = false;
            for (unsigned int j = uiFirst; j < uiEnd; ++j)
            {
                if (IsOfMaterial_005cac60(uiMaterial, kParts[j]))
                {
                    unsigned int uiFirstBone = kAttachments.m_uiFirstBone;
                    Part_005cac60* pkPart = CopyPart_005cac60(kFrom, kTo, j, uiFirstBone);
                    if (pkPart != 0)
                    {
                        pkPart->m_usBone = (unsigned short)uiBone;
                        if (uiOld != pkPart->m_usVectors)
                        {
                            uiOld = pkPart->m_usVectors;
                            const unsigned int uiStreams = pkPart->m_usExtraStreams + 1;
                            uiFirstVector = kTo.m_kVectors.size();
                            kTo.m_kVectors.resize(uiFirstVector + pkPart->GetVectors());
                        }
                        if (!bPlaced)
                        {
                            uiNode = uiNodes + uiBone + 1;
                            Node_005cac60& kNode = kTo.m_kNodes.m_kSlots.m_pData[uiNode];
                            kNode.m_kBody = kFrom.m_kNodes.m_kSlots.m_pData[pkPart->m_uiNode].m_kBody;
                            kNode.m_kBody.m_usDrawn = pkPart->m_usBone;
                            bPlaced = true;
                            kAttachments.Place(i, &kNode.m_kBody);
                            const Nodes_005cac60& kNodes = kFrom.m_kNodes;
                            NodeIter_005cac60 it(&kNodes, pkPart->m_uiNode);
                            it.m_uiNode = it.FindNext();
                            NodeIter_005cac60 itEnd;
                            itEnd = kNodes.NextValid(pkPart->m_uiNode);
                            for (; it.m_uiNode != itEnd.m_uiNode; ++it)
                            {
                                const unsigned int uiChild = AddChild_005cac60(&kTo.m_kNodes, uiNode,
                                        At_005cac60(kNodes.m_kSlots.m_pData, it.m_uiNode));
                                kTo.m_kNodes.m_kSlots.m_pData[uiChild].m_kBody.m_usDrawn = pkPart->m_usBone;
                            }
                        }
                        pkPart->m_uiFirstVector = uiFirstVector;
                        pkPart->m_uiNode = uiNode;
                    }
                }
            }
            if (bPlaced)
                ++uiBone;
        }
    }
    return uiParts != kTo.m_kParts.size();
}
