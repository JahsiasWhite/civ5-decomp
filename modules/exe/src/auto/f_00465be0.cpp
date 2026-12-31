// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x00465120, the vector's reserve). The original's stack is laid
// out for 8-byte alignment, which the linker only does when it sees a caller with an aligned frame. #pragma comment keeps the
// function's ordinary calling convention.
// std::_Uninit_copy for wide strings from a vector's const_iterator range: copy-constructs each string into the raw destination and
// returns the end of the copies.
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

// src: LIB
typedef std::allocator<String_0045e270> Alloc_00465be0;
// src: LIB
typedef std::_Vector_const_iterator<String_0045e270, Alloc_00465be0> Iter_00465be0;

// src: LIB [0x00465be0]
template String_0045e270* std::_Uninit_copy<Iter_00465be0, String_0045e270*, Alloc_00465be0>(Iter_00465be0, Iter_00465be0,
    String_0045e270*, Alloc_00465be0&, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);

// src: GUESS (confidence: low)
void UseEnds_00465be0(String_0045e270** ppEnds);

// src: GUESS (confidence: low)
__declspec(dllexport) void AlignedCaller_00465be0(String_0045e270* pFirst, String_0045e270* pLast, String_0045e270* pDest)
{
    __declspec(align(8)) String_0045e270* apEnds[2];
    Alloc_00465be0 kAlloc;
    apEnds[0] = pDest;
    apEnds[1] = std::_Uninit_copy(Iter_00465be0(pFirst), Iter_00465be0(pLast), pDest, kAlloc,
        std::_Nonscalar_ptr_iterator_tag(), std::_Range_checked_iterator_tag());
    UseEnds_00465be0(apEnds);
}
#pragma comment(linker, "/include:??$_Uninit_copy@V?$_Vector_const_iterator@VString_0045e270@@V?$allocator@VString_0045e270@@@std@@@std@@PAVString_0045e270@@V?$allocator@VString_0045e270@@@2@@std@@YAPAVString_0045e270@@V?$_Vector_const_iterator@VString_0045e270@@V?$allocator@VString_0045e270@@@std@@@0@0PAV1@AAV?$allocator@VString_0045e270@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z")
