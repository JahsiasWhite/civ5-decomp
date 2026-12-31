// c5d-cflags: -/EHsc
// _bstr_t's constructor from a wide text (<comutil.h>), with FireWorks' operator new in it.
#include <windows.h>
#include "FSmallObjectAllocator.h"
#include <new>
#include <stdlib.h>
#include <string.h>
// FireWorks' malloc: small blocks from the small-object allocator, the rest from the CRT.
// src: GUESS (confidence: low)
__forceinline void* FireMalloc_00491780(size_t uiSize)
{
    if (uiSize == 0)
        uiSize = 1;
    FSmallObjectAllocator* pAllocator = GetSmallObjectAllocator(1);
    void* p;
    if (!pAllocator || pAllocator->m_bDisabled || !pAllocator->GetAllocatorForSize(uiSize)
        || !(p = pAllocator->Allocate(uiSize)))
        p = malloc(uiSize);
    return p;
}
// src: LIB (Visual C++ 2008 SP1 <comutil.h>) [0x008898d0]
__declspec(noreturn) void __stdcall _com_issue_error(long lResult);
// src: GUESS (confidence: low)
class Bstr_004a0300
{
public:
    // src: LIB (Visual C++ 2008 SP1 <comutil.h>) [0x00491780]
    Bstr_004a0300(const wchar_t* s);
private:
    // src: LIB (Visual C++ 2008 SP1 <comutil.h>)
    class Data_t
    {
    public:
        // src: LIB (Visual C++ 2008 SP1 <comutil.h>)
        __forceinline Data_t(const wchar_t* s) : m_str(0), m_RefCount(1)
        {
            m_wstr = ::SysAllocString(s);
            if (m_wstr == 0 && s != 0)
                _com_issue_error(0x8007000e);
        }
        wchar_t* m_wstr;  // src: LIB
        char* m_str;  // src: LIB
        unsigned long m_RefCount;  // src: LIB
    };
    Data_t* m_Data;  // src: LIB
};

Bstr_004a0300::Bstr_004a0300(const wchar_t* s)
    : m_Data(new (FireMalloc_00491780(sizeof(Data_t))) Data_t(s))
{
    if (m_Data == 0)
        _com_issue_error(0x8007000e);
}
