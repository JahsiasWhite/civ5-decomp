// c5d-cflags: -/EHsc +/GS-
// c5d-review: ~Name and InsertRange have a local that is never read. The original has 8-byte aligned frames there with
// nothing in them that needs one, so its code has some aligned local that the compiler dropped; these stand for it.
// c5d-review: the linker comment at the end gives InsertRange its ordinary arguments, as in the original.
// The names of the kinds of memory that FireWorks counts: each has a number and a name, and can have a list of
// numbered names below it.
#include "FSmallObjectFree_0045dc20.h"
#include <new>
#include <stdlib.h>
#include <string>

// The shared empty string's header, and its text.
// src: GUESS (confidence: low)
struct Data_00473f90
{
    int m_iAllocLength;        // src: GUESS (confidence: low)
    int m_iDataLength;         // src: GUESS (confidence: low)
    unsigned short m_bLocked;  // src: GUESS (confidence: low)
    unsigned short m_bFixed;   // src: GUESS (confidence: low)
};
extern "C" Data_00473f90 s_FStringAInitData;  // src: SDK [0x060274bc]
extern char g_empty_00435a30;  // src: GUESS (confidence: low) [0x060274c8]

// src: GUESS (confidence: low)
bool TryFreeSmallObject_0045dc20(void* pBlock);

// The length error's class, as in f_0042ef70.cpp.
// src: GUESS (confidence: low)
class Error_00473f90
{
public:
    // src: GUESS (confidence: low) [0x00401bf0]
    Error_00473f90(const std::string& kMessage);
    // src: GUESS (confidence: low) [0x00401c10]
    virtual ~Error_00473f90();
    virtual const char* what() const;  // src: GUESS (confidence: low)
    virtual void _Doraise() const;     // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void _Raise() const
    {
        const std::_Prhand pHandler = std::_Raise_handler;
        if (pHandler)
            (*pHandler)((const std::exception&)*this);
        _Doraise();
        std::_Throw((const std::exception&)*this);
    }

    int m_ai04[8];  // src: GUESS (confidence: low)
};

// A FireWorks string.
// src: GUESS (confidence: low)
class String_00473f90
{
public:
    String_00473f90(const char* pszText);              // src: GUESS (confidence: low) [0x004218f0]
    String_00473f90(const String_00473f90& kOther);  // src: GUESS (confidence: low) [0x0040a570]
    // src: GUESS (confidence: low)
    ~String_00473f90()
    {
        Data_00473f90* pkData = (Data_00473f90*)m_pszText - 1;
        if (pkData && pkData != &s_FStringAInitData && !pkData->m_bFixed)
        {
            if (!TryFreeSmallObject_0045dc20(pkData))
                free(pkData);
        }
        m_pszText = &g_empty_00435a30;
    }
    String_00473f90& operator=(const char* pszText);  // src: GUESS (confidence: low) [0x00422de0]

private:
    char* m_pszText;  // src: GUESS (confidence: low)
};

// A std::list in all but name.
// src: GUESS (confidence: low)
template <class T>
class List_00473f90
{
public:
    // src: GUESS (confidence: low)
    struct Node
    {
        Node* m_pkNext;  // src: GUESS (confidence: low)
        Node* m_pkPrev;  // src: GUESS (confidence: low)
        T m_kValue;      // src: GUESS (confidence: low)
    };

    // src: GUESS (confidence: low)
    struct Iterator
    {
        // src: GUESS (confidence: low)
        Iterator(Node* pkNode) : m_pkNode(pkNode) {}
        // src: GUESS (confidence: low)
        Iterator& operator++()
        {
            m_pkNode = Next(m_pkNode);
            return *this;
        }
        // src: GUESS (confidence: low)
        bool operator==(const Iterator& kOther) const { return m_pkNode == kOther.m_pkNode; }
        // src: GUESS (confidence: low)
        bool operator!=(const Iterator& kOther) const { return !(*this == kOther); }
        // src: GUESS (confidence: low)
        T& operator*() const { return m_pkNode->m_kValue; }

        Node* m_pkNode;  // src: GUESS (confidence: low)
    };

    // src: GUESS (confidence: low)
    List_00473f90()
    {
        m_pkHead = BuyHead();
        m_uiSize = 0;
    }
    // src: GUESS (confidence: low)
    List_00473f90(const List_00473f90& kOther)
    {
        m_pkHead = BuyHead();
        m_uiSize = 0;
        InsertRange(this, Begin(), kOther.Begin().m_pkNode, kOther.End().m_pkNode);
    }
    // src: GUESS (confidence: low)
    Iterator Begin() const { return Iterator(Next(m_pkHead)); }
    // src: GUESS (confidence: low)
    Iterator End() const { return Iterator(m_pkHead); }
    // src: GUESS (confidence: low)
    void PushBack(const T& kValue) { Insert(End(), kValue); }
    // src: GUESS (confidence: low)
    T& Back() { return m_pkHead->m_pkPrev->m_kValue; }

    // src: GUESS (confidence: low) [0x00473f90] [0x004737f0]
    void __stdcall Insert(Iterator kWhere, const T& kValue);
    // src: GUESS (confidence: low) [0x00476310]
    static void __stdcall InsertRange(List_00473f90* pkThis, Iterator kWhere, Node* pkFirst, Node* pkLast);
    void _Incsize(unsigned int uiCount);  // src: GUESS (confidence: low) [0x0043d8b0] [0x00432890]
    // src: GUESS (confidence: low)
    unsigned int max_size() const { return 0xffffffff / sizeof(T); }
    // src: GUESS (confidence: low)
    static Node*& Next(Node* pkNode) { return (Node*&)(*pkNode).m_pkNext; }
    // src: GUESS (confidence: low)
    static Node*& Prev(Node* pkNode) { return (Node*&)(*pkNode).m_pkPrev; }
    // src: GUESS (confidence: low)
    __forceinline void InsertNodes(Iterator kWhere, Node* pkFirst, Node* pkLast)
    {
        for (; pkFirst != pkLast; pkFirst = Next(pkFirst))
            Insert(kWhere, pkFirst->m_kValue);
    }
    // src: GUESS (confidence: low)
    template <class U>
    static void Construct(U* pkWhere, const U& kValue)
    {
        new (pkWhere) U(kValue);
    }
    // src: GUESS (confidence: low)
    static Node* BuyHead()
    {
        Node* pkNode = (Node*)operator new(sizeof(Node));
        new (&Next(pkNode)) Node*(pkNode);
        new (&Prev(pkNode)) Node*(pkNode);
        return pkNode;
    }
    // src: GUESS (confidence: low)
    static Node* BuyNode(Node* pkNext, Node* pkPrev, const T& kValue)
    {
        Node* pkNode = (Node*)operator new(sizeof(Node));
        Construct(&Next(pkNode), pkNext);
        Construct(&Prev(pkNode), pkPrev);
        Construct(&pkNode->m_kValue, kValue);
        return pkNode;
    }

    int m_iUnk00;           // src: GUESS (confidence: low)
    Node* m_pkHead;         // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Name_00473f90
{
    // src: GUESS (confidence: low)
    Name_00473f90(int iId, const char* pszText) : m_iId(iId), m_kText(pszText) {}
    ~Name_00473f90();  // src: GUESS (confidence: low) [0x00470280]

    int m_iId;                 // src: GUESS (confidence: low)
    String_00473f90 m_kText;  // src: GUESS (confidence: low)
};

// The same, for the one place where the original has the destructor inlined.
// src: GUESS (confidence: low)
struct NewName_00473f90
{
    // src: GUESS (confidence: low)
    NewName_00473f90(int iId, const char* pszText) : m_iId(iId), m_kText(pszText) {}

    int m_iId;                 // src: GUESS (confidence: low)
    String_00473f90 m_kText;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Value_00472330
{
    // src: GUESS (confidence: low)
    Value_00472330(int iId, const char* pszText) : m_iId(iId), m_kText(pszText) {}
    Value_00472330(const Value_00472330& kOther);  // src: GUESS (confidence: low) [0x004762b0]
    ~Value_00472330();                              // src: GUESS (confidence: low) [0x00472330]

    int m_iId;                                // src: GUESS (confidence: low)
    String_00473f90 m_kText;                 // src: GUESS (confidence: low)
    List_00473f90<Name_00473f90> m_kNames;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class MemoryNames_00473f90
{
public:
    void SetName(int iId, const char* pszText);             // src: GUESS (confidence: low) [0x00472280]
    void SetDefaultNames();                                  // src: GUESS (confidence: low) [0x004723a0]

private:
    // src: GUESS (confidence: low)
    Value_00472330* Find(int iId)
    {
        for (List_00473f90<Value_00472330>::Iterator kAt = m_kNames.Begin(); kAt != m_kNames.End(); ++kAt)
        {
            if ((*kAt).m_iId == iId)
                return &*kAt;
        }
        return 0;
    }
    // src: GUESS (confidence: low)
    void SetName(int iId, int iSubId, const char* pszText);

    int m_aiUnk000[114];                     // src: GUESS (confidence: low)
    List_00473f90<Value_00472330> m_kNames;  // src: GUESS (confidence: low)
};

void MemoryNames_00473f90::SetName(int iId, const char* pszText)
{
    if (!pszText)
        return;
    Value_00472330* pkValue = Find(iId);
    if (!pkValue)
        m_kNames.PushBack(Value_00472330(iId, pszText));
    else
        pkValue->m_kText = pszText;
}

__forceinline void MemoryNames_00473f90::SetName(int iId, int iSubId, const char* pszText)
{
    Value_00472330* pkValue = Find(iId);
    if (!pkValue)
    {
        m_kNames.PushBack(Value_00472330(iId, "???"));
        m_kNames.Back().m_kNames.PushBack(Name_00473f90(iSubId, pszText));
    }
    else
    {
        List_00473f90<Name_00473f90>& kNames = pkValue->m_kNames;
        for (List_00473f90<Name_00473f90>::Iterator kAt = kNames.Begin(); kAt != kNames.End(); ++kAt)
        {
            if ((*kAt).m_iId == iSubId)
            {
                (*kAt).m_kText = pszText;
                return;
            }
        }
        kNames.PushBack((const Name_00473f90&)NewName_00473f90(iSubId, pszText));
    }
}

void MemoryNames_00473f90::SetDefaultNames()
{
    SetName(2, 1, "Not FNEW");
}

Name_00473f90::~Name_00473f90()
{
    __declspec(align(8)) int iUnused = 0;
}

Value_00472330::Value_00472330(const Value_00472330& kOther)
    : m_iId(kOther.m_iId), m_kText(kOther.m_kText), m_kNames(kOther.m_kNames)
{
}

template <class T>
void __stdcall List_00473f90<T>::Insert(Iterator kWhere, const T& kValue)
{
    Node* pkNode = kWhere.m_pkNode;
    Node* pkNew = BuyNode(kWhere.m_pkNode, Prev(kWhere.m_pkNode), kValue);
    _Incsize(1);
    Prev(pkNode) = pkNew;
    Next(Prev(pkNew)) = pkNew;
}

template <class T>
void __stdcall List_00473f90<T>::InsertRange(List_00473f90* pkThis, Iterator kWhere, Node* pkFirst, Node* pkLast)
{
    __declspec(align(8)) int iUnused = 0;
    pkThis->InsertNodes(kWhere, pkFirst, pkLast);
}

template <class T>
void List_00473f90<T>::_Incsize(unsigned int uiCount)
{
    if (max_size() - m_uiSize < uiCount)
    {
        std::string strMessage("list<T> too long");
        Error_00473f90(strMessage)._Raise();
    }
    m_uiSize += uiCount;
}
#pragma comment(linker, "/include:?InsertRange@?$List_00473f90@UName_00473f90@@@@SGXPAV1@UIterator@1@PAUNode@1@2@Z")
