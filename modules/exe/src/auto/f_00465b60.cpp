// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x00465520), so the linker picks the calling convention. It has an
// 8-byte aligned frame, as the real one does; the linker lays this function's stack out for it.
// c5d-review: the library's unchecked_uninitialized_copy stands here with __forceinline: the original has it in line, but in a link of
// many files the linker's limit for inlining is used up before it gets here.
// stdext::_Unchecked_uninitialized_move for a vector of wide strings: copy-constructs each string into raw storage.
#include <vector>

// A wide string; only what this file needs is declared.
// src: GUESS (confidence: low)
class String_0045e270
{
public:
    // src: GUESS (confidence: medium) [0x0045e1f0]
    String_0045e270(const String_0045e270& kOther);

private:
    // src: GUESS (confidence: medium)
    wchar_t* m_pszData;
};

// The library's copy into raw storage, for these strings.
// src: LIB
template <>
__forceinline String_0045e270* stdext::unchecked_uninitialized_copy(String_0045e270* pFirst, String_0045e270* pLast,
    String_0045e270* pDest, std::allocator<String_0045e270>&)
{
    for (; pFirst != pLast; ++pDest, ++pFirst)
        ::new ((void*)pDest) String_0045e270(*pFirst);
    return pDest;
}

// src: GUESS (confidence: low)
void UseEnds_00465b60(String_0045e270** ppEnds);

// Makes the moves of the real caller, a vector's insert: into new storage around the new element, or up in place.
// src: GUESS (confidence: low)
__declspec(dllexport) String_0045e270* MoveCaller_00465b60(String_0045e270* pFirst, String_0045e270* pMiddle, String_0045e270* pLast,
    String_0045e270* pNew, int iKind)
{
    std::allocator<String_0045e270> kAlloc;
    __declspec(align(8)) String_0045e270* apEnds[2];
    apEnds[0] = pNew;
    apEnds[1] = pFirst;
    UseEnds_00465b60(apEnds);
    if (iKind == 0)
    {
        stdext::_Unchecked_uninitialized_move(pFirst, pMiddle, pNew, kAlloc);
        return stdext::_Unchecked_uninitialized_move(pMiddle, pLast, pNew + (pMiddle - pFirst) + 1, kAlloc);
    }
    if (iKind == 1)
        return stdext::_Unchecked_uninitialized_move(pMiddle, pLast, pMiddle + 1, kAlloc);
    return stdext::_Unchecked_uninitialized_move(pLast - 1, pLast, pLast, kAlloc);
}
