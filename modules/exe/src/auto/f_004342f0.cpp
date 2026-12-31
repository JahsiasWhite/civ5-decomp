// c5d-cflags: -/EHsc -/arch:SSE2 +/GS-
// c5d-review: #pragma comment keeps 9 functions, which only other files call.
// c5d-review: some helpers are __forceinline or __declspec(noinline), because the original has them in place or as
// calls there. Release has an aligned local that is never used, for the original's 8-byte aligned frames.
// FreeBlock_004168f0 and ConstructMap_00435050 are static, so that the linker can pick their registers as in the game.
// A map from text to text, and a vector of records that each hold one: std::map's and std::vector's code (VC9), written
// out by hand.
#include <winsock2.h>
#include "FMemory.h"
#include <string.h>
#include <string>
#include <hash_map>
#include <map>
#include <set>
#include <new>

// Gives a block back to the small-block allocator; false if it isn't one of its blocks.
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: GUESS (confidence: medium)
__forceinline void FreeBlock_00432a10(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// src: GUESS (confidence: medium) [0x004168f0]
static __declspec(noinline) void FreeBlock_004168f0(void* pBlock)
{
    FreeBlock_00432a10(pBlock);
}

// The shared empty text.
// src: GUESS (confidence: medium) [0x060274c8]
extern char g_empty_00435a30;
// src: GUESS (confidence: medium) [0x060274bc]
extern "C" int s_kEmpty_0040a570;

// The engine's narrow string, as far as it is called here.
// src: SDK (FString.h)
class FStringA
{
protected:
    // src: SDK (FString.h) [0x00460580]
    void SetLength(size_t iLength);
};
// src: GUESS (confidence: low)
struct StringLength_004342f0 : public FStringA
{
    // src: GUESS (confidence: low)
    __forceinline void Set(int iLength) { SetLength(iLength); }
};

// src: GUESS (confidence: low)
class String_00422d30
{
public:
    // src: GUESS (confidence: low) [0x00422d30]
    String_00422d30& operator=(const String_00422d30& kOther);
};

// The same string, with what the rest of the game's code has of it in place.
// src: GUESS (confidence: medium)
class String_0040a570
{
public:
    // src: GUESS (confidence: medium) [0x0040a570]
    String_0040a570(const String_0040a570& kOther);
    // src: GUESS (confidence: medium)
    __forceinline String_0040a570& operator=(const String_0040a570& kOther)
    {
        Assign(kOther.m_pszData, kOther.GetLength());
        return *this;
    }
    // src: GUESS (confidence: medium)
    __forceinline void Release()
    {
        __declspec(align(8)) int iUnused;
        int* pkHeader = (int*)(m_pszData - 12);
        if (pkHeader && pkHeader != &s_kEmpty_0040a570 && ((short*)pkHeader)[5] == 0)
            FreeBlock_00432a10(pkHeader);
        m_pszData = &g_empty_00435a30;
    }

    // src: GUESS (confidence: medium)
    __forceinline void Clear()
    {
        if (GetLength() != 0)
        {
            m_pszData[0] = 0;
            ((int*)m_pszData)[-2] = 0;
        }
    }
    // src: GUESS (confidence: medium)
    String_0040a570() : m_pszData(&g_empty_00435a30) {}
    // src: GUESS (confidence: medium)
    void Set(const String_0040a570& kOther) { *(String_00422d30*)this = (const String_00422d30&)kOther; }

private:
    // src: GUESS (confidence: medium)
    __forceinline int GetLength() const { return ((const int*)m_pszData)[-2]; }
    // src: GUESS (confidence: medium)
    __forceinline void Assign(const char* pszText, int iLength)
    {
        if (iLength >= 0 && pszText != m_pszData)
        {
            if (iLength != 0 && pszText != 0)
            {
                ((StringLength_004342f0*)this)->Set(iLength);
                memmove(m_pszData, pszText, iLength);
                m_pszData[GetLength()] = 0;
            }
            else if (GetLength() != 0)
            {
                m_pszData[0] = 0;
                ((int*)m_pszData)[-2] = 0;
            }
        }
    }

    char* m_pszData;  // src: GUESS (confidence: medium)
};

// src: LIB
struct Pair_004342f0
{
    String_0040a570 first;   // src: LIB
    String_0040a570 second;  // src: LIB
};

// Orders texts by strcmp.
// src: GUESS (confidence: medium)
struct StringLess_004218a0
{
    // src: GUESS (confidence: medium) [0x004218a0]
    bool operator()(const char* const& szLeft, const char* const& szRight) const;
};

// src: LIB
struct Node_004342f0
{
    // src: LIB
    Node_004342f0(Node_004342f0* pkLeft, Node_004342f0* pkParent, Node_004342f0* pkRight, const Pair_004342f0& kValue,
                  char cColor)
        : m_pkLeft(pkLeft), m_pkParent(pkParent), m_pkRight(pkRight), m_kValue(kValue), m_cColor(cColor), m_cIsNil(0)
    {
    }
    Node_004342f0* m_pkLeft;    // src: LIB
    Node_004342f0* m_pkParent;  // src: LIB
    Node_004342f0* m_pkRight;   // src: LIB
    Pair_004342f0 m_kValue;     // src: LIB
    char m_cColor;              // 0 is red, 1 is black, src: LIB
    char m_cIsNil;              // src: LIB
};
// src: LIB
struct Iterator_00433f30
{
    Iterator_00433f30(Node_004342f0* pkNode) : m_pkNode(pkNode) {}

    Node_004342f0* m_pkNode;  // src: LIB
};
// src: LIB
struct Inserted_004342f0
{
    Inserted_004342f0(const Iterator_00433f30& kFirst, const bool& bSecond) : first(kFirst), second(bSecond) {}

    Iterator_00433f30 first;  // src: LIB
    bool second;              // src: LIB
};

// Too many entries (std::length_error).
// src: GUESS (confidence: low)
class Error_004342f0
{
public:
    // src: GUESS (confidence: low) [0x00401bf0]
    Error_004342f0(const std::string& kMessage);
    // src: GUESS (confidence: low) [0x00401c10]
    virtual ~Error_004342f0();
    virtual const char* what() const;
    virtual void _Doraise() const;
    void _Raise() const
    {
        if (std::_Raise_handler)
            (*std::_Raise_handler)((const std::exception&)*this);
        _Doraise();
        std::_Throw((const std::exception&)*this);
    }
    int m_ai04[8];  // src: GUESS (confidence: low)
};

// The linker keeps one copy of erase for all maps with entries of this size; this is the type it was first built for.
// src: GUESS (confidence: low)
struct V434220
{
    // src: GUESS (confidence: low)
    int m_aiData[1];
};
typedef std::_Tree<std::_Tmap_traits<int, V434220, std::less<int>, std::allocator<std::pair<const int, V434220> >,
    false> > TreeBase_00434220;
// src: LIB [0x00434380]
template <> void TreeBase_00434220::_Erase(TreeBase_00434220::_Nodeptr);
// src: LIB
struct Tree_00434220 : public TreeBase_00434220
{
    typedef TreeBase_00434220::_Nodeptr _Nodeptr;
    __forceinline void EraseNodes(_Nodeptr pkNode) { _Erase(pkNode); }
};
// src: LIB [0x00434220]
template <> TreeBase_00434220::iterator TreeBase_00434220::erase(const_iterator, const_iterator);

// Asks for a constructor that is written in place.
// src: GUESS (confidence: low)
struct Inline_004342f0
{
};

class TextMap_004342f0;
// src: LIB [0x00435050]
static TextMap_004342f0* __stdcall ConstructMap_00435050(TextMap_004342f0* pkMap, const TextMap_004342f0& kOther);

// src: GUESS (confidence: medium)
class TextMap_004342f0
{
public:
    // src: GUESS (confidence: medium)
    __forceinline TextMap_004342f0();
    // Frees all entries.
    // src: LIB
    __forceinline void Clear()
    {
        ((Tree_00434220*)this)->EraseNodes((Tree_00434220::_Nodeptr)Root());
        Root() = m_pkHead;
        m_uiSize = 0;
        First() = m_pkHead;
        Last() = m_pkHead;
    }
    // src: LIB
    __forceinline TextMap_004342f0(const TextMap_004342f0& kOther) { ConstructMap_00435050(this, kOther); }
    // src: LIB
    __forceinline TextMap_004342f0(const TextMap_004342f0& kOther, Inline_004342f0)
    {
        m_pkHead = MakeHead(Allocate());
        m_pkHead->m_cIsNil = 1;
        m_pkHead->m_pkParent = m_pkHead;
        m_pkHead->m_pkLeft = m_pkHead;
        m_pkHead->m_pkRight = m_pkHead;
        m_uiSize = 0;
        Copy(kOther);
    }
    // src: LIB
    __forceinline TextMap_004342f0& operator=(const TextMap_004342f0& kOther)
    {
        if (this != &kOther)
        {
            EraseAll();
            Copy(kOther);
        }
        return *this;
    }
    // src: LIB
    __forceinline void Destroy()
    {
        EraseAll();
        FreeBlock_00432a10(m_pkHead);
        m_pkHead = 0;
        m_uiSize = 0;
    }
    // src: LIB [0x004342f0]
    void Copy(const TextMap_004342f0& kOther);
    // src: LIB [0x00434a20]
    Node_004342f0* CopyNodes(Node_004342f0* pkFrom, Node_004342f0* pkParent);
    // src: LIB [0x00435160]
    static __declspec(noinline) Node_004342f0* __stdcall MakeNode(Node_004342f0* pkLeft, Node_004342f0* pkParent,
                                                                  Node_004342f0* pkRight,
                                                                  const Pair_004342f0& kValue, char cColor);
    // src: LIB
    __forceinline void EraseAll()
    {
        ((Tree_00434220*)this)->erase(Tree_00434220::const_iterator(*(Tree_00434220::_Nodeptr*)&First()),
                                      Tree_00434220::const_iterator((Tree_00434220::_Nodeptr)m_pkHead));
    }
    // src: LIB [0x00434600]
    Inserted_004342f0 __stdcall Insert(const Pair_004342f0& kValue);
    // src: LIB [0x00434a80]
    Iterator_00433f30 __stdcall InsertAt(bool bLeft, Node_004342f0* pkWhere, const Pair_004342f0& kValue);
    // src: LIB [0x004351c0]
    static void __stdcall StepBack(Node_004342f0** ppkNode);
    // src: LIB [0x00435100]
    void RotateRight(Node_004342f0* pkWhere);

private:
    // src: LIB
    Node_004342f0*& Root() const { return Parent(m_pkHead); }
    // src: LIB
    Node_004342f0*& First() { return Left(m_pkHead); }
    // src: LIB
    Node_004342f0*& Last() { return Right(m_pkHead); }
    // src: LIB
    __forceinline void Construct(const TextMap_004342f0& kOther)
    {
        m_pkHead = MakeHead((Node_004342f0*)::operator new(sizeof(Node_004342f0)));
        m_pkHead->m_cIsNil = 1;
        m_pkHead->m_pkParent = m_pkHead;
        m_pkHead->m_pkLeft = m_pkHead;
        m_pkHead->m_pkRight = m_pkHead;
        m_uiSize = 0;
        Copy(kOther);
    }
    friend TextMap_004342f0* __stdcall ConstructMap_00435050(TextMap_004342f0* pkMap, const TextMap_004342f0& kOther);
    // src: LIB
    static Node_004342f0*& Left(Node_004342f0* pkNode) { return (Node_004342f0*&)(*pkNode).m_pkLeft; }
    // src: LIB
    static Node_004342f0*& Parent(Node_004342f0* pkNode) { return (Node_004342f0*&)(*pkNode).m_pkParent; }
    // src: LIB
    static Node_004342f0*& Right(Node_004342f0* pkNode) { return (Node_004342f0*&)(*pkNode).m_pkRight; }
    // src: LIB
    static __forceinline Node_004342f0* Allocate()
    {
        FSmallObjectAllocator* pkAllocator = GetSmallObjectAllocator(1);
        void* pBlock;
        if (!pkAllocator || pkAllocator->m_bDisabled || !pkAllocator->FindAllocatorForSize(sizeof(Node_004342f0)) ||
            !(pBlock = pkAllocator->Allocate(sizeof(Node_004342f0))))
            pBlock = malloc(sizeof(Node_004342f0));
        return (Node_004342f0*)pBlock;
    }
    // src: LIB
    static __forceinline Node_004342f0* MakeHead(Node_004342f0* pkNode)
    {
        if (&pkNode->m_pkLeft)
            pkNode->m_pkLeft = 0;
        if (&pkNode->m_pkParent)
            pkNode->m_pkParent = 0;
        if (&pkNode->m_pkRight)
            pkNode->m_pkRight = 0;
        pkNode->m_cColor = 1;
        pkNode->m_cIsNil = 0;
        return pkNode;
    }
    // src: LIB
    static __forceinline Node_004342f0* Min(Node_004342f0* pkNode)
    {
        while (!pkNode->m_pkLeft->m_cIsNil)
            pkNode = pkNode->m_pkLeft;
        return pkNode;
    }
    // src: LIB
    static __forceinline Node_004342f0* Max(Node_004342f0* pkNode)
    {
        while (!pkNode->m_pkRight->m_cIsNil)
            pkNode = pkNode->m_pkRight;
        return pkNode;
    }
    // src: LIB
    __forceinline void RotateLeftInline(Node_004342f0* pkWhere)
    {
        Node_004342f0* pkNode = pkWhere->m_pkRight;
        pkWhere->m_pkRight = pkNode->m_pkLeft;
        if (!pkNode->m_pkLeft->m_cIsNil)
            pkNode->m_pkLeft->m_pkParent = pkWhere;
        pkNode->m_pkParent = pkWhere->m_pkParent;
        if (pkWhere == m_pkHead->m_pkParent)
            m_pkHead->m_pkParent = pkNode;
        else if (pkWhere == pkWhere->m_pkParent->m_pkLeft)
            pkWhere->m_pkParent->m_pkLeft = pkNode;
        else
            pkWhere->m_pkParent->m_pkRight = pkNode;
        pkNode->m_pkLeft = pkWhere;
        pkWhere->m_pkParent = pkNode;
    }
    // src: LIB
    __forceinline void RotateRightInline(Node_004342f0* pkWhere)
    {
        Node_004342f0* pkNode = pkWhere->m_pkLeft;
        pkWhere->m_pkLeft = pkNode->m_pkRight;
        if (!pkNode->m_pkRight->m_cIsNil)
            pkNode->m_pkRight->m_pkParent = pkWhere;
        pkNode->m_pkParent = pkWhere->m_pkParent;
        if (pkWhere == m_pkHead->m_pkParent)
            m_pkHead->m_pkParent = pkNode;
        else if (pkWhere == pkWhere->m_pkParent->m_pkRight)
            pkWhere->m_pkParent->m_pkRight = pkNode;
        else
            pkWhere->m_pkParent->m_pkLeft = pkNode;
        pkNode->m_pkRight = pkWhere;
        pkWhere->m_pkParent = pkNode;
    }

    StringLess_004218a0 m_kLess;  // src: LIB
    Node_004342f0* m_pkHead;      // src: LIB
    unsigned int m_uiSize;        // src: LIB
};

Node_004342f0* __stdcall TextMap_004342f0::MakeNode(Node_004342f0* pkLeft, Node_004342f0* pkParent,
                                                    Node_004342f0* pkRight,
                                                    const Pair_004342f0& kValue, char cColor)
{
    const Pair_004342f0* pkValue = &kValue;
    Node_004342f0* pkNode = (Node_004342f0*)::operator new(sizeof(Node_004342f0));
    new (pkNode) Node_004342f0(pkLeft, pkParent, pkRight, *pkValue, cColor);
    return pkNode;
}

Node_004342f0* TextMap_004342f0::CopyNodes(Node_004342f0* pkFrom, Node_004342f0* pkParent)
{
    Node_004342f0* pkRoot = m_pkHead;
    if (!pkFrom->m_cIsNil)
    {
        Node_004342f0* pkNode = MakeNode(m_pkHead, pkParent, m_pkHead, pkFrom->m_kValue, pkFrom->m_cColor);
        if (pkRoot->m_cIsNil)
            pkRoot = pkNode;
        pkNode->m_pkLeft = CopyNodes(pkFrom->m_pkLeft, pkNode);
        pkNode->m_pkRight = CopyNodes(pkFrom->m_pkRight, pkNode);
    }
    return pkRoot;
}

void TextMap_004342f0::Copy(const TextMap_004342f0& kOther)
{
    Root() = CopyNodes(kOther.Root(), m_pkHead);
    m_uiSize = kOther.m_uiSize;
    if (!Root()->m_cIsNil)
    {
        First() = Min(Root());
        Last() = Max(Root());
    }
    else
    {
        First() = m_pkHead;
        Last() = m_pkHead;
    }
}

void __stdcall TextMap_004342f0::StepBack(Node_004342f0** ppkNode)
{
    if ((*ppkNode)->m_cIsNil)
        *ppkNode = (*ppkNode)->m_pkRight;
    else if (!(*ppkNode)->m_pkLeft->m_cIsNil)
        *ppkNode = Max((*ppkNode)->m_pkLeft);
    else
    {
        Node_004342f0* pkNode;
        while (!(pkNode = (*ppkNode)->m_pkParent)->m_cIsNil && *ppkNode == pkNode->m_pkLeft)
            *ppkNode = pkNode;
        if (!(*ppkNode)->m_cIsNil)
            *ppkNode = pkNode;
    }
}

Iterator_00433f30 __stdcall TextMap_004342f0::InsertAt(bool bLeft, Node_004342f0* pkWhere,
                                                     const Pair_004342f0& kValue)
{
    if (m_uiSize >= 0x1ffffffe)
    {
        std::string kMessage("map/set<T> too long");
        Error_004342f0(kMessage)._Raise();
    }
    Node_004342f0* pkNew = MakeNode(m_pkHead, pkWhere, m_pkHead, kValue, 0);
    ++m_uiSize;
    if (pkWhere == m_pkHead)
    {
        m_pkHead->m_pkParent = pkNew;
        m_pkHead->m_pkLeft = pkNew;
        m_pkHead->m_pkRight = pkNew;
    }
    else if (bLeft)
    {
        pkWhere->m_pkLeft = pkNew;
        if (pkWhere == m_pkHead->m_pkLeft)
            m_pkHead->m_pkLeft = pkNew;
    }
    else
    {
        pkWhere->m_pkRight = pkNew;
        if (pkWhere == m_pkHead->m_pkRight)
            m_pkHead->m_pkRight = pkNew;
    }
    for (Node_004342f0* pkNode = pkNew; pkNode->m_pkParent->m_cColor == 0;)
    {
        if (pkNode->m_pkParent == pkNode->m_pkParent->m_pkParent->m_pkLeft)
        {
            pkWhere = pkNode->m_pkParent->m_pkParent->m_pkRight;
            if (pkWhere->m_cColor == 0)
            {
                pkNode->m_pkParent->m_cColor = 1;
                pkWhere->m_cColor = 1;
                pkNode->m_pkParent->m_pkParent->m_cColor = 0;
                pkNode = pkNode->m_pkParent->m_pkParent;
            }
            else
            {
                if (pkNode == pkNode->m_pkParent->m_pkRight)
                {
                    pkNode = pkNode->m_pkParent;
                    RotateLeftInline(pkNode);
                }
                pkNode->m_pkParent->m_cColor = 1;
                pkNode->m_pkParent->m_pkParent->m_cColor = 0;
                RotateRightInline(pkNode->m_pkParent->m_pkParent);
            }
        }
        else
        {
            pkWhere = pkNode->m_pkParent->m_pkParent->m_pkLeft;
            if (pkWhere->m_cColor == 0)
            {
                pkNode->m_pkParent->m_cColor = 1;
                pkWhere->m_cColor = 1;
                pkNode->m_pkParent->m_pkParent->m_cColor = 0;
                pkNode = pkNode->m_pkParent->m_pkParent;
            }
            else
            {
                if (pkNode == pkNode->m_pkParent->m_pkLeft)
                {
                    pkNode = pkNode->m_pkParent;
                    RotateRight(pkNode);
                }
                pkNode->m_pkParent->m_cColor = 1;
                pkNode->m_pkParent->m_pkParent->m_cColor = 0;
                RotateLeftInline(pkNode->m_pkParent->m_pkParent);
            }
        }
    }
    m_pkHead->m_pkParent->m_cColor = 1;
    return pkNew;
}

Inserted_004342f0 __stdcall TextMap_004342f0::Insert(const Pair_004342f0& kValue)
{
    Node_004342f0* pkTry = m_pkHead->m_pkParent;
    Node_004342f0* pkWhere = m_pkHead;
    bool bLeft = true;
    while (!pkTry->m_cIsNil)
    {
        pkWhere = pkTry;
        bLeft = strcmp((const char*&)kValue.first, (const char*&)pkTry->m_kValue.first) < 0;
        pkTry = bLeft ? pkTry->m_pkLeft : pkTry->m_pkRight;
    }
    Node_004342f0* pkFound = pkWhere;
    if (bLeft)
    {
        if (pkFound == m_pkHead->m_pkLeft)
            return Inserted_004342f0(InsertAt(true, pkWhere, kValue), true);
        StepBack(&pkFound);
    }
    if (m_kLess((const char*&)pkFound->m_kValue.first, (const char*&)kValue.first))
        return Inserted_004342f0(InsertAt(bLeft, pkWhere, kValue), true);
    return Inserted_004342f0(pkFound, false);
}

// src: GUESS (confidence: low)
struct Record_004342f0
{
    // src: GUESS (confidence: medium) [0x00435010]
    Record_004342f0(const Record_004342f0& kOther);
    // src: GUESS (confidence: medium)
    __forceinline Record_004342f0(const Record_004342f0& kOther, Inline_004342f0 kInline)
        : m_i00(kOther.m_i00), m_i04(kOther.m_i04), m_kFirst(kOther.m_kFirst), m_kSecond(kOther.m_kSecond),
            m_kTexts(kOther.m_kTexts, kInline)
    {
    }
    // src: GUESS (confidence: medium) [0x00432a10]
    ~Record_004342f0();
    // src: GUESS (confidence: medium)
    Record_004342f0() : m_i00(0), m_i04(0) {}
    // src: GUESS (confidence: medium) [0x00432900]
    void Clear();
    // src: GUESS (confidence: medium)
    __forceinline Record_004342f0& operator=(const Record_004342f0& kOther)
    {
        m_i00 = kOther.m_i00;
        m_i04 = kOther.m_i04;
        m_kFirst = kOther.m_kFirst;
        m_kSecond = kOther.m_kSecond;
        m_kTexts = kOther.m_kTexts;
        return *this;
    }

    int m_i00;                  // src: GUESS (confidence: low)
    int m_i04;                  // src: GUESS (confidence: low)
    String_0040a570 m_kFirst;     // src: GUESS (confidence: low)
    String_0040a570 m_kSecond;    // src: GUESS (confidence: low)
    TextMap_004342f0 m_kTexts;  // src: GUESS (confidence: medium)
};

// Not inline, so that the vector calls it.
Record_004342f0::~Record_004342f0()
{
    m_kTexts.Destroy();
    m_kSecond.Release();
    m_kFirst.Release();
}

// The library picks between versions of these with empty arguments.
// src: LIB
struct Kind_004342f0
{
};
// src: LIB
inline Kind_004342f0 KindOf_004342f0(const Record_004342f0*)
{
    Kind_004342f0 kKind;
    return kKind;
}
// src: LIB
struct Checked_004342f0
{
};

// Copies one record into fresh memory, from a list or a single record.
// src: LIB [0x00435420]
void UninitializedFill_00435420(Record_004342f0* pkFirst, unsigned int uiCount, const Record_004342f0& kValue,
                                Kind_004342f0, Checked_004342f0)
{
    Record_004342f0* pkNext = pkFirst;
    if (1)
    {
        for (; uiCount > 0; --uiCount, ++pkFirst)
            new (pkFirst) Record_004342f0(kValue, Inline_004342f0());
    }
    if (0)
    {
        for (; pkNext != pkFirst; ++pkNext)
            pkNext->~Record_004342f0();
    }
}

// src: LIB [0x00435770]
Record_004342f0* UninitializedCopy_00435770(Record_004342f0* pkFirst, Record_004342f0* pkLast,
                                            Record_004342f0* pkDest, Kind_004342f0, Checked_004342f0)
{
    for (; pkFirst != pkLast; ++pkDest, ++pkFirst)
        new (pkDest) Record_004342f0(*pkFirst, Inline_004342f0());
    return pkDest;
}

// src: LIB [0x00435310]
Record_004342f0* Copy_00435310(Record_004342f0* pkFirst, Record_004342f0* pkLast, Record_004342f0* pkResult,
                               Kind_004342f0, Kind_004342f0, Checked_004342f0)
{
    Record_004342f0* pkDest = pkResult;
    for (; pkFirst != pkLast; ++pkDest, ++pkFirst)
        *pkDest = *pkFirst;
    return pkDest;
}

// src: LIB [0x00435550]
void Fill_00435550(Record_004342f0* pkFirst, Record_004342f0* pkLast, const Record_004342f0& kValue)
{
    for (; pkFirst != pkLast; ++pkFirst)
        *pkFirst = kValue;
}

// src: LIB [0x00435660]
Record_004342f0* CopyBackward_00435660(Record_004342f0* pkFirst, Record_004342f0* pkLast, Record_004342f0* pkResult,
                                       Kind_004342f0, Kind_004342f0, Checked_004342f0)
{
    Record_004342f0* pkDest = pkResult;
    while (pkFirst != pkLast)
        *--pkDest = *--pkLast;
    return pkDest;
}

// src: LIB [0x00435290]
Record_004342f0* Allocate_00435290(unsigned int uiCount)
{
    if (uiCount <= 0)
        uiCount = 0;
    else if ((unsigned int)-1 / uiCount < sizeof(Record_004342f0))
        std::bad_alloc(0)._Raise();
    return (Record_004342f0*)::operator new(uiCount * sizeof(Record_004342f0));
}

// Too many records.
// src: LIB [0x00475740]
void ThrowTooLong_00475740();

// src: LIB
struct RecordIterator_004342f0
{
    RecordIterator_004342f0(Record_004342f0* pkRecord) : m_pkRecord(pkRecord) {}
    Record_004342f0* m_pkRecord;  // src: LIB
};

// A growing list of records (std::vector).
// src: GUESS (confidence: medium)
class Records_004342f0
{
public:
    // src: LIB [0x00433fa0]
    void PushBack(const Record_004342f0& kValue);
    // src: LIB [0x00434440]
    RecordIterator_004342f0 Insert(RecordIterator_004342f0 kWhere, const Record_004342f0& kValue);
    // src: LIB [0x004344b0]
    static RecordIterator_004342f0* __stdcall Erase(Records_004342f0* pkThis, RecordIterator_004342f0* pkResult,
                                                    RecordIterator_004342f0 kFirst, RecordIterator_004342f0 kLast);
    // src: LIB [0x00434520]
    static void __stdcall Clear(Records_004342f0* pkThis);
    // src: LIB
    Records_004342f0() : m_pkFirst(0), m_pkLast(0), m_pkEnd(0) {}
    // src: LIB
    __forceinline void EraseAll()
    {
        RecordIterator_004342f0 kResult(0);
        Erase(this, &kResult, RecordIterator_004342f0(m_pkFirst), RecordIterator_004342f0(m_pkLast));
    }

private:
    // src: LIB
    unsigned int GetSize() const { return m_pkLast - m_pkFirst; }
    // src: LIB
    unsigned int GetCapacity() const { return m_pkFirst == 0 ? 0 : m_pkEnd - m_pkFirst; }
    // src: LIB
    static unsigned int GetMaxSize() { return (unsigned int)-1 / sizeof(Record_004342f0); }
    // src: LIB [0x00434d80]
    static void __stdcall InsertOne(Records_004342f0* pkThis, RecordIterator_004342f0 kWhere,
                                    const Record_004342f0& kValue);
    // src: LIB
    static __forceinline void DestroyInline(Record_004342f0* pkFirst, Record_004342f0* pkLast)
    {
        for (; pkFirst != pkLast; ++pkFirst)
            pkFirst->~Record_004342f0();
    }
    // src: LIB
    void InsertInline(RecordIterator_004342f0 kWhere, unsigned int uiCount, const Record_004342f0& kValue);
    // src: LIB [0x00434d60]
    static void Destroy(Record_004342f0* pkFirst, Record_004342f0* pkLast);
    // src: LIB [0x00434580]
    static Record_004342f0* FillNew(Record_004342f0* pkFirst, unsigned int uiCount, const Record_004342f0& kValue);
    // src: LIB [0x00435260]
    static Record_004342f0* __stdcall Move(Record_004342f0* pkFirst, Record_004342f0* pkLast, Record_004342f0* pkDest);
    // src: LIB
    static __forceinline Record_004342f0* FillNewInline(Record_004342f0* pkFirst, unsigned int uiCount,
                                                        const Record_004342f0& kValue)
    {
        UninitializedFill_00435420(pkFirst, uiCount, kValue, KindOf_004342f0(pkFirst), Checked_004342f0());
        return pkFirst + uiCount;
    }
    // src: LIB
    static __forceinline Record_004342f0* MoveInline(Record_004342f0* pkFirst, Record_004342f0* pkLast,
                                                     Record_004342f0* pkDest)
    {
        return UninitializedCopy_00435770(pkFirst, pkLast, pkDest, KindOf_004342f0(pkDest), Checked_004342f0());
    }

    int m_i00;                   // src: LIB
    Record_004342f0* m_pkFirst;  // src: LIB
    Record_004342f0* m_pkLast;   // src: LIB
    Record_004342f0* m_pkEnd;    // src: LIB
};

void Records_004342f0::Destroy(Record_004342f0* pkFirst, Record_004342f0* pkLast)
{
    for (; pkFirst != pkLast; ++pkFirst)
        pkFirst->~Record_004342f0();
}

Record_004342f0* Records_004342f0::FillNew(Record_004342f0* pkFirst, unsigned int uiCount,
                                           const Record_004342f0& kValue)
{
    return FillNewInline(pkFirst, uiCount, kValue);
}

Record_004342f0* __stdcall Records_004342f0::Move(Record_004342f0* pkFirst, Record_004342f0* pkLast,
                                                  Record_004342f0* pkDest)
{
    return MoveInline(pkFirst, pkLast, pkDest);
}

__forceinline void Records_004342f0::InsertInline(RecordIterator_004342f0 kWhere, unsigned int uiCount,
                                                  const Record_004342f0& kValue)
{
    unsigned int uiCapacity = GetCapacity();
    if (uiCount == 0)
        ;
    else if (GetMaxSize() - GetSize() < uiCount)
        ThrowTooLong_00475740();
    else if (uiCapacity < GetSize() + uiCount)
    {
        uiCapacity = GetMaxSize() - uiCapacity / 2 < uiCapacity ? 0 : uiCapacity + uiCapacity / 2;
        if (uiCapacity < GetSize() + uiCount)
            uiCapacity = GetSize() + uiCount;
        Record_004342f0* pkNew = Allocate_00435290(uiCapacity);
        unsigned int uiOffset = kWhere.m_pkRecord - m_pkFirst;
        FillNewInline(pkNew + uiOffset, uiCount, kValue);
        MoveInline(m_pkFirst, kWhere.m_pkRecord, pkNew);
        MoveInline(kWhere.m_pkRecord, m_pkLast, pkNew + (uiOffset + uiCount));
        uiCount += GetSize();
        if (m_pkFirst != 0)
        {
            Destroy(m_pkFirst, m_pkLast);
            FreeBlock_004168f0(m_pkFirst);
        }
        m_pkEnd = pkNew + uiCapacity;
        m_pkLast = pkNew + uiCount;
        m_pkFirst = pkNew;
    }
    else if ((unsigned int)(m_pkLast - kWhere.m_pkRecord) < uiCount)
    {
        Record_004342f0 kCopy = kValue;
        Move(kWhere.m_pkRecord, m_pkLast, kWhere.m_pkRecord + uiCount);
        FillNew(m_pkLast, uiCount - (m_pkLast - kWhere.m_pkRecord), kCopy);
        m_pkLast += uiCount;
        Fill_00435550(kWhere.m_pkRecord, m_pkLast - uiCount, kCopy);
    }
    else
    {
        Record_004342f0 kCopy = kValue;
        Record_004342f0* pkOldLast = m_pkLast;
        m_pkLast = Move(pkOldLast - uiCount, pkOldLast, m_pkLast);
        CopyBackward_00435660(kWhere.m_pkRecord, pkOldLast - uiCount, pkOldLast, KindOf_004342f0(kWhere.m_pkRecord),
                              KindOf_004342f0(kWhere.m_pkRecord), Checked_004342f0());
        Fill_00435550(kWhere.m_pkRecord, kWhere.m_pkRecord + uiCount, kCopy);
    }
}

void __stdcall Records_004342f0::InsertOne(Records_004342f0* pkThis, RecordIterator_004342f0 kWhere,
                                           const Record_004342f0& kValue)
{
    pkThis->InsertInline(kWhere, 1, kValue);
}

RecordIterator_004342f0 Records_004342f0::Insert(RecordIterator_004342f0 kWhere, const Record_004342f0& kValue)
{
    unsigned int uiOffset = GetSize() == 0 ? 0 : kWhere.m_pkRecord - m_pkFirst;
    InsertOne(this, kWhere, kValue);
    return RecordIterator_004342f0(m_pkFirst + uiOffset);
}

void Records_004342f0::PushBack(const Record_004342f0& kValue)
{
    if (GetSize() < GetCapacity())
        m_pkLast = FillNewInline(m_pkLast, 1, kValue);
    else
        Insert(RecordIterator_004342f0(m_pkLast), kValue);
}

RecordIterator_004342f0* __stdcall Records_004342f0::Erase(Records_004342f0* pkThis,
                                                           RecordIterator_004342f0* pkResult,
                                                               RecordIterator_004342f0 kFirst,
                                                                   RecordIterator_004342f0 kLast)
{
    Records_004342f0* pkList = pkThis;
    *pkResult = kFirst;
    if (kFirst.m_pkRecord != kLast.m_pkRecord)
    {
        Record_004342f0* pkNewLast = Copy_00435310(kLast.m_pkRecord, pkList->m_pkLast, kFirst.m_pkRecord,
            KindOf_004342f0(pkList->m_pkLast), KindOf_004342f0(pkList->m_pkLast), Checked_004342f0());
        DestroyInline(pkNewLast, pkList->m_pkLast);
        pkList->m_pkLast = pkNewLast;
    }
    return pkResult;
}

void __stdcall Records_004342f0::Clear(Records_004342f0* pkThis)
{
    if (pkThis->m_pkFirst != 0)
    {
        DestroyInline(pkThis->m_pkFirst, pkThis->m_pkLast);
        FreeBlock_00432a10(pkThis->m_pkFirst);
    }
    pkThis->m_pkFirst = 0;
    pkThis->m_pkLast = 0;
    pkThis->m_pkEnd = 0;
}

static __declspec(noinline) TextMap_004342f0* __stdcall ConstructMap_00435050(TextMap_004342f0* pkMap,
        const TextMap_004342f0& kOther)
{
    pkMap->Construct(kOther);
    return pkMap;
}
Record_004342f0::Record_004342f0(const Record_004342f0& kOther)
    : m_i00(kOther.m_i00), m_i04(kOther.m_i04), m_kFirst(kOther.m_kFirst), m_kSecond(kOther.m_kSecond),
        m_kTexts(kOther.m_kTexts)
{
}

// Empties the record and keeps its memory.
// src: GUESS (confidence: medium) [0x00432900]
void Record_004342f0::Clear()
{
    m_i00 = 0;
    m_i04 = 0;
    m_kFirst.Clear();
    m_kSecond.Clear();
    m_kTexts.Clear();
}

// Who is told about the games that are found.
// src: GUESS (confidence: low)
class Listener_007ea8b0
{
public:
    virtual ~Listener_007ea8b0();                              // src: GUESS (confidence: low)
    virtual void v01();                                        // src: GUESS (confidence: low)
    virtual void OnFailed(int iId, int iEvent, int iReason);   // src: GUESS (confidence: low)
    virtual void OnEvent(int iId, int iEvent, int a, int b);   // src: GUESS (confidence: low)
};

// The parts of the search that are called through its table of functions.
// src: GUESS (confidence: low)
class Virtuals_00432b50
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    virtual void v07();  // src: GUESS (confidence: low)
    virtual void v08();  // src: GUESS (confidence: low)
    virtual void v09();  // src: GUESS (confidence: low)
    virtual void v10();  // src: GUESS (confidence: low)
    virtual void v11();  // src: GUESS (confidence: low)
    virtual void v12();  // src: GUESS (confidence: low)
    virtual void v13();  // src: GUESS (confidence: low)
    virtual void v14();  // src: GUESS (confidence: low)
    virtual void v15();  // src: GUESS (confidence: low)
    virtual void v16();  // src: GUESS (confidence: low)
    virtual void Close();  // src: GUESS (confidence: low)
    virtual void v18();  // src: GUESS (confidence: low)
    virtual void v19();  // src: GUESS (confidence: low)
    virtual void v20();  // src: GUESS (confidence: low)
    virtual void v21();  // src: GUESS (confidence: low)
    virtual void v22();  // src: GUESS (confidence: low)
    virtual void v23();  // src: GUESS (confidence: low)
    virtual void SetPlayers(int iPlayers);  // src: GUESS (confidence: low)
    virtual int GetGame();  // src: GUESS (confidence: low)
    virtual void v26();  // src: GUESS (confidence: low)
    virtual void v27();  // src: GUESS (confidence: low)
    virtual void v28();  // src: GUESS (confidence: low)
    virtual void v29();  // src: GUESS (confidence: low)
    virtual int GetUnk78(int iUnk0, int iUnk1);  // src: GUESS (confidence: low)
    virtual void v31();  // src: GUESS (confidence: low)
    virtual void v32();  // src: GUESS (confidence: low)
    virtual void v33();  // src: GUESS (confidence: low)
};

// One of the game's hosts, found by its number.
// src: GUESS (confidence: low)
class Item_0042d3d0;
// src: GUESS (confidence: low)
class Host_0042d3d0
{
public:
    // src: GUESS (confidence: low)
    Item_0042d3d0* Find(int iId)
    {
        Item_0042d3d0* pFound = 0;
        stdext::hash_map<int, Item_0042d3d0*>::iterator it = m_kItems.find(iId);
        if (it != m_kItems.end())
            pFound = it->second;
        return pFound;
    }

    stdext::hash_map<int, Item_0042d3d0*> m_kItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060273e8]
extern Host_0042d3d0* g_pkHost_0042d3d0;
// src: GUESS (confidence: low)
inline Host_0042d3d0* GetHost_0042d3d0() { return g_pkHost_0042d3d0; }

// The name that the games use for a map's constructor with entries of any size (f_00433e40.cpp).
// src: GUESS (confidence: low)
struct Elem_00433e40
{
    int m_a[2];  // src: GUESS (confidence: low)
    bool operator<(const Elem_00433e40& kOther) const { return m_a[0] < kOther.m_a[0]; }
};
typedef std::set<Elem_00433e40> Set_00433e40;
// src: LIB [0x00433e40]
template <> Set_00433e40::set();

__forceinline TextMap_004342f0::TextMap_004342f0()
{
    ((Set_00433e40*)this)->Set_00433e40::set();
}

// The question that is sent out to find games: a zero, "QER" and "ERiF" (two four-letter codes, backwards).
// src: GUESS (confidence: low) [0x009fa920]
extern const char g_acQuery_009fa920[8];
// src: GUESS (confidence: low) [0x00a189d8]
extern const void* const g_apfnVtable_00a189d8[];
// The entry for Close in that table; the destructor calls it from there.
// src: GUESS (confidence: low) [0x00a18a1c]
extern void (__thiscall* const g_pfnClose_00a18a1c)(class Base_00432ac0*);
// src: GUESS (confidence: low) [0x00a18ae0]
extern const void* const g_apfnVtable_00a18ae0[];

// What the searches for games have in common.
// src: GUESS (confidence: medium)
class Search_00432960
{
public:
    // src: GUESS (confidence: medium)
    Search_00432960(const void* const* ppfnVtable, int iId, Listener_007ea8b0* pkListener, int iUnk08)
    {
        m_iId = iId;
        m_pkListener = pkListener;
        m_iUnk08 = iUnk08;
        m_bUnk10 = true;
        m_iHost = -1;
        m_ppfnVtable = ppfnVtable;
    }

    const void* const* m_ppfnVtable;  // src: GUESS (confidence: low)
    int m_iId;                        // src: GUESS (confidence: low)
    int m_iUnk08;                     // src: GUESS (confidence: low)
    int m_iHost;                      // src: GUESS (confidence: low)
    bool m_bUnk10;                    // src: GUESS (confidence: low)
    Listener_007ea8b0* m_pkListener;  // src: GUESS (confidence: low)
};

// The search for multiplayer games on the local network: asks on all ports of a range, and answers for the own game.
// src: GUESS (confidence: medium)
class Base_00432ac0 : public Search_00432960
{
public:
    // src: GUESS (confidence: medium) [0x00432960]
    Base_00432ac0(int iId, Listener_007ea8b0* pkListener, int iUnk08);
    // src: GUESS (confidence: low) [0x00432ac0]
    void Destroy();
    // src: GUESS (confidence: medium) [0x00433480]
    void CloseAll();
    // src: GUESS (confidence: medium) [0x004334c0]
    int Host(const String_0040a570& kName, int iPlayers, int iUnk);
    // src: GUESS (confidence: medium) [0x00433610]
    int Search(int iUnk0, int iUnk1);
    // src: GUESS (confidence: medium) [0x00433810]
    int Leave();

private:
    // src: GUESS (confidence: medium)
    __forceinline void CloseHost()
    {
        if (m_hHostSocket != INVALID_SOCKET)
        {
            closesocket(m_hHostSocket);
            m_hHostSocket = INVALID_SOCKET;
            ClearGame();
        }
    }
    // src: GUESS (confidence: medium)
    __forceinline void ClearGame()
    {
        m_kGame.Clear();
        m_iGame = -1;
    }

    Records_004342f0 m_kFound;        // src: GUESS (confidence: medium)
    SOCKET m_hHostSocket;             // src: GUESS (confidence: medium)
    SOCKET m_hSearchSocket;           // src: GUESS (confidence: medium)
    unsigned int m_uiStarted;         // src: GUESS (confidence: medium)
    unsigned int m_uiTimeout;         // src: GUESS (confidence: medium)
    int m_iPending;                   // src: GUESS (confidence: low)
    Record_004342f0 m_kGame;          // src: GUESS (confidence: medium)
    int m_iGame;                      // src: GUESS (confidence: low)
};

Base_00432ac0::Base_00432ac0(int iId, Listener_007ea8b0* pkListener, int iUnk08)
    : Search_00432960(g_apfnVtable_00a189d8, iId, pkListener, iUnk08)
{
    m_hHostSocket = INVALID_SOCKET;
    m_hSearchSocket = INVALID_SOCKET;
    m_uiStarted = 0;
    m_uiTimeout = 2000;
    m_iPending = 0;
    ClearGame();
}

void Base_00432ac0::Destroy()
{
    m_ppfnVtable = g_apfnVtable_00a189d8;
    g_pfnClose_00a18a1c(this);
    CloseHost();
    m_kGame.~Record_004342f0();
    Records_004342f0::Clear(&m_kFound);
    m_ppfnVtable = g_apfnVtable_00a18ae0;
    delete m_pkListener;
}

void Base_00432ac0::CloseAll()
{
    ((Virtuals_00432b50*)this)->Close();
    CloseHost();
}

int Base_00432ac0::Host(const String_0040a570& kName, int iPlayers, int)
{
    Item_0042d3d0* pkItem = GetHost_0042d3d0()->Find(m_iHost);
    m_iPending = 10;
    if (pkItem)
    {
        ((Virtuals_00432b50*)this)->Close();
        CloseHost();
        m_hHostSocket = socket(AF_INET, SOCK_DGRAM, IPPROTO_UDP);
        if (m_hHostSocket != INVALID_SOCKET)
        {
            sockaddr_in kAddress;
            memset(&kAddress, 0, sizeof(kAddress));
            kAddress.sin_family = AF_INET;
            kAddress.sin_addr.s_addr = INADDR_ANY;
            for (unsigned short usPort = 62900; usPort < 63000; ++usPort)
            {
                kAddress.sin_port = htons(usPort);
                if (bind(m_hHostSocket, (sockaddr*)&kAddress, sizeof(kAddress)) == 0)
                {
                    ClearGame();
                    ((Virtuals_00432b50*)this)->SetPlayers(iPlayers);
                    m_kGame.m_kFirst.Set(kName);
                    m_iPending = 1;
                    return 2;
                }
            }
            closesocket(m_hHostSocket);
            m_hHostSocket = INVALID_SOCKET;
        }
    }
    return 4;
}

int Base_00432ac0::Search(int, int)
{
    if (m_hSearchSocket != INVALID_SOCKET)
        closesocket(m_hSearchSocket);
    m_hSearchSocket = socket(AF_INET, SOCK_DGRAM, IPPROTO_UDP);
    if (m_hSearchSocket == INVALID_SOCKET)
        return 4;
    BOOL bBroadcast = TRUE;
    if (setsockopt(m_hSearchSocket, SOL_SOCKET, SO_BROADCAST, (const char*)&bBroadcast, sizeof(bBroadcast)) != 0)
    {
        closesocket(m_hSearchSocket);
        m_hSearchSocket = INVALID_SOCKET;
        return 4;
    }
    sockaddr_in kAddress;
    memset(&kAddress, 0, sizeof(kAddress));
    kAddress.sin_family = AF_INET;
    kAddress.sin_addr.s_addr = INADDR_BROADCAST;
    for (unsigned short usPort = 62900; usPort < 63000; ++usPort)
    {
        kAddress.sin_port = htons(usPort);
        sendto(m_hSearchSocket, g_acQuery_009fa920, sizeof(g_acQuery_009fa920), 0, (sockaddr*)&kAddress,
               sizeof(kAddress));
    }
    m_kFound.EraseAll();
    if (m_pkListener)
        m_pkListener->OnEvent(m_iId, 1, 0, 0);
    m_uiStarted = GetTickCount();
    return 1;
}

int Base_00432ac0::Leave()
{
    ClearGame();
    m_iPending = 0;
    return 1;
}
#pragma comment(linker, "/include:?Search@Base_00432ac0@@QAEHHH@Z")
#pragma comment(linker, "/include:?Erase@Records_004342f0@@SGPAURecordIterator_004342f0@@PAV1@PAU2@U2@2@Z")
#pragma comment(linker, "/include:?Insert@TextMap_004342f0@@QAG?AUInserted_004342f0@@ABUPair_004342f0@@@Z")
#pragma comment(linker, "/include:?InsertOne@Records_004342f0@@CGXPAV1@URecordIterator_004342f0@@ABURecord_004342f0@@@Z")
#pragma comment(linker, "/include:?Copy_00435310@@YAPAURecord_004342f0@@PAU1@00UKind_004342f0@@1UChecked_004342f0@@@Z")
#pragma comment(linker, "/include:?UninitializedFill_00435420@@YAXPAURecord_004342f0@@IABU1@UKind_004342f0@@UChecked_004342f0@@@Z")
#pragma comment(linker, "/include:?Fill_00435550@@YAXPAURecord_004342f0@@0ABU1@@Z")
#pragma comment(linker, "/include:?CopyBackward_00435660@@YAPAURecord_004342f0@@PAU1@00UKind_004342f0@@1UChecked_004342f0@@@Z")
#pragma comment(linker, "/include:?UninitializedCopy_00435770@@YAPAURecord_004342f0@@PAU1@00UKind_004342f0@@UChecked_004342f0@@@Z")
