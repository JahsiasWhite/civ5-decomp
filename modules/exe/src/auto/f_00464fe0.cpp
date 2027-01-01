// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real ones (0x00464c90 and others). It gives the linker a caller with an
// 8-byte aligned frame, which the original's stack layout shows. #pragma comment keeps the ordinary calling convention.
// std::vector::reserve for the engine's narrow strings.
#include <malloc.h>
#include <vector>

// src: SDK [0x0045dbe0]
extern "C" void* FSBAAllocate(unsigned int uiSize);
// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// Small blocks come from the engine's small-block allocator, the rest from the runtime.
// src: GUESS (confidence: low)
inline void* FireMallocAligned_00464fe0(size_t nSize, size_t nAlignment)
{
    void* p = FSBAAllocate((nSize + nAlignment - 1) & ~(nAlignment - 1));
    if (p)
        return p;
    return _aligned_malloc(nSize, nAlignment);
}

// A narrow string; only what this file needs is declared.
// src: GUESS (confidence: low)
class String_00464fe0
{
public:
    // src: GUESS (confidence: medium) [0x0040a570]
    String_00464fe0(const String_00464fe0& kOther);
    // src: GUESS (confidence: medium)
    ~String_00464fe0();

private:
    char* m_pszData;  // src: GUESS (confidence: medium)
};

// The standard allocator, except that small blocks come from the engine's small-block allocator and the rest are aligned.
// src: GUESS (confidence: low)
template <typename T>
class Allocator_00464fe0 : public std::allocator<T>
{
public:
    // src: LIB
    template <typename U> struct rebind { typedef Allocator_00464fe0<U> other; };
    // src: GUESS (confidence: low)
    Allocator_00464fe0() {}
    // src: GUESS (confidence: low)
    template <typename U> Allocator_00464fe0(const Allocator_00464fe0<U>&) {}
    // src: LIB
    T* allocate(size_t nCount)
    {
        return static_cast<T*>(FireMallocAligned_00464fe0(nCount * sizeof(T), 4));
    }
    // src: LIB
    void deallocate(T* pBlock, size_t)
    {
        if (!TryFreeSmallObject_0045dc20(pBlock))
            _aligned_free(pBlock);
    }
};
// src: LIB
typedef std::vector<String_00464fe0, Allocator_00464fe0<String_00464fe0> > Strings_00464fe0;

// Built elsewhere, so these are only declared here.
// src: LIB [0x00475740]
template <> void Strings_00464fe0::_Xlen();
// src: LIB [0x00464970]
template <> void Strings_00464fe0::_Destroy(String_00464fe0*, String_00464fe0*);
// The library's _Uninit_copy under a short name, because the assembler for the checker's stubs can't take the long one.
// src: LIB [0x00465ba0]
String_00464fe0* UninitCopy_00464fe0(String_00464fe0* pkFirst, String_00464fe0* pkLast, String_00464fe0* pkTo,
    Allocator_00464fe0<String_00464fe0>& kAllocator, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
// src: LIB
template <>
__forceinline String_00464fe0* std::_Uninit_copy(Strings_00464fe0::iterator itFirst, Strings_00464fe0::iterator itLast,
    String_00464fe0* pkTo, Allocator_00464fe0<String_00464fe0>& kAllocator, std::_Nonscalar_ptr_iterator_tag kKind,
    std::_Range_checked_iterator_tag kChecked)
{
    return UninitCopy_00464fe0(itFirst._Myptr, itLast._Myptr, pkTo, kAllocator, kKind, kChecked);
}

// src: LIB [0x00464fe0]
template void Strings_00464fe0::reserve(size_type);

// src: GUESS (confidence: low)
void UseCookie_00464fe0(unsigned int* puiCookie);
// src: GUESS (confidence: low)
__declspec(dllexport) void AlignedCaller_00464fe0(Strings_00464fe0* pkStrings, unsigned int uiCount)
{
    __declspec(align(8)) unsigned int auiCookie[2];
    auiCookie[0] = uiCount;
    auiCookie[1] = 0;
    UseCookie_00464fe0(auiCookie);
    pkStrings->reserve(auiCookie[0]);
}
#pragma comment(linker, "/include:?reserve@?$vector@VString_00464fe0@@V?$Allocator_00464fe0@VString_00464fe0@@@@@std@@QAEXI@Z")
