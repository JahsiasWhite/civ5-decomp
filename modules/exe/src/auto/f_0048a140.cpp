// c5d-cflags: -/EHsc +/GS-
// c5d-review: the functions named Draft_ are not finished and have no row; they stay because they call functions of this file.
// c5d-review: __declspec(noinline) and __forceinline say which steps of the vectors the original calls and which it has
// in line. #pragma comment keeps the outer function, so that the vectors' code is only reached by calls.
// Adds a file and its handler to a context of files that are loaded in the background.
#include <windows.h>
#include <malloc.h>
#include <stdlib.h>
#include <string.h>
#include "FSmallObjectAllocator.h"

#include <stdexcept>
#include <string>
namespace std
{
// The library's length_error and out_of_range, with their constructors and destructors left as calls, like the game has
// them here.
// src: GUESS (confidence: low)
class LengthError_0048a140
{
public:
    // src: GUESS (confidence: low) [0x00401bf0]
    LengthError_0048a140(const string& kMessage);
    // src: GUESS (confidence: low) [0x00401c10]
    virtual ~LengthError_0048a140();
    // src: GUESS (confidence: low)
    virtual const char* what() const;
    // src: GUESS (confidence: low)
    virtual void _Doraise() const;
    // src: GUESS (confidence: low)
    void _Raise() const
    {
        if (_Raise_handler)
            (*_Raise_handler)((const exception&)*this);
        _Doraise();
        _Throw((const exception&)*this);
    }
    int m_ai04[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class RangeError_0048a140
{
public:
    // src: GUESS (confidence: low) [0x00406180]
    RangeError_0048a140(const string& kMessage);
    // src: GUESS (confidence: low) [0x004061a0]
    virtual ~RangeError_0048a140();
    // src: GUESS (confidence: low)
    virtual const char* what() const;
    // src: GUESS (confidence: low)
    virtual void _Doraise() const;
    // src: GUESS (confidence: low)
    void _Raise() const
    {
        if (_Raise_handler)
            (*_Raise_handler)((const exception&)*this);
        _Doraise();
        _Throw((const exception&)*this);
    }
    int m_ai04[8];  // src: GUESS (confidence: low)
};
}  // namespace std
#include <functional>
#include <memory>
#include <algorithm>
#define length_error LengthError_0048a140
#define out_of_range RangeError_0048a140
#include <vector>
#undef length_error
#undef out_of_range

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize);
// Frees a vector's array.
// src: GUESS (confidence: medium) [0x004168f0]
static __declspec(noinline) void FreeBlock_004168f0(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// Room for a number of objects, with the library's check, never in line.
// src: LIB [0x00489600]
template <class T>
__declspec(noinline) T* AllocateArray_0048a140(size_t uiCount, T*)
{
    if (uiCount <= 0)
        uiCount = 0;
    else if ((size_t)(-1) / uiCount < sizeof(T))
        _THROW_NCEE(std::bad_alloc, 0);
    return (T*)::operator new(uiCount * sizeof(T));
}
// What is told when a file is there.
// src: GUESS (confidence: low)
class Handler_00489c70;
// The text of a file's name.
// src: GUESS (confidence: low)
struct FileName_0048a140
{
    char m_cFirst;  // src: GUESS (confidence: low)
};
typedef std::vector<FileName_0048a140*> Names_0048a140;
typedef std::vector<Handler_00489c70*> Handlers_0048a140;
// src: LIB
template <>
__forceinline FileName_0048a140** std::allocator<FileName_0048a140*>::allocate(size_type uiCount)
{
    return AllocateArray_0048a140(uiCount, (FileName_0048a140**)0);
}
// src: LIB
template <>
__forceinline void std::allocator<FileName_0048a140*>::deallocate(FileName_0048a140** ppcBlock, size_type)
{
    FreeBlock_004168f0(ppcBlock);
}
// src: LIB
template <>
__forceinline Handler_00489c70** std::allocator<Handler_00489c70*>::allocate(size_type uiCount)
{
    return AllocateArray_0048a140(uiCount, (Handler_00489c70**)0);
}
// src: LIB
template <>
__forceinline void std::allocator<Handler_00489c70*>::deallocate(Handler_00489c70** ppkBlock, size_type)
{
    FreeBlock_004168f0(ppkBlock);
}
// Built elsewhere in the game, so these are only declared here.
// src: LIB [0x00475740]
template <> void Names_0048a140::_Xlen();
// src: LIB [0x00475740]
template <> void Handlers_0048a140::_Xlen();
// src: LIB [0x00421820]
template <> void std::fill(FileName_0048a140** ppcFirst, FileName_0048a140** ppcLast, FileName_0048a140* const& pcValue);
// src: LIB [0x004825a0]
template <> FileName_0048a140** stdext::_Unchecked_move_backward(FileName_0048a140** ppcFirst, FileName_0048a140** ppcLast, FileName_0048a140** ppcTo);
// The library fills new room with this; the original has a call here.
// src: LIB [0x00481b60]
template <>
__declspec(noinline) FileName_0048a140** Names_0048a140::_Ufill(FileName_0048a140** ppcTo, size_type uiCount, FileName_0048a140* const& pcValue)
{
    stdext::unchecked_uninitialized_fill_n(ppcTo, uiCount, pcValue, _Alval);
    return ppcTo + uiCount;
}
// src: LIB [0x00481b60]
template <>
__declspec(noinline) Handler_00489c70** Handlers_0048a140::_Ufill(Handler_00489c70** ppkTo, size_type uiCount,
    Handler_00489c70* const& pkValue)
{
    stdext::unchecked_uninitialized_fill_n(ppkTo, uiCount, pkValue, _Alval);
    return ppkTo + uiCount;
}
// Takes out some elements; the original calls this.
// src: LIB [0x0048c000]
template <>
__declspec(noinline) Names_0048a140::iterator Names_0048a140::erase(const_iterator itFirst, const_iterator itLast)
{
    iterator itTo = _Make_iter(itFirst);
    iterator itFrom = _Make_iter(itLast);
    if (itTo != itFrom)
        _Mylast = stdext::unchecked_copy(itFrom._Myptr, _Mylast, itTo._Myptr);
    return itTo;
}
// Takes out some elements; the original calls this.
// src: LIB [0x0048c000]
template <>
__declspec(noinline) Handlers_0048a140::iterator Handlers_0048a140::erase(const_iterator itFirst, const_iterator itLast)
{
    iterator itTo = _Make_iter(itFirst);
    iterator itFrom = _Make_iter(itLast);
    if (itTo != itFrom)
        _Mylast = stdext::unchecked_copy(itFrom._Myptr, _Mylast, itTo._Myptr);
    return itTo;
}
// src: LIB
template <>
__forceinline void Names_0048a140::resize(size_type uiSize, FileName_0048a140* pcValue)
{
    if (size() < uiSize)
        _Insert_n(end(), uiSize - size(), pcValue);
    else if (uiSize < size())
        erase(begin() + uiSize, end());
}
// src: LIB
template <>
__forceinline void Handlers_0048a140::resize(size_type uiSize, Handler_00489c70* pkValue)
{
    if (size() < uiSize)
        _Insert_n(end(), uiSize - size(), pkValue);
    else if (uiSize < size())
        erase(begin() + uiSize, end());
}

// src: LIB [0x0048a7c0]
template <>
__declspec(noinline) void Names_0048a140::resize(size_type uiSize)
{
    resize(uiSize, 0);
}
// src: LIB [0x0048a770]
template <>
__declspec(noinline) void Handlers_0048a140::resize(size_type uiSize)
{
    resize(uiSize, 0);
}

// Memory from the small-block pools, or from the system when they have none.
// src: GUESS (confidence: medium)
__forceinline void* Allocate_0048a140(size_t uiSize)
{
    if (uiSize == 0)
        uiSize = 1;
    FSmallObjectAllocator* pkAllocator = GetSmallObjectAllocator(1);
    void* pBlock;
    if (!pkAllocator || pkAllocator->m_bDisabled || !pkAllocator->GetAllocatorForSize(uiSize)
        || !(pBlock = pkAllocator->Allocate(uiSize)))
        pBlock = malloc(uiSize);
    return pBlock;
}
// Writes a line to a log, which the released game doesn't have.
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00489900(int iLevel, const char* szFormat, ...);

// A context for files that are loaded in the background: the files' names and what is told when they're there.
// src: GUESS (confidence: low)
struct Entry_00489c70
{
    bool m_ab00[4];                 // src: GUESS (confidence: low)
    Handlers_0048a140 m_apkHandlers;  // +0x04, src: GUESS (confidence: low)
    Names_0048a140 m_aszFiles;        // +0x14, src: GUESS (confidence: low)
    CRITICAL_SECTION m_kLock;         // +0x24, src: GUESS (confidence: high)
};
// src: GUESS (confidence: low)
class Source_00880820
{
public:
    // src: GUESS (confidence: low) [0x00489dd0]
    bool Check(int iContext);
};
// src: GUESS (confidence: low)
class Registry_00489c70;

// Puts a value at a place of a vector, which grows if it is too short.
// src: GUESS (confidence: low)
template <class T>
__forceinline void PutAt_0048a140(std::vector<T>& akValues, unsigned int uiIndex, T kValue)
{
    if (uiIndex >= akValues.size())
        akValues.resize(uiIndex + 1);
    akValues[uiIndex] = kValue;
}

// src: GUESS (confidence: low) [0x0048a140]
bool __stdcall Insert_0048a140(Registry_00489c70* pkRegistry, int iFile, Entry_00489c70* pkEntry,
    unsigned int uiIndex, const char* pcContext, Handler_00489c70* pkHandler, int iCheck);
// src: GUESS (confidence: low)
bool __stdcall Draft_0048a140(Registry_00489c70* pkRegistry, int iFile, Entry_00489c70* pkEntry,
    unsigned int uiIndex, const char* pcContext, Handler_00489c70* pkHandler, int iCheck)
{
    const char* const szFile = (const char*)iFile;
    char* const szCopy = (char*)Allocate_0048a140(strlen(szFile) + 1);
    strcpy(szCopy, szFile);
    PutAt_0048a140(pkEntry->m_aszFiles, uiIndex, (FileName_0048a140*)szCopy);
    if (pkHandler)
        PutAt_0048a140(pkEntry->m_apkHandlers, uiIndex, pkHandler);
    Log_00489900(2, "Adding file (context=%x, index=%d, filename=%s)", pcContext, uiIndex, szFile);
    LeaveCriticalSection(&pkEntry->m_kLock);
    if ((char)iCheck)
        return ((Source_00880820*)pkRegistry)->Check((int)pcContext);
    return true;
}
#pragma comment(linker, "/include:?Draft_0048a140@@YG_NPAVRegistry_00489c70@@HPAUEntry_00489c70@@IPBDPAVHandler_00489c70@@H@Z")
#pragma comment(linker, "/include:?Insert_0048a140@@YG_NPAVRegistry_00489c70@@HPAUEntry_00489c70@@IPBDPAVHandler_00489c70@@H@Z")
