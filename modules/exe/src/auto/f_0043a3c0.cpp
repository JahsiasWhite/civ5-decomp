// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// c5d-review: __declspec(noinline) and __forceinline say which steps of the tables the original calls and which it has
// in line. #pragma comment keeps Add and AddClient, so that the tables' code is only reached by calls.
// The network host's tables: a new session or client gets the next free number and is entered under it.
#include <malloc.h>
#include <stdlib.h>

#include <stdexcept>
#include <string>
namespace std
{
// The library's length_error and out_of_range, with their constructors and destructors left as calls, like the game has
// them here.
// src: GUESS (confidence: low)
class LengthError_0043a3c0
{
public:
    // src: GUESS (confidence: low) [0x00401bf0]
    LengthError_0043a3c0(const string& kMessage);
    // src: GUESS (confidence: low) [0x00401c10]
    virtual ~LengthError_0043a3c0();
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
class RangeError_0043a3c0
{
public:
    // src: GUESS (confidence: low) [0x00406180]
    RangeError_0043a3c0(const string& kMessage);
    // src: GUESS (confidence: low) [0x004061a0]
    virtual ~RangeError_0043a3c0();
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
#define length_error LengthError_0043a3c0
#define out_of_range RangeError_0043a3c0
#include <vector>
#include <list>
#include <xtree>
#include <map>
#include <hash_map>
#undef length_error
#undef out_of_range

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize);

// The same for the tables' arrays, where the original calls a function.
// src: GUESS (confidence: medium) [0x004168f0]
static __declspec(noinline) void FreeBlock_004168f0(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// Room for a number of objects, with the library's check, never in line.
// src: LIB
template <class T>
__declspec(noinline) T* AllocateArray_0043a3c0(size_t uiCount, T*)
{
    if (uiCount <= 0)
        uiCount = 0;
    else if ((size_t)(-1) / uiCount < sizeof(T))
        _THROW_NCEE(std::bad_alloc, 0);
    return (T*)::operator new(uiCount * sizeof(T));
}
// A list node of a table, which the library keeps to itself.
// src: GUESS (confidence: low)
template <class T>
struct ListNode_0043a3c0 : public std::_List_nod<std::pair<const int, T*>, std::allocator<std::pair<const int, T*> > >
{
    // src: LIB
    typedef typename std::_List_nod<std::pair<const int, T*>, std::allocator<std::pair<const int, T*> > >::_Node Type;
};
// src: GUESS (confidence: low)
struct Item_0043a480;
// src: LIB
typedef ListNode_0043a3c0<Item_0043a480>::Type Node_0043a3c0;
// src: LIB
typedef std::list<std::pair<const int, Item_0043a480*> >::iterator Place_0043a3c0;
// src: LIB
template <class T>
__forceinline T* Allocate_0043a3c0(size_t uiCount, T*)
{
    if (uiCount <= 0)
        uiCount = 0;
    else if (((size_t)(-1) / uiCount) < sizeof(T))
        return 0;
    return (T*)::operator new(uiCount * sizeof(T));
}
// src: LIB
template <>
__forceinline Node_0043a3c0* std::allocator<Node_0043a3c0>::allocate(size_type uiCount)
{
    return Allocate_0043a3c0(uiCount, (Node_0043a3c0*)0);
}
// src: LIB
template <>
__forceinline void std::allocator<Node_0043a3c0>::deallocate(Node_0043a3c0* pkBlock, size_type)
{
    if (!TryFreeSmallObject_0045dc20(pkBlock))
        free(pkBlock);
}
// src: LIB
template <>
__forceinline Place_0043a3c0* std::allocator<Place_0043a3c0>::allocate(size_type uiCount)
{
    return AllocateArray_0043a3c0(uiCount, (Place_0043a3c0*)0);
}
// src: LIB
template <>
__forceinline void std::allocator<Place_0043a3c0>::deallocate(Place_0043a3c0* pkBlock, size_type)
{
    FreeBlock_004168f0(pkBlock);
}

// src: GUESS (confidence: low)
class FNetSession_004455a0;
// src: GUESS (confidence: low)
class Observer_00444970;
// src: GUESS (confidence: low)
class Class_006fc790;
// src: GUESS (confidence: low) [0x0043caf0]
FNetSession_004455a0* CreateSession_0043caf0(Observer_00444970* pkObserver);
// The numbers for the next session and the next client.
// src: GUESS (confidence: low) [0x060273ec]
extern int g_iNextSession_060273ec;
// src: GUESS (confidence: low) [0x060273f4]
extern int g_iNextClient_060273f4;
// A table from numbers to objects; the original calls its operator[], which it has once for each table.
// src: GUESS (confidence: low)
template <class T, int iTable>
class IdMap_0043a3c0 : public stdext::hash_map<int, T*>
{
public:
    // src: LIB
    __declspec(noinline) T*& operator[](const int& iId)
    {
        iterator itWhere = lower_bound(iId);
        if (itWhere == end())
            itWhere = insert(itWhere, value_type(iId, mapped_type()));
        return (*itWhere).second;
    }
};
// src: GUESS (confidence: low)
class Factory_0043a510
{
public:
    // src: GUESS (confidence: low)
    virtual Item_0043a480* Create(int iId, int iFirst, int iSecond);
};

// src: GUESS (confidence: low)
class Host_007d36a0
{
public:
    // src: GUESS (confidence: low) [0x0043a3c0]
    int Add(Class_006fc790* pkObject);
    // src: GUESS (confidence: low) [0x0043a510]
    int AddClient(int iFirst, int iSecond);

    IdMap_0043a3c0<Item_0043a480, 0> m_kSessions;  // src: GUESS (confidence: low)
    char m_ac2c[0x2c];  // src: GUESS (confidence: low)
    IdMap_0043a3c0<Item_0043a480, 2> m_kClients;  // +0x58, src: GUESS (confidence: low)
    Factory_0043a510* m_pkFactory;  // +0x84, src: GUESS (confidence: low)
};

int Host_007d36a0::Add(Class_006fc790* pkObject)
{
    FNetSession_004455a0* const pkSession = CreateSession_0043caf0((Observer_00444970*)pkObject);
    m_kSessions[g_iNextSession_060273ec] = (Item_0043a480*)pkSession;
    return g_iNextSession_060273ec++;
}

int Host_007d36a0::AddClient(int iFirst, int iSecond)
{
    Item_0043a480* const pkClient = m_pkFactory->Create(g_iNextClient_060273f4, iFirst, iSecond);
    m_kClients[g_iNextClient_060273f4] = pkClient;
    return g_iNextClient_060273f4++;
}

// c5d-review: keeps these two in the link from the start, so that the tables' code is only reached by calls and takes its
// arguments in registers, as in the original.
#pragma comment(linker, "/include:?Add@Host_007d36a0@@QAEHPAVClass_006fc790@@@Z")
#pragma comment(linker, "/include:?AddClient@Host_007d36a0@@QAEHHH@Z")
