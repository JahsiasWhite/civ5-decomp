// c5d-cflags: -/EHsc +/GS- +/Oy-
// c5d-review: the exported caller only stands in for the real one (0x00409bf0), so the linker picks the calling convention.
// std::list::_Incsize for a hash map's list of 0x20-byte elements (a string and a number), in a small class of its own as
// in f_0040e2c0.cpp. It always counts one element up.
#include <string>

// src: GUESS (confidence: low)
class Error_0042ef70
{
public:
    // src: GUESS (confidence: low) [0x00401bf0]
    Error_0042ef70(const std::string& kMessage);
    // src: GUESS (confidence: low) [0x00401c10]
    virtual ~Error_0042ef70();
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
// src: GUESS (confidence: low)
struct ListItem_00409cc0
{
    int m_ai00[8];  // src: GUESS (confidence: low)
};
// The part of std::list that this needs.
// src: GUESS (confidence: low)
class List_00409cc0
{
public:
    // src: GUESS (confidence: low) [0x00409cc0]
    void _Incsize(unsigned int uiCount);

private:
    // src: GUESS (confidence: low)
    __forceinline unsigned int max_size() const { return 0xffffffff / sizeof(ListItem_00409cc0); }
    int m_i00;              // src: GUESS (confidence: low)
    void* m_pHead;          // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};

void List_00409cc0::_Incsize(unsigned int uiCount)
{
    if (max_size() - m_uiSize < uiCount)
    {
        std::string strMessage("list<T> too long");
        Error_0042ef70(strMessage)._Raise();
    }
    m_uiSize += uiCount;
}

// Links a new node in front of another one.
// src: GUESS (confidence: low)
struct Node_00409cc0
{
    Node_00409cc0* m_pNext;       // src: GUESS (confidence: low)
    Node_00409cc0* m_pPrevious;   // src: GUESS (confidence: low)
    ListItem_00409cc0 m_kItem;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
extern "C" __declspec(dllexport) void __stdcall CallIncsize_00409cc0(List_00409cc0* pkList, Node_00409cc0* pWhere,
                                                                     Node_00409cc0* pNode)
{
    pNode->m_pNext = pWhere;
    pNode->m_pPrevious = pWhere->m_pPrevious;
    pkList->_Incsize(1);
    pWhere->m_pPrevious = pNode;
    pNode->m_pPrevious->m_pNext = pNode;
}
