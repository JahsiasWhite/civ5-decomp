// c5d-cflags: -/EHsc +/GS-
// c5d-review: the exported caller only stands in for the real ones, so the linker picks the calling convention.
// std::list::_Insert for a list of numbered names.
#include <malloc.h>
#include <stdlib.h>

#include <stdexcept>
#include <string>
namespace std
{
// The library's length_error, with its constructor and destructor left as calls, like the game has them here.
// src: GUESS (confidence: low)
class LengthError_004737f0
{
public:
    // src: GUESS (confidence: low) [0x00401bf0]
    LengthError_004737f0(const string& kMessage);
    // src: GUESS (confidence: low) [0x00401c10]
    virtual ~LengthError_004737f0();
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
#define length_error LengthError_004737f0
#include <list>
#undef length_error

// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize);

// A FireWorks string.
// src: GUESS (confidence: low)
class String_00473f90
{
public:
    String_00473f90(const String_00473f90& kOther);  // src: GUESS (confidence: low) [0x0040a570]

private:
    char* m_pszText;  // src: GUESS (confidence: low)
};
// A number and the name that belongs to it.
// src: GUESS (confidence: low)
struct Name_00473f90
{
    int m_iNumber;             // src: GUESS (confidence: low)
    String_00473f90 m_kName;  // src: GUESS (confidence: low)
};
// src: LIB
typedef std::list<Name_00473f90> List_004737f0;
// src: LIB
struct ListNode_004737f0 : public std::_List_nod<Name_00473f90, std::allocator<Name_00473f90> >
{
    typedef std::_List_nod<Name_00473f90, std::allocator<Name_00473f90> >::_Node Type;  // src: LIB
};
// src: LIB
template <class T>
__forceinline T* Allocate_004737f0(size_t uiCount, T*)
{
    if (uiCount <= 0)
        uiCount = 0;
    else if (((size_t)(-1) / uiCount) < sizeof(T))
        return 0;
    return (T*)::operator new(uiCount * sizeof(T));
}
// src: LIB
template <>
__forceinline ListNode_004737f0::Type* std::allocator<ListNode_004737f0::Type>::allocate(size_type uiCount)
{
    return Allocate_004737f0(uiCount, (ListNode_004737f0::Type*)0);
}

// src: GUESS (confidence: low)
__declspec(dllexport) void Add_004737f0(List_004737f0* pkList, const Name_00473f90* pkNames)
{
    pkList->push_back(pkNames[0]);
    pkList->push_front(pkNames[1]);
}
