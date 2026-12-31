// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x004914e0), so the linker picks the calling convention and
// puts the one text that the constructor is ever given into the constructor itself.
// The constructor of a shared COM string (laid out like the C++ library's _bstr_t) from a narrow text.
#include "FSmallObjectAllocator.h"
#include <new>

// FireWorks' operator new: small blocks from the small-object allocator, the rest from malloc.
// src: GUESS (confidence: low)
inline void* FireMalloc_004916f0(size_t uiSize)
{
    if (uiSize == 0)
        uiSize = 1;
    FSmallObjectAllocator* pAllocator = GetSmallObjectAllocator(1);
    void* p;
    if (!pAllocator || pAllocator->m_bDisabled || !pAllocator->GetAllocatorForSize(uiSize)
        || !(p = pAllocator->Allocate(uiSize)))
        p = malloc(uiSize);
    return p;
}

// src: SDK [0x008898f0]
namespace _com_util
{
wchar_t* __stdcall ConvertStringToBSTR(const char* szText);
}
// src: SDK [0x008898d0]
void __stdcall _com_issue_error(HRESULT hResult);

// The text of a COM string, shared by the objects that use it (laid out like the C++ library's _bstr_t::Data_t).
// src: GUESS (confidence: medium)
class Node_004916f0
{
public:
    // src: GUESS (confidence: medium)
    __forceinline Node_004916f0(const char* szText) : m_szText(0), m_lReferences(1)
    {
        m_wszText = _com_util::ConvertStringToBSTR(szText);
    }

private:
    wchar_t* m_wszText;  // src: GUESS (confidence: medium)
    char* m_szText;      // +0x04, src: GUESS (confidence: medium)
    LONG m_lReferences;  // +0x08, src: GUESS (confidence: high)
};
// A shared COM string.
// src: GUESS (confidence: medium)
class ComString_004916f0
{
public:
    // src: GUESS (confidence: medium) [0x004916f0]
    ComString_004916f0(const char* szText);

private:
    Node_004916f0* m_pkNode;  // src: GUESS (confidence: medium)
};

// src: EXE [0x009f5f5c]
extern const char g_szText_009f5f5c[];

ComString_004916f0::ComString_004916f0(const char* szText)
{
    void* pBlock = FireMalloc_004916f0(sizeof(Node_004916f0));
    m_pkNode = pBlock ? ::new (pBlock) Node_004916f0(szText) : 0;
    if (m_pkNode == 0)
        _com_issue_error(E_OUTOFMEMORY);
}

// src: GUESS (confidence: low)
void Use_004916f0(ComString_004916f0* pkText);
// src: GUESS (confidence: low)
__declspec(dllexport) void Caller_004916f0()
{
    ComString_004916f0 kText(g_szText_009f5f5c);
    Use_004916f0(&kText);
}
