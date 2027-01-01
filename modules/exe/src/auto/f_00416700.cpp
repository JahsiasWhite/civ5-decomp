// c5d-cflags: +/Oy- +/GS- -/EHsc
// c5d-review: _Insert_n and its helpers are static functions of this file with __declspec(noinline), so that the linker can build
// c5d-review: the count of one into the first and choose the registers of the others, as in the original.
// c5d-review: CallInsert_00416700 is only a stand-in for the function that uses the vector.
// The library's vector for texts with a number each.
#include <vector>
#include <string>
#include <stdlib.h>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// A text and a number that goes with it.
// src: GUESS (confidence: low)
struct Setting_00416700
{
    std::string m_strName;  // src: GUESS (confidence: low)
    int m_iValue;           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_00416e70;
// The library's _Allocate for elements of this size.
// src: LIB [0x00416e70]
template <class T> T* Allocate_00416e70(size_t nCount, T*);
// src: LIB
template <> __forceinline Setting_00416700* std::_Allocate<Setting_00416700>(size_t _Count, Setting_00416700*)
{
    return (Setting_00416700*)Allocate_00416e70(_Count, (Elem_00416e70*)0);
}
// src: GUESS (confidence: medium) [0x004168f0]
static __declspec(noinline) void FreeBlock_004168f0(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// The library's helpers as functions of this file.
// src: LIB [0x004166e0]
static __declspec(noinline) void DestroyRange_004166e0(Setting_00416700* pkFirst, Setting_00416700* pkLast)
{
    for (; pkFirst != pkLast; ++pkFirst)
        pkFirst->~Setting_00416700();
}
// src: LIB [0x00416cb0]
static __declspec(noinline) void FillNew_00416cb0(Setting_00416700* pkFirst, size_t uiCount, const Setting_00416700& kValue, std::allocator<Setting_00416700>&)
{
    for (; 0 < uiCount; --uiCount, ++pkFirst)
        ::new ((void*)pkFirst) Setting_00416700(kValue);
}
// The same in place.
// src: LIB
static __forceinline void FillNewInPlace_00416700(Setting_00416700* pkFirst, size_t uiCount, const Setting_00416700& kValue)
{
    for (; 0 < uiCount; --uiCount, ++pkFirst)
        ::new ((void*)pkFirst) Setting_00416700(kValue);
}
// A pointer in a class of its own, like the library's iterators.
// src: GUESS (confidence: low)
class SettingPointer_00416e30
{
public:
    // src: GUESS (confidence: low)
    __forceinline SettingPointer_00416e30(Setting_00416700* pk) : m_pk(pk) {}
    // src: GUESS (confidence: low)
    __forceinline SettingPointer_00416e30(const SettingPointer_00416e30& o) : m_pk(o.m_pk) {}
    // src: GUESS (confidence: low)
    __forceinline SettingPointer_00416e30& operator--()
    {
        --m_pk;
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline Setting_00416700& operator*() const { return *m_pk; }

    Setting_00416700* m_pk;  // src: GUESS (confidence: low)
};
// src: LIB [0x00416e30]
static __declspec(noinline) Setting_00416700* CopyBackward_00416e30(Setting_00416700* pkFirst, Setting_00416700* pkLast, Setting_00416700* pkTo)
{
    SettingPointer_00416e30 itTo(pkTo);
    SettingPointer_00416e30 itLast(pkLast);
    while (pkFirst != itLast.m_pk)
        *--itTo = *--itLast;
    return itTo.m_pk;
}
// src: LIB [0x00416e00]
static __declspec(noinline) void Fill_00416e00(Setting_00416700* pkFirst, Setting_00416700* pkLast, const Setting_00416700& kValue)
{
    for (; pkFirst != pkLast; ++pkFirst)
        *pkFirst = kValue;
}
// The library's vector with its insides open.
// src: GUESS (confidence: low)
class Vector_00416700 : public std::vector<Setting_00416700>
{
public:
    using std::vector<Setting_00416700>::_Myfirst;
    using std::vector<Setting_00416700>::_Mylast;
    using std::vector<Setting_00416700>::_Myend;
    using std::vector<Setting_00416700>::_Alval;
    using std::vector<Setting_00416700>::_Umove;
    using std::vector<Setting_00416700>::_Xlen;
};
// The library's _Insert_n as a function of this file, so that the linker builds the count of one into it.
// src: LIB [0x00416700]
static void __stdcall InsertN_00416700(Vector_00416700* pkThis, std::vector<Setting_00416700>::const_iterator itWhere, size_t uiCount, const Setting_00416700& kValue)
{
    size_t uiCapacity = pkThis->capacity();
    if (uiCount == 0)
        ;
    else if (pkThis->max_size() - pkThis->size() < uiCount)
        Vector_00416700::_Xlen();
    else if (uiCapacity < pkThis->size() + uiCount)
    {
        uiCapacity = pkThis->max_size() - uiCapacity / 2 < uiCapacity ? 0 : uiCapacity + uiCapacity / 2;
        if (uiCapacity < pkThis->size() + uiCount)
            uiCapacity = pkThis->size() + uiCount;
        Setting_00416700* pkNew = pkThis->_Alval.allocate(uiCapacity);
        const size_t uiOffset = itWhere._Myptr - pkThis->_Myfirst;
        FillNew_00416cb0(pkNew + uiOffset, uiCount, kValue, pkThis->_Alval);
        pkThis->_Umove(pkThis->_Myfirst, itWhere._Myptr, pkNew);
        pkThis->_Umove(itWhere._Myptr, pkThis->_Mylast, pkNew + (uiOffset + uiCount));
        uiCount += pkThis->size();
        if (pkThis->_Myfirst != 0)
        {
            DestroyRange_004166e0(pkThis->_Myfirst, pkThis->_Mylast);
            FreeBlock_004168f0(pkThis->_Myfirst);
        }
        pkThis->_Myend = pkNew + uiCapacity;
        pkThis->_Mylast = pkNew + uiCount;
        pkThis->_Myfirst = pkNew;
    }
    else if ((size_t)(pkThis->_Mylast - itWhere._Myptr) < uiCount)
    {
        Setting_00416700 kCopy(kValue);
        pkThis->_Umove(itWhere._Myptr, pkThis->_Mylast, itWhere._Myptr + uiCount);
        FillNewInPlace_00416700(pkThis->_Mylast, uiCount - (pkThis->_Mylast - itWhere._Myptr), kCopy);
        pkThis->_Mylast += uiCount;
        Fill_00416e00(itWhere._Myptr, pkThis->_Mylast - uiCount, kCopy);
    }
    else
    {
        Setting_00416700 kCopy(kValue);
        Setting_00416700* pkOldEnd = pkThis->_Mylast;
        pkThis->_Mylast = pkThis->_Umove(pkOldEnd - uiCount, pkOldEnd, pkThis->_Mylast);
        CopyBackward_00416e30(itWhere._Myptr, pkOldEnd - uiCount, pkOldEnd);
        Fill_00416e00(itWhere._Myptr, itWhere._Myptr + uiCount, kCopy);
    }
}

// Only a stand-in for the function that uses the vector; its frame is aligned like the real one's.
// src: GUESS (confidence: low)
struct Aligned_00416700
{
    // src: GUESS (confidence: low)
    Aligned_00416700();
    __declspec(align(8)) char m_ac00[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
// Another stand-in, which keeps the count an argument.
// src: GUESS (confidence: low)
__declspec(dllexport) void CallFill_00416cb0(Setting_00416700* pkFirst, size_t uiCount, const Setting_00416700* pkSetting, std::allocator<Setting_00416700>* pkAl)
{
    FillNew_00416cb0(pkFirst, uiCount, *pkSetting, *pkAl);
}
__declspec(dllexport) void CallInsert_00416700(Vector_00416700* pkSettings, const Setting_00416700* pkSetting)
{
    Aligned_00416700 kFrame;
    InsertN_00416700(pkSettings, pkSettings->end(), 1, *pkSetting);
}
