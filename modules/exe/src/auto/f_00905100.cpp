// c5d-cflags: +/GL +/GS-
// c5d-review: the callees are static functions of this file, some of them repeated from f_0090f8d0.cpp, f_0090f930.cpp, f_00911e70.cpp,
// c5d-review: f_00911fa0.cpp, f_009120f0.cpp, f_00912160.cpp and f_00912190.cpp, because the linker picks their calling conventions.
// c5d-review: an 8-byte aligned local that is never read in GetMemberSize_0090fb50 and GetTotalSize_0090fe60, for the original's aligned stack.
// c5d-review: the exported caller only stands in for other callers of 0x008f9e10, so the compiler keeps its parameters.
// c5d-review: RemoveFirst_00912500 has room for 33 links and its twin for 32: only the size of the original's stack frame says so.
// Granny walks through an object and everything that it refers to: each address is taken once, and a reference whose target
// has a new address in the second map is set to that one.

// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iKind, const char* szFile, int iLine, const char* szFormat, ...);
// src: GUESS (confidence: medium) [0x00b447c4]
extern void* (*g_pfnAlloc_00b447c4)(const char* szFile, int iLine, int iAlignment, unsigned int uiSize);
extern const char g_szFile_00a0dd58[];          // src: EXE [0x00a0dd58]
extern const char g_szPointerHashFile_00a0de14[];  // src: EXE [0x00a0de14]
extern const char g_szOutOfSpace_00a0ddf0[];    // src: EXE [0x00a0ddf0]
extern const char g_szFile_009fc8cc[];          // src: EXE [0x009fc8cc]
extern const char g_szNoArray_009fc898[];       // src: EXE [0x009fc898]
extern const char g_szFile_009fc878[];          // src: EXE [0x009fc878]
extern const char g_szNoMember_009fc844[];      // src: EXE [0x009fc844]

// One member of a type. The members of a type end at one of kind 0.
// src: GUESS (confidence: low)
struct Node_0090f8d0
{
    int m_iType;                 // src: GUESS (confidence: low)
    int m_i04;                   // src: GUESS (confidence: low)
    Node_0090f8d0* m_pChildren;  // src: GUESS (confidence: low)
    int m_ai0c[5];               // src: GUESS (confidence: low)
};

// A node of a map from addresses to addresses (a balanced tree).
// src: GUESS (confidence: medium)
struct Item_009120f0
{
    int m_iKey;               // src: GUESS (confidence: medium)
    int m_iValue;             // src: GUESS (confidence: medium)
    union
    {
        Item_009120f0* m_pkLeft;  // src: GUESS (confidence: medium)
        int m_iFreeCount;         // in a free one: how many free ones start here, src: GUESS (confidence: medium)
    };
    union
    {
        unsigned int m_uiRight;   // the low two bits are the balance, src: GUESS (confidence: medium)
        Item_009120f0* m_pkNext;  // in a free one: the next free ones, src: GUESS (confidence: medium)
    };
};
// src: GUESS (confidence: low)
struct Block_009120f0
{
    Block_009120f0* m_pkNext;     // src: GUESS (confidence: medium)
    int m_iCount;                 // src: GUESS (confidence: medium)
    int m_ai08[2];                // src: GUESS (confidence: low)
    Item_009120f0 m_akItems[32];  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct ItemPool_009120f0
{
    Item_009120f0* m_pkFree;     // src: GUESS (confidence: medium)
    Item_009120f0* m_pkFirst;    // src: GUESS (confidence: medium)
    Item_009120f0* m_pkLast;     // src: GUESS (confidence: medium)
    Item_009120f0* m_pkRoot;     // src: GUESS (confidence: medium)
    Block_009120f0* m_pkBlocks;  // src: GUESS (confidence: medium)
};

// A place in an object: a member of it, or an element of an array.
// src: GUESS (confidence: medium)
struct Walk_008f9c80
{
    int m_iMode;                // 0: an array of pointers, 1: the members of an object, 2: an array of objects, src: GUESS (confidence: medium)
    Node_0090f8d0* m_pkType;    // src: GUESS (confidence: medium)
    char* m_pcObject;           // src: GUESS (confidence: medium)
    int m_iCount;               // src: GUESS (confidence: medium)
    int m_iMemberType;          // +0x10, src: GUESS (confidence: medium)
    int m_iSize;                // src: GUESS (confidence: medium)
    int m_iNoReference;         // +0x18, src: GUESS (confidence: low)
    Node_0090f8d0* m_pkOwnType;  // src: GUESS (confidence: low)
    int m_iOwnCount;            // +0x20, src: GUESS (confidence: low)
    int* m_piCount;             // src: GUESS (confidence: medium)
    Node_0090f8d0** m_ppkType;  // src: GUESS (confidence: medium)
    int* m_piReference;         // +0x2c, src: GUESS (confidence: medium)
    int* m_piArray;             // src: GUESS (confidence: medium)
    int m_i34;                  // src: GUESS (confidence: low)
};

// What Granny knows about each kind of member.
// src: GUESS (confidence: medium)
struct Kind_00905100
{
    int m_iSize;             // src: GUESS (confidence: medium)
    int m_ai04[2];           // src: GUESS (confidence: low)
    const char* m_aszNames[2];  // src: GUESS (confidence: low)
};
extern const Kind_00905100 g_akKinds_00b44e6c[];  // src: GUESS (confidence: medium) [0x00b44e6c]
extern const char g_szDefinitionFile_00a0bb28[];  // src: EXE [0x00a0bb28]
extern const char g_szNotTrue_00a0bb18[];         // src: EXE [0x00a0bb18]
extern const char g_szNoWidth_00a0bb00[];         // src: EXE [0x00a0bb00]
extern const char g_szDefinitionFile_00a0ba84[];  // src: EXE [0x00a0ba84]
extern const char g_szNotNull_00a0ba64[];         // src: EXE [0x00a0ba64]
extern const char g_szReferenceType_00a0ba4c[];   // src: EXE [0x00a0ba4c]

// How many elements the member has in place. A member that refers to something else can't be an array.
// src: GUESS (confidence: medium) [0x0090fa80]
static __declspec(noinline) int GetArrayWidth_0090fa80(const Node_0090f8d0* pkType)
{
    switch (pkType->m_iType)
    {
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
    case 8:
    case 22:
        if (pkType->m_ai0c[0] != 0)
            Report_00915270(3, 33, g_szDefinitionFile_00a0bb28, 408, g_szNotTrue_00a0bb18, g_szNoWidth_00a0bb00);
        return 1;
    default:
        return pkType->m_ai0c[0] ? pkType->m_ai0c[0] : 1;
    }
}
static int GetTotalSize_0090fe60(const Node_0090f8d0* pkType);
// src: GUESS (confidence: medium)
static __forceinline int GetMemberSizeHere_00905100(const Node_0090f8d0* pkType)
{
    switch (pkType->m_iType)
    {
    case 1:
        if (!pkType->m_pChildren)
        {
            Report_00915270(3, 33, g_szDefinitionFile_00a0ba84, 122, g_szNotNull_00a0ba64, g_szReferenceType_00a0ba4c);
            return 0;
        }
        return GetTotalSize_0090fe60(pkType->m_pChildren);
    default:
        return g_akKinds_00b44e6c[pkType->m_iType].m_iSize;
    }
}
// src: GUESS (confidence: medium) [0x0090fb50]
static __declspec(noinline) int GetMemberSize_0090fb50(const Node_0090f8d0* pkType)
{
    // (see the review notes at the top) never read. The original aligns the stack here and in GetTotalSize_0090fe60, for no reason that shows.
    __declspec(align(8)) int iUnused = 0;
    switch (pkType->m_iType)
    {
    case 1:
        if (!pkType->m_pChildren)
        {
            Report_00915270(3, 33, g_szDefinitionFile_00a0ba84, 122, g_szNotNull_00a0ba64, g_szReferenceType_00a0ba4c);
            return 0;
        }
        return GetTotalSize_0090fe60(pkType->m_pChildren);
    default:
        return g_akKinds_00b44e6c[pkType->m_iType].m_iSize;
    }
}
// src: GUESS (confidence: medium) [0x0090fe60]
static __declspec(noinline) int GetTotalSize_0090fe60(const Node_0090f8d0* pkType)
{
    // (see the review notes at the top) never read, as in GetMemberSize_0090fb50.
    __declspec(align(8)) int iUnused = 0;
    int iSize = 0;
    for (; pkType && pkType->m_iType; ++pkType)
        iSize += GetMemberSizeHere_00905100(pkType) * GetArrayWidth_0090fa80(pkType);
    return iSize;
}
// src: GUESS (confidence: medium) [0x00912220]
void Link_00912220(ItemPool_009120f0* pkMap, Item_009120f0* pkItem);
// A node of the tree.
// src: GUESS (confidence: medium)
struct Node_00911e70
{
    int m_ai00[2];                // src: GUESS (confidence: low)
    Node_00911e70* m_pkLeft;      // src: GUESS (confidence: medium)
    unsigned int m_uiRight;       // the right child; the low two bits are the balance, src: GUESS (confidence: medium)
};

// The balance of a node: 0 when the left side is higher, 1 when even, 2 when the right side is.
// src: GUESS (confidence: medium)
static __forceinline int GetBalance_00911e70(const Node_00911e70* pkNode)
{
    return pkNode->m_uiRight & 3;
}
// src: GUESS (confidence: medium)
static __forceinline void SetBalance_00911e70(Node_00911e70* pkNode, int iBalance)
{
    pkNode->m_uiRight = (pkNode->m_uiRight & ~3) | iBalance;
}
// src: GUESS (confidence: medium)
static __forceinline Node_00911e70* GetRight_00911e70(const Node_00911e70* pkNode)
{
    return (Node_00911e70*)(pkNode->m_uiRight & ~3);
}
// Points a link at another node and leaves its low two bits.
// src: GUESS (confidence: medium)
static __forceinline void SetLink_00911e70(unsigned int* puiLink, const Node_00911e70* pkNode)
{
    *puiLink = (*puiLink & 3) | (unsigned int)pkNode;
}
// src: GUESS (confidence: medium)
static __forceinline void RotateLeft_00911e70(unsigned int* puiLink, Node_00911e70* pkNode)
{
    Node_00911e70* pkRight = GetRight_00911e70(pkNode);
    SetLink_00911e70(puiLink, pkRight);
    SetLink_00911e70(&pkNode->m_uiRight, pkRight->m_pkLeft);
    pkRight->m_pkLeft = pkNode;
}
// src: GUESS (confidence: medium)
static __forceinline void RotateRight_00911e70(unsigned int* puiLink, Node_00911e70* pkNode)
{
    Node_00911e70* pkLeft = pkNode->m_pkLeft;
    SetLink_00911e70(puiLink, pkLeft);
    pkNode->m_pkLeft = GetRight_00911e70(pkLeft);
    SetLink_00911e70(&pkLeft->m_uiRight, pkNode);
}

// src: GUESS (confidence: medium) [0x00911e70]
static __declspec(noinline) int RightGotLower_00911e70(unsigned int* puiLink)
{
    Node_00911e70* pkNode = (Node_00911e70*)(*puiLink & ~3);
    Node_00911e70* pkLeft = pkNode->m_pkLeft;
    int iBalance = GetBalance_00911e70(pkNode);
    if (iBalance > 1)
    {
        SetBalance_00911e70(pkNode, 1);
        return 1;
    }
    else if (iBalance < 1)
    {
        int iLeft = GetBalance_00911e70(pkLeft);
        if (iLeft < 1)
        {
            SetBalance_00911e70(pkNode, 1);
            SetBalance_00911e70(pkLeft, 1);
            RotateRight_00911e70(puiLink, pkNode);
            return 1;
        }
        else if (iLeft == 1)
        {
            SetBalance_00911e70(pkNode, 0);
            SetBalance_00911e70(pkLeft, 2);
            RotateRight_00911e70(puiLink, pkNode);
            return 0;
        }
        Node_00911e70* pkInner = GetRight_00911e70(pkLeft);
        int iInner = GetBalance_00911e70(pkInner);
        if (iInner < 1)
        {
            SetBalance_00911e70(pkNode, 2);
            SetBalance_00911e70(pkLeft, 1);
        }
        else if (iInner > 1)
        {
            SetBalance_00911e70(pkNode, 1);
            SetBalance_00911e70(pkLeft, 0);
        }
        else
        {
            SetBalance_00911e70(pkNode, 1);
            SetBalance_00911e70(pkLeft, 1);
        }
        SetBalance_00911e70(pkInner, 1);
        RotateLeft_00911e70((unsigned int*)&pkNode->m_pkLeft, pkLeft);
        RotateRight_00911e70(puiLink, pkNode);
        return 1;
    }
    SetBalance_00911e70(pkNode, 0);
    return 0;
}

// src: GUESS (confidence: medium)
struct Node_00911fa0
{
    int m_iKey;               // src: GUESS (confidence: medium)
    int m_iValue;             // src: GUESS (confidence: medium)
    Node_00911fa0* m_pkLeft;  // src: GUESS (confidence: medium)
    unsigned int m_uiRight;   // the right child; the low two bits are the balance, src: GUESS (confidence: medium)
};

// The balance of a node: 0 when the left side is higher, 1 when even, 2 when the right side is.
// src: GUESS (confidence: medium)
static __forceinline int GetBalance_00911fa0(const Node_00911fa0* pkNode)
{
    return pkNode->m_uiRight & 3;
}
// src: GUESS (confidence: medium)
static __forceinline void SetBalance_00911fa0(Node_00911fa0* pkNode, int iBalance)
{
    pkNode->m_uiRight = (pkNode->m_uiRight & ~3) | iBalance;
}
// src: GUESS (confidence: medium)
static __forceinline Node_00911fa0* GetRight_00911fa0(const Node_00911fa0* pkNode)
{
    return (Node_00911fa0*)(pkNode->m_uiRight & ~3);
}
// Points a link at another node and leaves its low two bits.
// src: GUESS (confidence: medium)
static __forceinline void SetLink_00911fa0(unsigned int* puiLink, const Node_00911fa0* pkNode)
{
    *puiLink = (*puiLink & 3) | (unsigned int)pkNode;
}
// src: GUESS (confidence: medium)
static __forceinline void RotateLeft_00911fa0(unsigned int* puiLink, Node_00911fa0* pkNode)
{
    Node_00911fa0* pkRight = GetRight_00911fa0(pkNode);
    SetLink_00911fa0(puiLink, pkRight);
    SetLink_00911fa0(&pkNode->m_uiRight, pkRight->m_pkLeft);
    pkRight->m_pkLeft = pkNode;
}
// src: GUESS (confidence: medium)
static __forceinline void RotateRight_00911fa0(unsigned int* puiLink, Node_00911fa0* pkNode)
{
    Node_00911fa0* pkLeft = pkNode->m_pkLeft;
    SetLink_00911fa0(puiLink, pkLeft);
    pkNode->m_pkLeft = GetRight_00911fa0(pkLeft);
    SetLink_00911fa0(&pkLeft->m_uiRight, pkNode);
}

// src: GUESS (confidence: medium) [0x00911fa0]
static __declspec(noinline) int LeftGotLower_00911fa0(unsigned int* puiLink)
{
    Node_00911fa0* pkNode = (Node_00911fa0*)(*puiLink & ~3);
    Node_00911fa0* pkRight = GetRight_00911fa0(pkNode);
    int iBalance = GetBalance_00911fa0(pkNode);
    if (iBalance < 1)
    {
        SetBalance_00911fa0(pkNode, 1);
        return 1;
    }
    else if (iBalance > 1)
    {
        int iRight = GetBalance_00911fa0(pkRight);
        if (iRight > 1)
        {
            SetBalance_00911fa0(pkNode, 1);
            SetBalance_00911fa0(pkRight, 1);
            RotateLeft_00911fa0(puiLink, pkNode);
            return 1;
        }
        else if (iRight == 1)
        {
            SetBalance_00911fa0(pkNode, 2);
            SetBalance_00911fa0(pkRight, 0);
            RotateLeft_00911fa0(puiLink, pkNode);
            return 0;
        }
        Node_00911fa0* pkInner = pkRight->m_pkLeft;
        int iInner = GetBalance_00911fa0(pkInner);
        if (iInner < 1)
        {
            SetBalance_00911fa0(pkNode, 1);
            SetBalance_00911fa0(pkRight, 2);
        }
        else if (iInner > 1)
        {
            pkNode->m_uiRight = (unsigned int)pkRight;  // with balance 0
            SetBalance_00911fa0(pkRight, 1);
        }
        else
        {
            SetBalance_00911fa0(pkNode, 1);
            SetBalance_00911fa0(pkRight, 1);
        }
        SetBalance_00911fa0(pkInner, 1);
        RotateRight_00911fa0(&pkNode->m_uiRight, pkRight);
        RotateLeft_00911fa0(puiLink, pkNode);
        return 1;
    }
    SetBalance_00911fa0(pkNode, 2);
    return 0;
}

// src: GUESS (confidence: medium)
static __forceinline Item_009120f0* GetRight_00905100(const Item_009120f0* pkItem)
{
    return (Item_009120f0*)(pkItem->m_uiRight & ~3);
}
// Points a link at another item and leaves its low two bits.
// src: GUESS (confidence: medium)
static __forceinline void SetLink_00905100(unsigned int* puiLink, const Item_009120f0* pkItem)
{
    *puiLink = (*puiLink & 3) | (unsigned int)pkItem;
}
// src: GUESS (confidence: medium)
static __forceinline void Release_00905100(ItemPool_009120f0* pkMap, Item_009120f0* pkItem)
{
    pkItem->m_iFreeCount = 1;
    pkItem->m_pkNext = pkMap->m_pkFree;
    pkMap->m_pkFree = pkItem;
}
// src: GUESS (confidence: medium) [0x00912500]
static __declspec(noinline) void RemoveFirst_00912500(ItemPool_009120f0* pkMap)
{
    unsigned int* apuiLinks[33];
    unsigned int* puiLink = (unsigned int*)&pkMap->m_pkRoot;
    Item_009120f0* pkItem = pkMap->m_pkRoot;
    int iLinks = 1;
    apuiLinks[0] = &pkItem->m_uiRight;
    Item_009120f0* pkNext = pkItem->m_pkLeft;
    while (pkNext)
    {
        apuiLinks[iLinks++] = puiLink;
        puiLink = (unsigned int*)&pkItem->m_pkLeft;
        pkItem = pkNext;
        pkNext = pkNext->m_pkLeft;
    }
    Item_009120f0* pkRight = GetRight_00905100(pkItem);
    if (pkRight)
        pkMap->m_pkFirst = pkRight;
    else
    {
        pkMap->m_pkFirst = (Item_009120f0*)(*apuiLinks[iLinks - 1] & ~3);
        if (!pkMap->m_pkFirst)
            pkMap->m_pkLast = 0;
    }
    SetLink_00905100(puiLink, pkRight);
    Release_00905100(pkMap, pkItem);
    while (iLinks > 1)
    {
        if (!LeftGotLower_00911fa0(apuiLinks[--iLinks]))
            break;
    }
}
// src: GUESS (confidence: medium) [0x00912460]
static __declspec(noinline) void RemoveLast_00912460(ItemPool_009120f0* pkMap)
{
    unsigned int* apuiLinks[32];
    unsigned int* puiLink = (unsigned int*)&pkMap->m_pkRoot;
    Item_009120f0* pkItem = pkMap->m_pkRoot;
    int iLinks = 1;
    apuiLinks[0] = (unsigned int*)&pkItem->m_pkLeft;
    Item_009120f0* pkNext = GetRight_00905100(pkItem);
    while (pkNext)
    {
        apuiLinks[iLinks++] = puiLink;
        puiLink = &pkItem->m_uiRight;
        pkItem = pkNext;
        pkNext = GetRight_00905100(pkNext);
    }
    Item_009120f0* pkLeft = pkItem->m_pkLeft;
    if (pkLeft)
        pkMap->m_pkLast = pkLeft;
    else
    {
        pkMap->m_pkLast = (Item_009120f0*)(*apuiLinks[iLinks - 1] & ~3);
        if (!pkMap->m_pkLast)
            pkMap->m_pkFirst = 0;
    }
    SetLink_00905100(puiLink, pkLeft);
    Release_00905100(pkMap, pkItem);
    while (iLinks > 1)
    {
        if (!RightGotLower_00911e70(apuiLinks[--iLinks]))
            break;
    }
}
// src: GUESS (confidence: medium) [0x00912310]
static __declspec(noinline) void RemoveItem_00912310(ItemPool_009120f0* pkMap, const Item_009120f0* pkKey)
{
    unsigned int* apuiLinks[32];
    bool abRight[32];
    unsigned int* puiLink = (unsigned int*)&pkMap->m_pkRoot;
    Item_009120f0* pkItem = pkMap->m_pkRoot;
    int iLinks = 0;
    const int iKey = pkKey->m_iKey;
    while (1)
    {
        int iOrder = iKey - pkItem->m_iKey;
        if (iOrder >= 0)
        {
            if (iOrder <= 0)
                break;
            unsigned int* puiNext = &pkItem->m_uiRight;
            Item_009120f0* pkNext = GetRight_00905100(pkItem);
            if (!pkNext)
                return;
            pkItem = pkNext;
            apuiLinks[iLinks] = puiLink;
            abRight[iLinks] = true;
            ++iLinks;
            puiLink = puiNext;
        }
        else
        {
            unsigned int* puiNext = (unsigned int*)&pkItem->m_pkLeft;
            Item_009120f0* pkNext = pkItem->m_pkLeft;
            if (!pkNext)
                return;
            pkItem = pkNext;
            apuiLinks[iLinks] = puiLink;
            abRight[iLinks] = false;
            ++iLinks;
            puiLink = puiNext;
        }
    }
    Item_009120f0* pkLeft = pkItem->m_pkLeft;
    Item_009120f0* pkRight = GetRight_00905100(pkItem);
    if (!pkLeft)
        SetLink_00905100(puiLink, pkRight);
    else if (!pkRight)
        SetLink_00905100(puiLink, pkLeft);
    else
    {
        // The item before this one takes its place.
        const int iOwnLink = iLinks;
        abRight[iLinks] = false;
        apuiLinks[iLinks] = puiLink;
        ++iLinks;
        puiLink = (unsigned int*)&pkItem->m_pkLeft;
        Item_009120f0* pkBefore = pkLeft;
        Item_009120f0* pkNext = GetRight_00905100(pkBefore);
        while (pkNext)
        {
            apuiLinks[iLinks] = puiLink;
            abRight[iLinks] = true;
            ++iLinks;
            puiLink = &pkBefore->m_uiRight;
            pkBefore = pkNext;
            pkNext = GetRight_00905100(pkNext);
        }
        if (pkLeft != pkBefore)
        {
            SetLink_00905100(puiLink, pkBefore->m_pkLeft);
            pkBefore->m_pkLeft = pkLeft;
        }
        unsigned int uiRight = (pkBefore->m_uiRight & 3) | (unsigned int)pkRight;
        pkBefore->m_uiRight = uiRight;
        pkBefore->m_uiRight = (pkItem->m_uiRight & 3) | (uiRight & ~3);
        SetLink_00905100(apuiLinks[iOwnLink], pkBefore);
        apuiLinks[iOwnLink + 1] = (unsigned int*)&pkBefore->m_pkLeft;
    }
    while (iLinks)
    {
        --iLinks;
        int iLower;
        if (!abRight[iLinks])
            iLower = LeftGotLower_00911fa0(apuiLinks[iLinks]);
        else
            iLower = RightGotLower_00911e70(apuiLinks[iLinks]);
        if (!iLower)
            break;
    }
    Release_00905100(pkMap, pkItem);
}

// Does the node lead to something? A group (type 1) does when any of its children does.
// src: GUESS (confidence: low) [0x0090f8d0]
static bool HasContent_0090f8d0(const Node_0090f8d0* pNode)
{
    int iType = pNode->m_iType;
    if (iType == 1)
    {
        for (const Node_0090f8d0* p = pNode->m_pChildren; p && p->m_iType; ++p)
        {
            if (HasContent_0090f8d0(p))
                return true;
        }
        return false;
    }
    return iType == 5 || iType == 7 || iType == 8
        || ((iType == 2 || iType == 3 || iType == 4) && pNode->m_pChildren);
}
// src: GUESS (confidence: low)
static __forceinline bool AnyHasContentHere_00905100(const Node_0090f8d0* pNode)
{
    for (; pNode && pNode->m_iType; ++pNode)
    {
        if (HasContent_0090f8d0(pNode))
            return true;
    }
    return false;
}
// src: GUESS (confidence: low) [0x0090f930]
static __declspec(noinline) bool AnyHasContent_0090f930(const Node_0090f8d0* pNode)
{
    return AnyHasContentHere_00905100(pNode);
}

// src: GUESS (confidence: medium) [0x009120f0]
static __declspec(noinline) Item_009120f0* TakeItem_009120f0(ItemPool_009120f0* pkPool)
{
    Item_009120f0* pkItem = pkPool->m_pkFree;
    if (!pkItem)
    {
        Block_009120f0* pkBlock = (Block_009120f0*)g_pfnAlloc_00b447c4(g_szFile_00a0dd58, 895, 4, sizeof(Block_009120f0));
        if (pkBlock)
        {
            pkBlock->m_akItems[0].m_pkNext = 0;
            pkBlock->m_akItems[0].m_iFreeCount = 32;
            pkBlock->m_iCount = 32;
            pkBlock->m_pkNext = pkPool->m_pkBlocks;
            pkPool->m_pkBlocks = pkBlock;
            pkPool->m_pkFree = pkBlock->m_akItems;
        }
        pkItem = pkPool->m_pkFree;
        if (!pkItem)
            return 0;
    }
    if (pkItem->m_iFreeCount > 1)
    {
        pkPool->m_pkFree = pkItem + 1;
        pkPool->m_pkFree->m_iFreeCount = pkItem->m_iFreeCount - 1;
        pkPool->m_pkFree->m_pkNext = pkItem->m_pkNext;
    }
    else
        pkPool->m_pkFree = pkPool->m_pkFree->m_pkNext;
    return pkItem;
}

// src: GUESS (confidence: medium)
static __forceinline Item_009120f0* Find_00905100(const ItemPool_009120f0* pkMap, int iKey)
{
    Item_009120f0* pkItem = pkMap->m_pkRoot;
    while (pkItem)
    {
        int iOrder = iKey - pkItem->m_iKey;
        if (iOrder >= 0 && iOrder <= 0)
            return pkItem;
        pkItem = iOrder < 0 ? pkItem->m_pkLeft : (Item_009120f0*)(pkItem->m_uiRight & ~3);
    }
    return 0;
}
// src: GUESS (confidence: medium) [0x00912160]
static __declspec(noinline) bool HasKey_00912160(const ItemPool_009120f0* pkMap, int iKey)
{
    return Find_00905100(pkMap, iKey) != 0;
}
// src: GUESS (confidence: medium) [0x00912190]
static __declspec(noinline) bool GetValue_00912190(const ItemPool_009120f0* pkMap, int iKey, int* piValue)
{
    Item_009120f0* pkItem = Find_00905100(pkMap, iKey);
    if (pkItem)
    {
        *piValue = pkItem->m_iValue;
        return true;
    }
    *piValue = 0;
    return false;
}
// src: GUESS (confidence: medium)
static __forceinline void AddHere_00905100(ItemPool_009120f0* pkMap, int iKey)
{
    Item_009120f0* pkItem = TakeItem_009120f0(pkMap);
    if (pkItem)
    {
        pkItem->m_iKey = iKey;
        pkItem->m_iValue = 0;
        Link_00912220(pkMap, pkItem);
    }
    else
        Report_00915270(3, 30, g_szPointerHashFile_00a0de14, 85, g_szOutOfSpace_00a0ddf0);
}
// src: GUESS (confidence: medium) [0x009126a0]
static __declspec(noinline) void Add_009126a0(ItemPool_009120f0* pkMap, int iKey)
{
    AddHere_00905100(pkMap, iKey);
}
// src: GUESS (confidence: medium) [0x009125f0]
static __declspec(noinline) void Remove_009125f0(ItemPool_009120f0* pkMap, int iKey)
{
    Item_009120f0* pkItem = Find_00905100(pkMap, iKey);
    if (pkItem)
    {
        if (pkMap->m_pkFirst == pkItem)
            RemoveFirst_00912500(pkMap);
        else if (pkMap->m_pkLast == pkItem)
            RemoveLast_00912460(pkMap);
        else
            RemoveItem_00912310(pkMap, pkItem);
    }
}

// src: GUESS (confidence: medium) [0x008f9c80]
static __declspec(noinline) bool IsValid_008f9c80(const Walk_008f9c80* pkWalk)
{
    return pkWalk->m_pkType && pkWalk->m_iMemberType && pkWalk->m_pcObject && pkWalk->m_iCount;
}
// src: GUESS (confidence: medium)
static __forceinline bool IsValidHere_00905100(const Walk_008f9c80* pkWalk)
{
    return pkWalk->m_pkType && pkWalk->m_iMemberType && pkWalk->m_pcObject && pkWalk->m_iCount;
}
// Works out where the count, the type and the address of what the place refers to are.
// src: GUESS (confidence: medium) [0x008f9cb0]
static __declspec(noinline) void Update_008f9cb0(Walk_008f9c80* pkWalk)
{
    pkWalk->m_piCount = &pkWalk->m_iOwnCount;
    pkWalk->m_ppkType = &pkWalk->m_pkOwnType;
    pkWalk->m_piReference = &pkWalk->m_iNoReference;
    pkWalk->m_piArray = 0;
    pkWalk->m_i34 = 0;
    if (!IsValidHere_00905100(pkWalk))
        return;
    pkWalk->m_iMemberType = pkWalk->m_pkType->m_iType;
    if (pkWalk->m_iMode == 1)
    {
        const Node_0090f8d0* const pkType = pkWalk->m_pkType;
        const int iSize = GetMemberSize_0090fb50(pkType);
        pkWalk->m_iSize = GetArrayWidth_0090fa80(pkType) * iSize;
    }
    char* pcObject = pkWalk->m_pcObject;
    pkWalk->m_pkOwnType = pkWalk->m_pkType->m_pChildren;
    pkWalk->m_iOwnCount = 1;
    pkWalk->m_iNoReference = 0;
    if (pkWalk->m_iMode != 0)
    {
        switch (pkWalk->m_iMemberType)
        {
        case 3:
        case 4:
            pkWalk->m_piCount = (int*)pcObject;
            pkWalk->m_piArray = (int*)(pcObject + 4);
            break;
        case 5:
            pkWalk->m_ppkType = (Node_0090f8d0**)pcObject;
            pkWalk->m_piReference = (int*)(pcObject + 4);
            break;
        case 2:
        case 8:
        case 22:
            pkWalk->m_piReference = (int*)pcObject;
            break;
        case 7:
            pkWalk->m_ppkType = (Node_0090f8d0**)pcObject;
            pkWalk->m_piCount = (int*)(pcObject + 4);
            pkWalk->m_piArray = (int*)(pcObject + 8);
            break;
        }
    }
    else
        pkWalk->m_piReference = (int*)pcObject;
    *pkWalk->m_piCount *= GetArrayWidth_0090fa80(pkWalk->m_pkType);
}
// src: GUESS (confidence: medium)
static __forceinline void SetNone_00905100(Walk_008f9c80* pkWalk)
{
    pkWalk->m_iMode = 0;
    pkWalk->m_pkType = 0;
    pkWalk->m_pcObject = 0;
    pkWalk->m_iCount = 0;
    Update_008f9cb0(pkWalk);
}
// src: GUESS (confidence: medium)
static __forceinline void SetObject_00905100(Walk_008f9c80* pkWalk, Node_0090f8d0* pkType, char* pcObject)
{
    pkWalk->m_iMode = 1;
    pkWalk->m_pkType = pkType;
    pkWalk->m_pcObject = pcObject;
    pkWalk->m_iCount = 1;
    if (pkType)
        pkWalk->m_iMemberType = 23;
    Update_008f9cb0(pkWalk);
}
// src: GUESS (confidence: medium)
static __forceinline void SetArray_00905100(Walk_008f9c80* pkWalk, int iMode, Node_0090f8d0* pkType, int iCount, char* pcObject)
{
    pkWalk->m_iMode = iMode;
    pkWalk->m_pkType = pkType;
    pkWalk->m_pcObject = pcObject;
    pkWalk->m_iCount = iCount;
    if (iCount && pkType)
    {
        pkWalk->m_iSize = GetTotalSize_0090fe60(pkType);
        pkWalk->m_iMemberType = pkWalk->m_pkType->m_iType;
    }
    Update_008f9cb0(pkWalk);
}
// src: GUESS (confidence: medium) [0x008f9e10]
static __declspec(noinline) void SetArrayCall_008f9e10(Walk_008f9c80* pkWalk, int iMode, Node_0090f8d0* pkType, int iCount, char* pcObject)
{
    SetArray_00905100(pkWalk, iMode, pkType, iCount, pcObject);
}
// The object that an array's place stands for.
// src: GUESS (confidence: medium) [0x008f9e80]
static __declspec(noinline) void EnterElement_008f9e80(const Walk_008f9c80* pkFrom, Walk_008f9c80* pkTo)
{
    switch (pkFrom->m_iMode)
    {
    case 0:
        SetObject_00905100(pkTo, pkFrom->m_pkType, *(char**)pkFrom->m_pcObject);
        break;
    case 2:
        SetObject_00905100(pkTo, pkFrom->m_pkType, pkFrom->m_pcObject);
        break;
    default:
        SetNone_00905100(pkTo);
        break;
    }
}
// The array that a member refers to.
// src: GUESS (confidence: medium) [0x008f9ef0]
static __declspec(noinline) void EnterArray_008f9ef0(const Walk_008f9c80* pkFrom, Walk_008f9c80* pkTo)
{
    switch (pkFrom->m_iMemberType)
    {
    case 3:
    case 7:
        SetArray_00905100(pkTo, 2, *pkFrom->m_ppkType, *pkFrom->m_piCount, (char*)*pkFrom->m_piArray);
        break;
    case 4:
        SetArray_00905100(pkTo, 0, *pkFrom->m_ppkType, *pkFrom->m_piCount, (char*)*pkFrom->m_piArray);
        break;
    default:
        Report_00915270(3, 33, g_szFile_009fc8cc, 246, g_szNoArray_009fc898, pkFrom->m_iMode);
        SetNone_00905100(pkTo);
        break;
    }
}
// The object that a member is or refers to.
// src: GUESS (confidence: medium) [0x008f9fa0]
static __declspec(noinline) void EnterMember_008f9fa0(const Walk_008f9c80* pkFrom, Walk_008f9c80* pkTo)
{
    switch (pkFrom->m_iMode)
    {
    case 1:
        if (pkFrom->m_pkType->m_iType == 1)
        {
            const int iCount = GetArrayWidth_0090fa80(pkFrom->m_pkType);
            if (iCount == 1)
                SetObject_00905100(pkTo, *pkFrom->m_ppkType, pkFrom->m_pcObject);
            else
                SetArrayCall_008f9e10(pkTo, 2, *pkFrom->m_ppkType, iCount, pkFrom->m_pcObject);
        }
        else
            SetObject_00905100(pkTo, *pkFrom->m_ppkType, (char*)*pkFrom->m_piReference);
        break;
    default:
        Report_00915270(3, 33, g_szFile_009fc878, 210, g_szNoMember_009fc844, pkFrom->m_iMode);
        SetNone_00905100(pkTo);
        break;
    }
}
// src: GUESS (confidence: medium)
static __forceinline void Advance_00905100(Walk_008f9c80* pkWalk)
{
    if (pkWalk->m_iMode == 0)
    {
        pkWalk->m_pcObject += 4;
        --pkWalk->m_iCount;
    }
    else
    {
        pkWalk->m_pcObject += pkWalk->m_iSize;
        if (pkWalk->m_iMode == 1)
            ++pkWalk->m_pkType;
        else
            --pkWalk->m_iCount;
    }
    Update_008f9cb0(pkWalk);
}
// Gives a reference the new address of its target, if that has one.
// src: GUESS (confidence: medium)
static __forceinline void RedirectOne_00905100(const ItemPool_009120f0* pkMoved, int* piReference)
{
    if (*piReference)
    {
        int iAddress = 0;
        if (GetValue_00912190(pkMoved, *piReference, &iAddress))
            *piReference = iAddress;
    }
}

// src: GUESS (confidence: medium) [0x00905100]
void RedirectAll_00905100(ItemPool_009120f0* pkSeen, ItemPool_009120f0* pkMoved, Walk_008f9c80* pkWalk)
{
    if (!AnyHasContentHere_00905100(pkWalk->m_pkType))
        return;
    for (; IsValid_008f9c80(pkWalk); Advance_00905100(pkWalk))
    {
        if (!Find_00905100(pkSeen, (int)pkWalk->m_pcObject))
        {
            AddHere_00905100(pkSeen, (int)pkWalk->m_pcObject);
            switch (pkWalk->m_iMemberType)
            {
            case 2:
            case 5:
            {
                RedirectOne_00905100(pkMoved, pkWalk->m_piReference);
                Walk_008f9c80 kTarget;
                EnterMember_008f9fa0(pkWalk, &kTarget);
                RedirectAll_00905100(pkSeen, pkMoved, &kTarget);
                break;
            }
            case 3:
            case 7:
            {
                Walk_008f9c80 kArray;
                EnterArray_008f9ef0(pkWalk, &kArray);
                if (AnyHasContent_0090f930(kArray.m_pkType))
                {
                    while (IsValidHere_00905100(&kArray))
                    {
                        Walk_008f9c80 kElement;
                        EnterElement_008f9e80(&kArray, &kElement);
                        RedirectAll_00905100(pkSeen, pkMoved, &kElement);
                        Advance_00905100(&kArray);
                    }
                }
                break;
            }
            case 4:
            {
                Walk_008f9c80 kArray;
                EnterArray_008f9ef0(pkWalk, &kArray);
                while (IsValidHere_00905100(&kArray))
                {
                    Walk_008f9c80 kElement;
                    EnterElement_008f9e80(&kArray, &kElement);
                    RedirectOne_00905100(pkMoved, kArray.m_piReference);
                    RedirectAll_00905100(pkSeen, pkMoved, &kElement);
                    Advance_00905100(&kArray);
                }
                break;
            }
            case 1:
            {
                // An object that starts with another one has the same address as that one, so the address is taken out again first.
                Walk_008f9c80 kInner;
                EnterMember_008f9fa0(pkWalk, &kInner);
                if (kInner.m_pcObject == pkWalk->m_pcObject)
                    Remove_009125f0(pkSeen, (int)pkWalk->m_pcObject);
                RedirectAll_00905100(pkSeen, pkMoved, &kInner);
                if (!HasKey_00912160(pkSeen, (int)pkWalk->m_pcObject))
                    Add_009126a0(pkSeen, (int)pkWalk->m_pcObject);
                break;
            }
            }
        }
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) void CallSetArray_00905100(Walk_008f9c80* pkWalk, int iMode, Node_0090f8d0* pkType, int iCount, char* pcObject)
{
    SetArrayCall_008f9e10(pkWalk, iMode, pkType, iCount, pcObject);
}
