// c5d-cflags: +/Oy- +/GS- -/EHsc -/GL
// c5d-review: #pragma comment keeps a function, which only other files calls.
// c5d-review: the library's push_back, insert and _Allocate have copies here with __declspec(noinline), because the original calls
// them; _Insert_n, _Uninit_fill_n, _Ufill and _Copy_backward_opt are static functions, so that the linker can build the count of one
// into the first and choose the registers of the others. FindMods is only a stand-in that calls them.
// The library's vector for the names and versions of mods.
#include <vector>
#include <stdlib.h>
#include <string.h>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// The name of a mod and its version.
// src: GUESS (confidence: medium)
struct ModId_0040dbf0
{
    // src: GUESS (confidence: low)
    ModId_0040dbf0() {}
    // src: GUESS (confidence: medium) [0x0040a9e0]
    ModId_0040dbf0(const ModId_0040dbf0& o)
    {
        strncpy(m_szName, o.m_szName, 0x40);
        m_iVersion = o.m_iVersion;
    }
    // src: GUESS (confidence: medium)
    ModId_0040dbf0& operator=(const ModId_0040dbf0& o)
    {
        if (this != &o)
        {
            strncpy_s(m_szName, 0x40, o.m_szName, 0x40);
            m_iVersion = o.m_iVersion;
        }
        return *this;
    }

    char m_szName[0x40];  // src: GUESS (confidence: low)
    int m_iVersion;       // src: GUESS (confidence: low)
};
// src: LIB [0x0040e3f0]
template <> __declspec(noinline) ModId_0040dbf0* std::_Allocate<ModId_0040dbf0>(size_t _Count, ModId_0040dbf0*)
{
    if (_Count <= 0)
        _Count = 0;
    else if (((size_t)(-1) / _Count) < sizeof(ModId_0040dbf0))
        _THROW_NCEE(std::bad_alloc, NULL);
    return (ModId_0040dbf0*)::operator new(_Count * sizeof(ModId_0040dbf0));
}
// src: GUESS (confidence: medium) [0x004168f0]
static __declspec(noinline) void FreeBlock_004168f0(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// The library's _Uninit_fill_n and _Copy_backward_opt as functions of this file.
// src: LIB [0x0040e7d0]
static __declspec(noinline) void FillNew_0040e7d0(ModId_0040dbf0* pkFirst, size_t uiCount, const ModId_0040dbf0& kValue, std::allocator<ModId_0040dbf0>&,
    std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag)
{
    for (; 0 < uiCount; --uiCount, ++pkFirst)
        ::new ((void*)pkFirst) ModId_0040dbf0(kValue);
}
// src: LIB [0x0040d6b0]
static __declspec(noinline) ModId_0040dbf0* FillEnd_0040d6b0(std::allocator<ModId_0040dbf0>& kAlloc, ModId_0040dbf0* pkFirst, size_t uiCount, const ModId_0040dbf0& kValue)
{
    FillNew_0040e7d0(pkFirst, uiCount, kValue, kAlloc, std::_Ptr_cat(pkFirst, pkFirst), std::_Range_checked_iterator_tag());
    return pkFirst + uiCount;
}
// src: LIB [0x0040ecf0]
static __declspec(noinline) ModId_0040dbf0* CopyBackward_0040ecf0(ModId_0040dbf0* pkFirst, ModId_0040dbf0* pkLast, ModId_0040dbf0* pkTo,
    std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag)
{
    while (pkFirst != pkLast)
        *--pkTo = *--pkLast;
    return pkTo;
}
// The library's fill, in place as in the original.
// src: LIB
static __forceinline void Fill_0040dbf0(ModId_0040dbf0* pkFirst, ModId_0040dbf0* pkLast, const ModId_0040dbf0& kValue)
{
    for (; pkFirst != pkLast; ++pkFirst)
        *pkFirst = kValue;
}
// The library's vector with its insides open.
// src: GUESS (confidence: low)
class Vector_0040dbf0 : public std::vector<ModId_0040dbf0>
{
public:
    using std::vector<ModId_0040dbf0>::_Myfirst;
    using std::vector<ModId_0040dbf0>::_Mylast;
    using std::vector<ModId_0040dbf0>::_Myend;
    using std::vector<ModId_0040dbf0>::_Alval;
    using std::vector<ModId_0040dbf0>::_Ufill;
    using std::vector<ModId_0040dbf0>::_Umove;
    using std::vector<ModId_0040dbf0>::_Destroy;
    using std::vector<ModId_0040dbf0>::_Xlen;
};
// The library's _Insert_n as a function of this file, so that the linker builds the count of one into it.
// src: LIB [0x0040dbf0]
static void __stdcall InsertN_0040dbf0(Vector_0040dbf0* pkThis, std::vector<ModId_0040dbf0>::const_iterator itWhere, size_t uiCount, const ModId_0040dbf0& kValue)
{
    size_t uiCapacity = pkThis->capacity();
    if (uiCount == 0)
        ;
    else if (pkThis->max_size() - pkThis->size() < uiCount)
        Vector_0040dbf0::_Xlen();
    else if (uiCapacity < pkThis->size() + uiCount)
    {
        uiCapacity = pkThis->max_size() - uiCapacity / 2 < uiCapacity ? 0 : uiCapacity + uiCapacity / 2;
        if (uiCapacity < pkThis->size() + uiCount)
            uiCapacity = pkThis->size() + uiCount;
        ModId_0040dbf0* pkNew = pkThis->_Alval.allocate(uiCapacity);
        const size_t uiOffset = itWhere._Myptr - pkThis->_Myfirst;
        FillEnd_0040d6b0(pkThis->_Alval, pkNew + uiOffset, uiCount, kValue);
        pkThis->_Umove(pkThis->_Myfirst, itWhere._Myptr, pkNew);
        pkThis->_Umove(itWhere._Myptr, pkThis->_Mylast, pkNew + (uiOffset + uiCount));
        uiCount += pkThis->size();
        if (pkThis->_Myfirst != 0)
        {
            FreeBlock_004168f0(pkThis->_Myfirst);
        }
        pkThis->_Myend = pkNew + uiCapacity;
        pkThis->_Mylast = pkNew + uiCount;
        pkThis->_Myfirst = pkNew;
    }
    else if ((size_t)(pkThis->_Mylast - itWhere._Myptr) < uiCount)
    {
        ModId_0040dbf0 kCopy = kValue;
        pkThis->_Umove(itWhere._Myptr, pkThis->_Mylast, itWhere._Myptr + uiCount);
        FillEnd_0040d6b0(pkThis->_Alval, pkThis->_Mylast, uiCount - (pkThis->_Mylast - itWhere._Myptr), kCopy);
        pkThis->_Mylast += uiCount;
        Fill_0040dbf0(itWhere._Myptr, pkThis->_Mylast - uiCount, kCopy);
    }
    else
    {
        ModId_0040dbf0 kCopy = kValue;
        ModId_0040dbf0* pkOldEnd = pkThis->_Mylast;
        pkThis->_Mylast = pkThis->_Umove(pkOldEnd - uiCount, pkOldEnd, pkThis->_Mylast);
        CopyBackward_0040ecf0(itWhere._Myptr, pkOldEnd - uiCount, pkOldEnd, std::random_access_iterator_tag(),
            std::_Ptr_cat(pkOldEnd, pkOldEnd), std::_Range_checked_iterator_tag());
        Fill_0040dbf0(itWhere._Myptr, itWhere._Myptr + uiCount, kCopy);
    }
}
// src: LIB [0x0040d640]
template <> __declspec(noinline) std::vector<ModId_0040dbf0>::iterator std::vector<ModId_0040dbf0>::insert(const_iterator _Where, const ModId_0040dbf0& _Val)
{
    size_type _Off = size() == 0 ? 0 : _Where - begin();
    InsertN_0040dbf0((Vector_0040dbf0*)this, _Where, 1, _Val);
    return begin() + _Off;
}
// The library's own code, kept out of line.
// src: LIB [0x0040d250]
template <> __declspec(noinline) void std::vector<ModId_0040dbf0>::push_back(const ModId_0040dbf0& _Val)
{
    if (size() < capacity())
        _Mylast = _Ufill(_Mylast, 1, _Val);
    else
        insert(end(), _Val);
}


// src: GUESS (confidence: low)
bool __cdecl NextMod_0040abc0(ModId_0040dbf0* pkMod);
// src: GUESS (confidence: low)
int UseMods_0040abc0(std::vector<ModId_0040dbf0>* pkMods);

// Only a stand-in so far.
// src: GUESS (confidence: low) [0x0040abc0]
int FindMods_0040abc0()
{
    std::vector<ModId_0040dbf0> kMods;
    ModId_0040dbf0 kMod;
    while (NextMod_0040abc0(&kMod))
        kMods.push_back(kMod);
    return UseMods_0040abc0(&kMods);
}
#pragma comment(linker, "/include:?FindMods_0040abc0@@YAHXZ")
