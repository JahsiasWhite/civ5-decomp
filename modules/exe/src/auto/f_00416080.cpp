// c5d-cflags: -/EHsc +/GS- -/Oy +/Oy-
// c5d-review: The Keep_ functions aren't in the game: they call the erases the way the map's users do, and the pragmas keep
// c5d-review: them in the link, so that the functions above it get their argument registers. The unused aligned local in one
// c5d-review: aligns the stack, as the real caller does. __declspec(noinline) keeps two of the library's functions as calls.
// std::map's erase of one element, of a range and of a whole branch (VC9 <xtree>), for a map from a Workshop file's number to
// its texts.
#include <stdlib.h>
#include <string>
#include "FSmallObjectFree_0045dc20.h"
namespace std
{
// The library's out_of_range, with its constructor and destructor left as calls, like the game has them here.
// src: GUESS (confidence: low)
class RangeError_00416080
{
public:
    // src: GUESS (confidence: low) [0x00406180]
    RangeError_00416080(const string& kMessage);
    // src: GUESS (confidence: low) [0x004061a0]
    virtual ~RangeError_00416080();
    virtual const char* what() const;  // src: LIB
    virtual void _Doraise() const;     // src: LIB
    // src: LIB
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
#include <stdexcept>
#define out_of_range RangeError_00416080
#include <xtree>
#undef out_of_range
#include <map>

// src: GUESS (confidence: low)
struct TreeNode_00416a30
{
    // src: LIB [0x00416a30]
    void _Lrotate(TreeNode_00416a30** ppkTree);
};
// src: GUESS (confidence: low)
struct TreeNode_00416ab0
{
    // src: LIB [0x00416ab0]
    void _Rrotate(TreeNode_00416ab0** ppkTree);
};
// What the game keeps for a Workshop file.
// src: GUESS (confidence: low)
struct FileTexts_00416080
{
    int m_ai00[2];        // src: GUESS (confidence: low)
    std::wstring m_kFirst;  // src: GUESS (confidence: low)
    std::string m_kSecond;  // src: GUESS (confidence: low)
    std::string m_kThird;   // src: GUESS (confidence: low)
};
// Gives blocks back to the small-object allocator, with its code in place.
// src: GUESS (confidence: low)
template <typename T>
class Allocator_00416080 : public std::allocator<T>
{
public:
    // src: LIB
    template <typename U> struct rebind { typedef Allocator_00416080<U> other; };
    // src: LIB
    Allocator_00416080() {}
    // src: LIB
    template <typename U> Allocator_00416080(const Allocator_00416080<U>&) {}
    // src: GUESS (confidence: low)
    __forceinline void deallocate(T* pkBlock, size_t)
    {
        if (!TryFreeForced_0045dc20(pkBlock))
            free(pkBlock);
    }
};
// src: GUESS (confidence: low)
typedef std::_Tmap_traits<unsigned __int64, FileTexts_00416080, std::less<unsigned __int64>,
                          Allocator_00416080<std::pair<const unsigned __int64, FileTexts_00416080> >, false> FileTraits_00416080;
// src: LIB
template <>
__forceinline void std::_Tree<FileTraits_00416080>::_Lrotate(_Nodeptr pkNode)
{
    ((TreeNode_00416a30*)pkNode)->_Lrotate((TreeNode_00416a30**)this);
}
// src: LIB
template <>
__forceinline void std::_Tree<FileTraits_00416080>::_Rrotate(_Nodeptr pkNode)
{
    ((TreeNode_00416ab0*)pkNode)->_Rrotate((TreeNode_00416ab0**)this);
}
// src: GUESS (confidence: low)
typedef std::_Tree<FileTraits_00416080> FileMap_00416080;
// src: LIB [0x00416910]
template <>
__declspec(noinline) void FileMap_00416080::const_iterator::_Inc()
{
    if (_Isnil(_Ptr))
        ;
    else if (!_Isnil(_Right(_Ptr)))
        _Ptr = _Min(_Right(_Ptr));
    else
    {
        _Nodeptr pkNode;
        while (!_Isnil(pkNode = _Parent(_Ptr)) && _Ptr == _Right(pkNode))
            _Ptr = pkNode;
        _Ptr = pkNode;
    }
}
// src: LIB [0x00416a90]
template <>
__declspec(noinline) FileMap_00416080::_Nodeptr FileMap_00416080::_Max(_Nodeptr pkNode)
{
    while (!_Isnil(_Right(pkNode)))
        pkNode = _Right(pkNode);
    return pkNode;
}
// src: LIB [0x00415c70]
template <>
FileMap_00416080::iterator FileMap_00416080::erase(const_iterator kFirst, const_iterator kLast)
{
    if (kFirst == begin() && kLast == end())
    {
        clear();
        return begin();
    }
    while (kFirst != kLast)
    {
        // kFirst++, with the library's step in place.
        const_iterator kWhere = kFirst;
        if (_Isnil(kFirst._Ptr))
            ;
        else if (!_Isnil(_Right(kFirst._Ptr)))
            kFirst._Ptr = _Min(_Right(kFirst._Ptr));
        else
        {
            _Nodeptr pkNode;
            while (!_Isnil(pkNode = _Parent(kFirst._Ptr)) && kFirst._Ptr == _Right(pkNode))
                kFirst._Ptr = pkNode;
            kFirst._Ptr = pkNode;
        }
        erase(kWhere);
    }
    return iterator(kFirst._Mynode());
}
// src: GUESS (confidence: low)
void Keep_00415c70(FileMap_00416080* pkMap)
{
    __declspec(align(8)) int iUnused = 0;
    pkMap->erase(pkMap->begin(), pkMap->end());
}
// Empties the map without the range erase, so that the branch erase aligns its own stack.
// src: GUESS (confidence: low)
void Keep_00416960(FileMap_00416080* pkMap)
{
    pkMap->clear();
}
#pragma comment(linker, "/include:?Keep_00415c70@@YAXPAV?$_Tree@V?$_Tmap_traits@_KUFileTexts_00416080@@U?$less@_K@std@@V?$Allocator_00416080@U?$pair@$$CB_KUFileTexts_00416080@@@std@@@@$0A@@std@@@std@@@Z")
#pragma comment(linker, "/include:?Keep_00416960@@YAXPAV?$_Tree@V?$_Tmap_traits@_KUFileTexts_00416080@@U?$less@_K@std@@V?$Allocator_00416080@U?$pair@$$CB_KUFileTexts_00416080@@@std@@@@$0A@@std@@@std@@@Z")
