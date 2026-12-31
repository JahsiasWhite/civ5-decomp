// c5d-cflags: -/EHsc +/GS-
// c5d-review: the exported caller only stands in for the real ones (0x0046af00 and others). It gives the linker a caller with
// an 8-byte aligned frame, which the original's stack is laid out for. #pragma comment keeps the ordinary calling
// convention of erase and of the string's Release (0x0040a6b0), which callers in many other files use.
// std::vector::erase of a range for FireWorks strings, emitted on its own.
#include <vector>

// FireWorks' narrow string under the name of the file with its Release.
// src: GUESS (confidence: low)
class FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();

    char* m_pszData;  // src: GUESS (confidence: high)
};

// FireWorks' narrow string; only what the erase needs.
// src: GUESS (confidence: low)
class Text_0046c580 : public FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: low)
    Text_0046c580(const Text_0046c580& kOther);
    // src: GUESS (confidence: low)
    ~Text_0046c580() { Release(); }
    // src: GUESS (confidence: low)
    Text_0046c580& operator=(const Text_0046c580& kOther);
};

// Compiled in another file.
template <> Text_0046c580* std::_Copy_opt<Text_0046c580*, Text_0046c580*, std::random_access_iterator_tag>(
    Text_0046c580*, Text_0046c580*, Text_0046c580*, std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag,
    std::_Range_checked_iterator_tag);

// src: LIB [0x0046c420]
template std::vector<Text_0046c580>::iterator std::vector<Text_0046c580>::erase(
    std::vector<Text_0046c580>::const_iterator, std::vector<Text_0046c580>::const_iterator);

// src: GUESS (confidence: low)
__declspec(dllexport) void Clear_0046c420(std::vector<Text_0046c580>* pkTexts)
{
    __declspec(align(8)) int iUnused = 0;
    pkTexts->erase(pkTexts->begin(), pkTexts->end());
}
#pragma comment(linker, "/include:?erase@?$vector@VText_0046c580@@V?$allocator@VText_0046c580@@@std@@@std@@QAE?AV?$_Vector_iterator@VText_0046c580@@V?$allocator@VText_0046c580@@@std@@@2@V?$_Vector_const_iterator@VText_0046c580@@V?$allocator@VText_0046c580@@@std@@@2@0@Z")
#pragma comment(linker, "/include:?Release@FStringRef_0040a6b0@@QAEXXZ")
