// c5d-cflags: -/EHsc +/GS-
// c5d-review: SetValue has a local that is never read. The original has an 8-byte aligned frame here with nothing in
// it that needs one, so its code has some aligned local that the compiler dropped; this stands for it.
// Adds a named setting to a list, or changes the one that is there.
#include <new>
#include <string>
#include <string.h>

// The shared empty string's text.
extern char g_empty_00435a30;  // src: GUESS (confidence: low) [0x060274c8]

// The length error's class, as in f_0042ef70.cpp.
// src: GUESS (confidence: low)
class Error_00429ae0
{
public:
    // src: GUESS (confidence: low) [0x00401bf0]
    Error_00429ae0(const std::string& kMessage);
    // src: GUESS (confidence: low) [0x00401c10]
    virtual ~Error_00429ae0();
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
class String_00429ae0
{
public:
    // src: GUESS (confidence: low)
    String_00429ae0() : m_pszText(&g_empty_00435a30) {}
    String_00429ae0(const String_00429ae0& kOther);           // src: GUESS (confidence: low) [0x0040a570]
    String_00429ae0& operator=(const char* pszText);     // src: GUESS (confidence: low) [0x00422de0]
    // src: GUESS (confidence: low)
    operator const char*() const { return m_pszText; }

private:
    char* m_pszText;  // src: GUESS (confidence: low)
};

// One setting: its name, its value, and two numbers that go with it.
// src: GUESS (confidence: low)
struct Value_00429ba0
{
    // src: GUESS (confidence: low)
    Value_00429ba0(const char* pszName, const char* pszValue, int iType, int iWhere)
    {
        if (pszName)
            m_kName = pszName;
        if (pszValue)
            m_kValue = pszValue;
        m_iType = iType;
        m_iWhere = iWhere;
    }
    // src: GUESS (confidence: low)
    Value_00429ba0(const Value_00429ba0& kOther)
        : m_kName(kOther.m_kName), m_kValue(kOther.m_kValue), m_iType(kOther.m_iType), m_iWhere(kOther.m_iWhere)
    {
    }
    ~Value_00429ba0();  // src: GUESS (confidence: low) [0x00429ba0]

    String_00429ae0 m_kName;   // src: GUESS (confidence: low)
    String_00429ae0 m_kValue;  // src: GUESS (confidence: low)
    int m_iType;               // src: GUESS (confidence: low)
    int m_iWhere;              // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Node_00429ae0
{
    Node_00429ae0* m_pkNext;     // src: GUESS (confidence: low)
    Node_00429ae0* m_pkPrev;     // src: GUESS (confidence: low)
    Value_00429ba0 m_kValue;  // src: GUESS (confidence: low)
};

// The list of settings, a std::list in all but name.
// src: GUESS (confidence: low)
class List_00429ae0
{
public:
    // src: GUESS (confidence: low)
    struct Iterator
    {
        // src: GUESS (confidence: low)
        Iterator(Node_00429ae0* pkNode) : m_pkNode(pkNode) {}
        // src: GUESS (confidence: low)
        Iterator& operator++()
        {
            m_pkNode = m_pkNode->m_pkNext;
            return *this;
        }
        // src: GUESS (confidence: low)
        bool operator==(const Iterator& kOther) const { return m_pkNode == kOther.m_pkNode; }
        // src: GUESS (confidence: low)
        bool operator!=(const Iterator& kOther) const { return !(*this == kOther); }
        // src: GUESS (confidence: low)
        Value_00429ba0* operator->() const { return &m_pkNode->m_kValue; }

        Node_00429ae0* m_pkNode;  // src: GUESS (confidence: low)
    };

    // src: GUESS (confidence: low) [0x00429ae0]
    void SetValue(const char* pszName, const char* pszValue, int iType, int iWhere);

private:
    // src: GUESS (confidence: low)
    Iterator Begin() { return Iterator(m_pkHead->m_pkNext); }
    // src: GUESS (confidence: low)
    Iterator End() { return Iterator(m_pkHead); }
    Iterator Find(const char* pszName);  // src: GUESS (confidence: low) [0x00429a80]
    // src: GUESS (confidence: low) [0x0042daf0]
    static Node_00429ae0* __stdcall BuyNode(Node_00429ae0* pkNext, Node_00429ae0* pkPrev, const Value_00429ba0& kValue);
    void _Incsize(unsigned int uiCount);  // src: GUESS (confidence: low) [0x0042db50]
    // src: GUESS (confidence: low)
    unsigned int max_size() const { return 0xffffffff / sizeof(Value_00429ba0); }
    // src: GUESS (confidence: low)
    void Insert(Iterator kWhere, const Value_00429ba0& kValue)
    {
        Node_00429ae0* pkNode = kWhere.m_pkNode;
        Node_00429ae0* pkNew = BuyNode(pkNode, pkNode->m_pkPrev, kValue);
        _Incsize(1);
        pkNode->m_pkPrev = pkNew;
        pkNew->m_pkPrev->m_pkNext = pkNew;
    }

    int m_iUnk00;             // src: GUESS (confidence: low)
    Node_00429ae0* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;    // src: GUESS (confidence: low)
};

List_00429ae0::Iterator List_00429ae0::Find(const char* pszName)
{
    for (Iterator kAt = Begin(); kAt != End(); ++kAt)
    {
        if (strcmp(kAt->m_kName, pszName) == 0)
            return kAt;
    }
    return End();
}

void List_00429ae0::SetValue(const char* pszName, const char* pszValue, int iType, int iWhere)
{
    __declspec(align(8)) int iUnused = 0;
    Iterator kAt = Find(pszName);
    if (kAt == End())
    {
        Value_00429ba0 kNew(pszName, pszValue, iType, iWhere);
        Insert(End(), kNew);
    }
    else
    {
        kAt->m_kName = pszName;
        kAt->m_kValue = pszValue;
        kAt->m_iType = iType;
        kAt->m_iWhere = iWhere;
    }
}

Node_00429ae0* __stdcall List_00429ae0::BuyNode(Node_00429ae0* pkNext, Node_00429ae0* pkPrev, const Value_00429ba0& kValue)
{
    Node_00429ae0* pkNode = (Node_00429ae0*)operator new(sizeof(Node_00429ae0));
    new (&pkNode->m_pkNext) Node_00429ae0*(pkNext);
    new (&pkNode->m_pkPrev) Node_00429ae0*(pkPrev);
    new (&pkNode->m_kValue) Value_00429ba0(kValue);
    return pkNode;
}

void List_00429ae0::_Incsize(unsigned int uiCount)
{
    if (max_size() - m_uiSize < uiCount)
    {
        std::string strMessage("list<T> too long");
        Error_00429ae0(strMessage)._Raise();
    }
    m_uiSize += uiCount;
}
