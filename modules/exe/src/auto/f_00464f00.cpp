// c5d-cflags: -/EHsc +/GS- -/GL
// c5d-review: __declspec(noinline) and __forceinline say which steps of the vector the original calls and which it has
// in line. #pragma comment keeps AddTo_00464f00, a small stand-in for the real caller.
// The list of file names that a search for files fills: a vector of wide strings that can also grow by a fixed step.
#include <malloc.h>
#include <stdlib.h>
#include <string.h>
#include <vector>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
extern "C"
{
    // src: SDK [0x0045dbe0]
    void* FSBAAllocate(size_t uiSize);
}
// What stands before a string's text.
// src: GUESS (confidence: medium)
struct StringData_00464f00
{
    int m_iAllocLength;    // src: SDK (FString.h)
    int m_iDataLength;     // src: SDK (FString.h)
    short m_sLocked;       // src: SDK (FString.h)
    short m_sFixed;        // src: SDK (FString.h)
    wchar_t m_szText[1];   // src: GUESS (confidence: low)
};
extern "C"
{
    // The empty string's data.
    // src: GUESS (confidence: medium) [0x060274cc]
    extern StringData_00464f00 s_FStringWInitData;
}
// FireWorks' wide string (FString.h); declared here with only what this file needs.
// src: SDK (FString.h)
class FStringW
{
public:
    // src: SDK (FString.h) [0x0045e1f0]
    FStringW(const FStringW& strSource);
    // src: SDK (FString.h) [0x0045e270]
    const FStringW& operator=(const FStringW& strSource);
    // The assignment's body.
    // src: SDK (FString.h)
    __forceinline void Assign(const FStringW& strSource)
    {
        const wchar_t* const pwcSource = strSource.m_pszString;
        const int iLength = strSource.GetData()->m_iDataLength;
        if (iLength < 0 || pwcSource == m_pszString)
            return;
        if (iLength == 0 || pwcSource == 0)
        {
            if (GetData()->m_iDataLength != 0)
            {
                *m_pszString = 0;
                GetData()->m_iDataLength = 0;
            }
            return;
        }
        SetLength(iLength);
        memmove(m_pszString, pwcSource, iLength * sizeof(wchar_t));
        m_pszString[GetData()->m_iDataLength] = 0;
    }
    // Frees the text; the empty text and fixed buffers stay.
    // src: SDK (FString.h)
    __forceinline void Free()
    {
        StringData_00464f00* const pkData = GetData();
        if (pkData != 0 && pkData != &s_FStringWInitData && pkData->m_sFixed == 0)
        {
            if (!TryFreeSmallObject_0045dc20(pkData))
                free(pkData);
        }
        m_pszString = s_FStringWInitData.m_szText;
    }
    // src: SDK (FString.h)
    __forceinline StringData_00464f00* GetData() const
    {
        return (StringData_00464f00*)((char*)m_pszString - 12);
    }

protected:
    // src: SDK (FString.h) [0x00461840]
    void SetLength(unsigned int uiLength);
    wchar_t* m_pszString;  // src: SDK (FString.h)
};
// src: GUESS (confidence: medium)
class LocalStringW_00461750 : public FStringW
{
public:
    // src: SDK (FString.h)
    __forceinline LocalStringW_00461750(const LocalStringW_00461750& strSource) : FStringW(strSource) {}
    // src: SDK (FString.h) [0x004442d0]
    ~LocalStringW_00461750();
    // src: SDK (FString.h)
    __forceinline LocalStringW_00461750& operator=(const LocalStringW_00461750& strSource)
    {
        Assign(strSource);
        return *this;
    }
};
// An allocator for the standard containers with blocks that are aligned like their items.
// src: GUESS (confidence: low)
template <class T>
class AlignedAllocator_00464f00
{
public:
    typedef T value_type;               // src: LIB
    typedef T* pointer;                 // src: LIB
    typedef const T* const_pointer;     // src: LIB
    typedef T& reference;               // src: LIB
    typedef const T& const_reference;   // src: LIB
    typedef size_t size_type;           // src: LIB
    typedef ptrdiff_t difference_type;  // src: LIB
    // src: LIB
    template <class U>
    struct rebind
    {
        typedef AlignedAllocator_00464f00<U> other;  // src: LIB
    };
    // src: GUESS (confidence: low)
    AlignedAllocator_00464f00() {}
    // src: GUESS (confidence: low)
    template <class U>
    AlignedAllocator_00464f00(const AlignedAllocator_00464f00<U>&) {}
    // src: GUESS (confidence: low)
    __forceinline pointer AllocateInline(size_type uiCount)
    {
        const size_t uiSize = uiCount * sizeof(T);
        void* pBlock = FSBAAllocate((uiSize + 3) & ~3);
        if (pBlock == 0)
            return (pointer)_aligned_malloc(uiSize, 4);
        return (pointer)pBlock;
    }
    // src: GUESS (confidence: low)
    __forceinline void FreeInline(pointer pkBlock)
    {
        if (!TryFreeSmallObject_0045dc20(pkBlock))
            _aligned_free(pkBlock);
    }
    // src: GUESS (confidence: low) [0x004652b0]
    __declspec(noinline) pointer allocate(size_type uiCount) { return AllocateInline(uiCount); }
    // src: GUESS (confidence: low) [0x004649a0]
    __declspec(noinline) void deallocate(pointer pkBlock, size_type) { FreeInline(pkBlock); }
    // src: LIB
    __forceinline void construct(pointer pkPlace, const T& kValue) { new ((void*)pkPlace) T(kValue); }
    // src: LIB
    __forceinline void destroy(pointer pkPlace) { pkPlace->Free(); }
    // src: LIB
    size_type max_size() const { return (size_type)(-1) / sizeof(T); }
};
typedef std::vector<LocalStringW_00461750, AlignedAllocator_00464f00<LocalStringW_00461750> > Texts_00464f00;

// Built elsewhere in the game, so this is only declared here.
// src: LIB [0x00475740]
template <> void Texts_00464f00::_Xlen();
// The loop of the library's copy to new room.
// src: LIB
__forceinline LocalStringW_00461750* CopyToNew_00464f00(LocalStringW_00461750* pkFirst, LocalStringW_00461750* pkLast,
    LocalStringW_00461750* pkTo, AlignedAllocator_00464f00<LocalStringW_00461750>& kAllocator)
{
    for (; pkFirst != pkLast; ++pkTo, ++pkFirst)
        kAllocator.construct(pkTo, *pkFirst);
    return pkTo;
}
// The library's step that copies elements to new room.
// src: LIB [0x00465b60]
template <>
__declspec(noinline) LocalStringW_00461750* stdext::_Unchecked_uninitialized_move(LocalStringW_00461750* pkFirst,
    LocalStringW_00461750* pkLast, LocalStringW_00461750* pkTo,
    AlignedAllocator_00464f00<LocalStringW_00461750>& kAllocator)
{
    return CopyToNew_00464f00(pkFirst, pkLast, pkTo, kAllocator);
}
// The library's step that moves elements up.
// src: LIB
template <>
__forceinline LocalStringW_00461750* stdext::_Unchecked_move_backward(LocalStringW_00461750* pkFirst,
    LocalStringW_00461750* pkLast, LocalStringW_00461750* pkTo)
{
    return std::_Copy_backward_opt(pkFirst, pkLast, pkTo, std::random_access_iterator_tag(),
        std::_Nonscalar_ptr_iterator_tag(), std::_Range_checked_iterator_tag());
}
// The library's step that sets elements to a value.
// src: LIB [0x00465970]
template <>
__declspec(noinline) void std::fill(LocalStringW_00461750* pkFirst, LocalStringW_00461750* pkLast,
    const LocalStringW_00461750& strValue)
{
    for (; pkFirst != pkLast; ++pkFirst)
        pkFirst->FStringW::operator=(strValue);
}
#pragma comment(linker, "/include:??0FStringW@@QAE@ABV0@@Z")
#pragma comment(linker, "/include:??4FStringW@@QAEABV0@ABV0@@Z")
#pragma comment(linker, "/include:?allocate@?$AlignedAllocator_00464f00@VLocalStringW_00461750@@@@QAEPAVLocalStringW_00461750@@I@Z")
#pragma comment(linker, "/include:?deallocate@?$AlignedAllocator_00464f00@VLocalStringW_00461750@@@@QAEXPAVLocalStringW_00461750@@I@Z")
// src: LIB [0x00465be0]
template <>
__declspec(noinline) LocalStringW_00461750* std::_Uninit_copy(Texts_00464f00::iterator itFirst,
    Texts_00464f00::iterator itLast, LocalStringW_00461750* pkTo,
    AlignedAllocator_00464f00<LocalStringW_00461750>& kAllocator, std::_Nonscalar_ptr_iterator_tag,
    std::_Range_checked_iterator_tag)
{
    for (; itFirst != itLast; ++pkTo, ++itFirst)
        kAllocator.construct(pkTo, *itFirst);
    return pkTo;
}
// src: LIB [0x00465120]
template <>
__declspec(noinline) void Texts_00464f00::reserve(size_type uiCount)
{
    if (max_size() < uiCount)
        _Xlen();
    else if (capacity() < uiCount)
    {
        pointer pkNew = _Alval.AllocateInline(uiCount);
        stdext::unchecked_uninitialized_copy(begin(), end(), pkNew, _Alval);
        const size_type uiSize = size();
        if (_Myfirst != 0)
        {
            _Destroy(_Myfirst, _Mylast);
            _Alval.FreeInline(_Myfirst);
        }
        _Myend = pkNew + uiCount;
        _Mylast = pkNew + uiSize;
        _Myfirst = pkNew;
    }
}
// The file names.
// src: GUESS (confidence: low)
class TextArray_00464f00 : public Texts_00464f00
{
public:
    // Adds a text and returns its place.
    // src: GUESS (confidence: medium) [0x00464f00]
    __declspec(noinline) int Add(const LocalStringW_00461750& strText)
    {
        if (m_iGrow != 0 && capacity() == size())
            reserve(size() + m_iGrow);
        push_back(strText);
        return size() - 1;
    }
    int m_iGrow;  // +0x10, src: GUESS (confidence: medium)
};
// Stands in for the function that collects the names.
// src: GUESS (confidence: low)
int AddTo_00464f00(TextArray_00464f00* pkTexts, const LocalStringW_00461750* pkText)
{
    __declspec(align(8)) int iUnused = 0;
    return pkTexts->Add(pkText[0]) + pkTexts->Add(pkText[1]);
}
#pragma comment(linker, "/include:?AddTo_00464f00@@YAHPAVTextArray_00464f00@@PBVLocalStringW_00461750@@@Z")
#pragma comment(linker, "/include:?reserve@?$vector@VLocalStringW_00461750@@V?$AlignedAllocator_00464f00@VLocalStringW_00461750@@@@@std@@QAEXI@Z")
#pragma comment(linker, "/include:??$_Destroy_range@V?$AlignedAllocator_00464f00@VLocalStringW_00461750@@@@@std@@YAXPAVLocalStringW_00461750@@0AAV?$AlignedAllocator_00464f00@VLocalStringW_00461750@@@@U_Nonscalar_ptr_iterator_tag@0@@Z")
#pragma comment(linker, "/include:??$_Uninit_copy@V?$_Vector_iterator@VLocalStringW_00461750@@V?$AlignedAllocator_00464f00@VLocalStringW_00461750@@@@@std@@PAVLocalStringW_00461750@@V?$AlignedAllocator_00464f00@VLocalStringW_00461750@@@@@std@@YAPAVLocalStringW_00461750@@V?$_Vector_iterator@VLocalStringW_00461750@@V?$AlignedAllocator_00464f00@VLocalStringW_00461750@@@@@0@0PAV1@AAV?$AlignedAllocator_00464f00@VLocalStringW_00461750@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z")
