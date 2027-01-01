// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real ones (0x0048fcf0 and others). It gives the linker a caller with an
// 8-byte aligned frame, which the original's stack layout shows. #pragma comment keeps the ordinary calling convention.
// std::vector::_Insert_n for FireWorks' narrow strings: puts copies of one string in the middle of the vector.
#include <vector>

// FireWorks' narrow string under the name of the file with its Release.
// src: GUESS (confidence: medium)
class FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: medium) [0x0040a6b0]
    void Release();

    char* m_pszData;  // src: GUESS (confidence: high)
};

// FireWorks' narrow string (FString.h); only what the vector needs.
// src: GUESS (confidence: medium)
class Str_00465320 : public FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: medium) [0x0040a570]
    Str_00465320(const Str_00465320& kOther);
    // src: GUESS (confidence: medium)
    __forceinline ~Str_00465320() { Release(); }
    // src: GUESS (confidence: medium)
    Str_00465320& operator=(const Str_00465320& kOther);
};

// The strings' allocator: small blocks come from the engine's small-block allocator, the rest from _aligned_malloc.
// src: GUESS (confidence: low)
class Alloc_00465320 : public std::allocator<Str_00465320>
{
public:
    // src: LIB
    template <class U>
    struct rebind
    {
        typedef Alloc_00465320 other;  // src: LIB
    };
    // src: LIB [0x004652b0]
    Str_00465320* allocate(size_t uiCount);
    // src: LIB [0x004649a0]
    void deallocate(Str_00465320* pkBlock, size_t uiCount);
};
// src: LIB
typedef std::vector<Str_00465320, Alloc_00465320> Strings_00465320;

// Compiled in other files.
// src: LIB [0x00475740]
template <> void Strings_00465320::_Xlen();
// src: LIB [0x00464970]
template <> void Strings_00465320::_Destroy(Str_00465320*, Str_00465320*);
// src: LIB [0x00473f50]
template <> Str_00465320* Strings_00465320::_Ufill(Str_00465320*, size_t, const Str_00465320&);
// src: LIB [0x00465c20]
template <> Str_00465320* std::_Uninit_move<Str_00465320*, Str_00465320*, Alloc_00465320, std::_Undefined_move_tag>(Str_00465320*,
    Str_00465320*, Str_00465320*, Alloc_00465320&, std::_Undefined_move_tag, std::_Range_checked_iterator_tag);
// src: LIB [0x00465940]
template <> Str_00465320* stdext::_Unchecked_move_backward<Str_00465320*, Str_00465320*>(Str_00465320*, Str_00465320*, Str_00465320*);
// src: LIB [0x00465a00]
template <> void std::fill<Str_00465320*, Str_00465320>(Str_00465320*, Str_00465320*, const Str_00465320&);

// src: LIB [0x00465320]
template void Strings_00465320::_Insert_n(Strings_00465320::const_iterator, size_t, const Str_00465320&);

// Makes the vector's protected function callable.
// src: GUESS (confidence: low)
class InsertStrings_00465320 : public Strings_00465320
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Insert(const_iterator itWhere, size_t uiCount, const Str_00465320& kValue) { _Insert_n(itWhere, uiCount, kValue); }
};

// src: GUESS (confidence: low)
__declspec(dllexport) void AlignedCaller_00465320(InsertStrings_00465320* pkStrings, size_t uiCount, const Str_00465320& kValue,
    const void** ppOut)
{
    __declspec(align(8)) const void* apPlaces[2];
    apPlaces[0] = pkStrings;
    apPlaces[1] = &kValue;
    pkStrings->Insert(pkStrings->end(), uiCount, kValue);
    ppOut[0] = apPlaces[0];
    ppOut[1] = *(const void**)apPlaces;
    ppOut[2] = apPlaces;
}
#pragma comment(linker, "/include:?_Insert_n@?$vector@VStr_00465320@@VAlloc_00465320@@@std@@IAEXV?$_Vector_const_iterator@VStr_00465320@@VAlloc_00465320@@@2@IABVStr_00465320@@@Z")
#pragma comment(linker, "/include:??$_Umove@PAVStr_00465320@@@?$vector@VStr_00465320@@VAlloc_00465320@@@std@@IAEPAVStr_00465320@@PAV2@00@Z")
#pragma comment(linker, "/include:?Release@FStringRef_0040a6b0@@QAEXXZ")
