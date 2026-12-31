// c5d-cflags: +/Oy- +/GS- -/EHsc -/GL
// c5d-review: #pragma comment keeps a function, which only other files calls.
// c5d-review: the library's push_back, insert and _Allocate have copies here with __declspec(noinline), because the original calls
// them; _Insert_n, _Uninit_fill_n and _Copy_backward_opt are static functions, so that the linker can build the count of one into
// the first and choose the registers of the others. SyncSubscribedMods is only a stand-in that calls them.
// The library's vector for the files of the Steam Workshop.
#include <vector>
#include <stdlib.h>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// What Steam knows about a file of the Workshop.
// src: GUESS (confidence: medium)
struct WorkshopFile_00415d60
{
    int m_aiData[0x986];  // src: GUESS (confidence: low)
};
// src: LIB [0x00416c30]
template <> __declspec(noinline) WorkshopFile_00415d60* std::_Allocate<WorkshopFile_00415d60>(size_t _Count, WorkshopFile_00415d60*)
{
    if (_Count <= 0)
        _Count = 0;
    else if (((size_t)(-1) / _Count) < sizeof(WorkshopFile_00415d60))
        _THROW_NCEE(std::bad_alloc, NULL);
    return (WorkshopFile_00415d60*)::operator new(_Count * sizeof(WorkshopFile_00415d60));
}
// src: GUESS (confidence: medium) [0x004168f0]
static __declspec(noinline) void FreeBlock_004168f0(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// The library's _Uninit_fill_n and _Copy_backward_opt as functions of this file.
// src: LIB [0x00416bf0]
static __declspec(noinline) void FillNew_00416bf0(WorkshopFile_00415d60* pkFirst, size_t uiCount, const WorkshopFile_00415d60& kValue, std::allocator<WorkshopFile_00415d60>&)
{
    for (; 0 < uiCount; --uiCount, ++pkFirst)
        ::new ((void*)pkFirst) WorkshopFile_00415d60(kValue);
}
// src: LIB [0x00416ef0]
static __declspec(noinline) WorkshopFile_00415d60* CopyBackward_00416ef0(WorkshopFile_00415d60* pkFirst, WorkshopFile_00415d60* pkLast, WorkshopFile_00415d60* pkTo,
    std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag)
{
    while (pkFirst != pkLast)
        *--pkTo = *--pkLast;
    return pkTo;
}
// The library's vector with its insides open.
// src: GUESS (confidence: low)
class Vector_00415d60 : public std::vector<WorkshopFile_00415d60>
{
public:
    using std::vector<WorkshopFile_00415d60>::_Myfirst;
    using std::vector<WorkshopFile_00415d60>::_Mylast;
    using std::vector<WorkshopFile_00415d60>::_Myend;
    using std::vector<WorkshopFile_00415d60>::_Alval;
    using std::vector<WorkshopFile_00415d60>::_Ufill;
    using std::vector<WorkshopFile_00415d60>::_Umove;
    using std::vector<WorkshopFile_00415d60>::_Destroy;
    using std::vector<WorkshopFile_00415d60>::_Xlen;
};
// The library's _Insert_n as a function of this file, so that the linker builds the count of one into it.
// src: LIB [0x00415d60]
static void __stdcall InsertN_00415d60(Vector_00415d60* pkThis, std::vector<WorkshopFile_00415d60>::const_iterator itWhere, size_t uiCount, const WorkshopFile_00415d60& kValue)
{
    size_t uiCapacity = pkThis->capacity();
    if (uiCount == 0)
        ;
    else if (pkThis->max_size() - pkThis->size() < uiCount)
        Vector_00415d60::_Xlen();
    else if (uiCapacity < pkThis->size() + uiCount)
    {
        uiCapacity = pkThis->max_size() - uiCapacity / 2 < uiCapacity ? 0 : uiCapacity + uiCapacity / 2;
        if (uiCapacity < pkThis->size() + uiCount)
            uiCapacity = pkThis->size() + uiCount;
        WorkshopFile_00415d60* pkNew = pkThis->_Alval.allocate(uiCapacity);
        const size_t uiOffset = itWhere._Myptr - pkThis->_Myfirst;
        FillNew_00416bf0(pkNew + uiOffset, uiCount, kValue, pkThis->_Alval);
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
        WorkshopFile_00415d60 kCopy = kValue;
        pkThis->_Umove(itWhere._Myptr, pkThis->_Mylast, itWhere._Myptr + uiCount);
        FillNew_00416bf0(pkThis->_Mylast, uiCount - (pkThis->_Mylast - itWhere._Myptr), kCopy, pkThis->_Alval);
        pkThis->_Mylast += uiCount;
        std::fill(itWhere._Myptr, pkThis->_Mylast - uiCount, kCopy);
    }
    else
    {
        WorkshopFile_00415d60 kCopy = kValue;
        WorkshopFile_00415d60* pkOldEnd = pkThis->_Mylast;
        pkThis->_Mylast = pkThis->_Umove(pkOldEnd - uiCount, pkOldEnd, pkThis->_Mylast);
        CopyBackward_00416ef0(itWhere._Myptr, pkOldEnd - uiCount, pkOldEnd, std::random_access_iterator_tag(),
            std::_Ptr_cat(pkOldEnd, pkOldEnd), std::_Range_checked_iterator_tag());
        std::fill(itWhere._Myptr, itWhere._Myptr + uiCount, kCopy);
    }
}
// src: LIB [0x00415a40]
template <> __declspec(noinline) std::vector<WorkshopFile_00415d60>::iterator std::vector<WorkshopFile_00415d60>::insert(const_iterator _Where, const WorkshopFile_00415d60& _Val)
{
    size_type _Off = size() == 0 ? 0 : _Where - begin();
    InsertN_00415d60((Vector_00415d60*)this, _Where, 1, _Val);
    return begin() + _Off;
}
// The library's own code, kept out of line.
// src: LIB [0x00415870]
template <> __declspec(noinline) void std::vector<WorkshopFile_00415d60>::push_back(const WorkshopFile_00415d60& _Val)
{
    if (size() < capacity())
        _Mylast = _Ufill(_Mylast, 1, _Val);
    else
        insert(end(), _Val);
}


// src: GUESS (confidence: low)
bool __cdecl GetWorkshopFile_0041a7a0(unsigned __int64 ulFile, WorkshopFile_00415d60* pkFile);
// src: GUESS (confidence: low)
int UseFiles_00414c10(std::vector<WorkshopFile_00415d60>* pkFiles);

// Only a stand-in so far.
// src: GUESS (confidence: low) [0x00414c10]
int SyncSubscribedMods_00414c10(const unsigned __int64* pulFirst, const unsigned __int64* pulLast)
{
    std::vector<WorkshopFile_00415d60> kFiles;
    WorkshopFile_00415d60 kFile;
    for (; pulFirst != pulLast; ++pulFirst)
    {
        GetWorkshopFile_0041a7a0(*pulFirst, &kFile);
        kFiles.push_back(kFile);
    }
    return UseFiles_00414c10(&kFiles);
}
#pragma comment(linker, "/include:?SyncSubscribedMods_00414c10@@YAHPB_K0@Z")
