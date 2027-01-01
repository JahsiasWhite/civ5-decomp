// c5d-cflags: -/EHsc +/GS-
// c5d-review: the exported caller only stands in for the real ones, so the linker picks the calling convention.
// std::list::_Insert for the list of buffers that 0x0047f560 adds to.
#include <malloc.h>
#include <stdlib.h>

#include <stdexcept>
#include <string>
namespace std
{
// The library's length_error, with its constructor and destructor left as calls, like the game has them here.
// src: GUESS (confidence: low)
class LengthError_00480c70
{
public:
    // src: GUESS (confidence: low) [0x00401bf0]
    LengthError_00480c70(const string& kMessage);
    // src: GUESS (confidence: low) [0x00401c10]
    virtual ~LengthError_00480c70();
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
#define length_error LengthError_00480c70
#include <list>
#undef length_error

// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize);

// src: GUESS (confidence: low)
struct Buffer_0047f560
{
    int m_iSize;       // src: GUESS (confidence: low)
    char* m_pData;     // src: GUESS (confidence: low)
    char* m_pCurrent;  // src: GUESS (confidence: low)
};
// src: LIB
typedef std::list<Buffer_0047f560> List_00480c70;
// src: LIB
struct ListNode_00480c70 : public std::_List_nod<Buffer_0047f560, std::allocator<Buffer_0047f560> >
{
    typedef std::_List_nod<Buffer_0047f560, std::allocator<Buffer_0047f560> >::_Node Type;  // src: LIB
};
// src: LIB
template <class T>
__forceinline T* Allocate_00480c70(size_t uiCount, T*)
{
    if (uiCount <= 0)
        uiCount = 0;
    else if (((size_t)(-1) / uiCount) < sizeof(T))
        return 0;
    return (T*)::operator new(uiCount * sizeof(T));
}
// src: LIB
template <>
__forceinline ListNode_00480c70::Type* std::allocator<ListNode_00480c70::Type>::allocate(size_type uiCount)
{
    return Allocate_00480c70(uiCount, (ListNode_00480c70::Type*)0);
}

// src: GUESS (confidence: low)
__declspec(dllexport) void Add_00480c70(List_00480c70* pkList, const Buffer_0047f560* pkBuffers)
{
    pkList->push_back(pkBuffers[0]);
    pkList->push_front(pkBuffers[1]);
}
