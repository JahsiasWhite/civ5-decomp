// c5d-cflags: -/EHsc +/GS- -/Oy +/Oy-
// c5d-review: Keep_004158f0 isn't in the game: it calls operator[] the way the map's user does, and the pragma keeps it in
// c5d-review: the link. Its unused aligned local aligns the stack, as the real caller does. __declspec(noinline) keeps four
// c5d-review: of the library's functions as calls.
// std::map's operator[] and the inserts it needs (VC9 <map> and <xtree>), for the map from a Workshop file's number to its
// texts whose erases are in f_00416080.cpp.
#include <stdlib.h>
#include <string>
#include "FSmallObjectFree_0045dc20.h"
namespace std
{
// The library's length_error, with its constructor and destructor left as calls, like the game has them here.
// src: GUESS (confidence: low)
class LengthError_00416480
{
public:
    // src: GUESS (confidence: low) [0x00401bf0]
    LengthError_00416480(const string& kMessage);
    // src: GUESS (confidence: low) [0x00401c10]
    virtual ~LengthError_00416480();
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
#define length_error LengthError_00416480
#include <xtree>
#undef length_error
#include <map>

// src: GUESS (confidence: low)
struct TreeNode_004158f0
{
    // src: LIB [0x00416a30]
    void _Lrotate(TreeNode_004158f0** ppkTree);
};
// src: GUESS (confidence: low)
struct TreeNodeR_004158f0
{
    // src: LIB [0x00416ab0]
    void _Rrotate(TreeNodeR_004158f0** ppkTree);
};
// The library's comparison of two keys, where it is a call.
// src: GUESS (confidence: low)
struct KeyLess_004158f0
{
    // src: LIB [0x00415d30]
    bool IsLess(const unsigned __int64& ulLeft, const unsigned __int64& ulRight) const;
};
// What the game keeps for a Workshop file.
// src: GUESS (confidence: low)
struct FileTexts_004158f0
{
    int m_ai00[2];        // src: GUESS (confidence: low)
    std::wstring m_kFirst;  // src: GUESS (confidence: low)
    std::string m_kSecond;  // src: GUESS (confidence: low)
    std::string m_kThird;   // src: GUESS (confidence: low)
    int m_i5c;              // +0x5c, src: GUESS (confidence: low)
};
// Gives blocks back to the small-object allocator, with its code in place.
// src: GUESS (confidence: low)
template <typename T>
class Allocator_004158f0 : public std::allocator<T>
{
public:
    // src: LIB
    template <typename U> struct rebind { typedef Allocator_004158f0<U> other; };
    // src: LIB
    Allocator_004158f0() {}
    // src: LIB
    template <typename U> Allocator_004158f0(const Allocator_004158f0<U>&) {}
    // src: LIB
    __forceinline T* allocate(size_t uiCount) { return (T*)::operator new(uiCount * sizeof(T)); }
    // src: GUESS (confidence: low)
    __forceinline void deallocate(T* pkBlock, size_t)
    {
        if (!TryFreeForced_0045dc20(pkBlock))
            free(pkBlock);
    }
};
// src: GUESS (confidence: low)
typedef std::_Tmap_traits<unsigned __int64, FileTexts_004158f0, std::less<unsigned __int64>,
                          Allocator_004158f0<std::pair<const unsigned __int64, FileTexts_004158f0> >, false> FileTraitsBase_004158f0;
// A class of its own keeps the names short.
// src: GUESS (confidence: low)
class FileTraits_004158f0 : public FileTraitsBase_004158f0
{
public:
    // src: LIB
    FileTraits_004158f0(key_compare kLess, allocator_type kAllocator) : FileTraitsBase_004158f0(kLess, kAllocator) {}
};
// src: GUESS (confidence: low)
typedef std::_Tree<FileTraits_004158f0> FileTree_004158f0;
// src: LIB [0x00416910]
template <>
__declspec(noinline) void FileTree_004158f0::const_iterator::_Inc()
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
// src: LIB [0x00416b10]
template <>
__declspec(noinline) void FileTree_004158f0::const_iterator::_Dec()
{
    if (_Isnil(_Ptr))
        _Ptr = _Right(_Ptr);
    else if (!_Isnil(_Left(_Ptr)))
        _Ptr = _Max(_Left(_Ptr));
    else
    {
        _Nodeptr pkNode;
        while (!_Isnil(pkNode = _Parent(_Ptr)) && _Ptr == _Left(pkNode))
            _Ptr = pkNode;
        if (!_Isnil(_Ptr))
            _Ptr = pkNode;
    }
}
// src: LIB [0x004166a0]
template <>
__declspec(noinline) FileTree_004158f0::_Nodeptr FileTree_004158f0::_Lbound(const key_type& ulKey) const
{
    _Nodeptr pkNode = _Root();
    _Nodeptr pkWhere = _Myhead;
    while (!_Isnil(pkNode))
    {
        if (this->comp(this->_Key(pkNode), ulKey))
            pkNode = _Right(pkNode);
        else
        {
            pkWhere = pkNode;
            pkNode = _Left(pkNode);
        }
    }
    return pkWhere;
}
// The library's rotations, in place.
// src: LIB
template <>
__forceinline void FileTree_004158f0::_Lrotate(_Nodeptr pkWhere)
{
    _Nodeptr pkNode = _Right(pkWhere);
    _Right(pkWhere) = _Left(pkNode);
    if (!_Isnil(_Left(pkNode)))
        _Parent(_Left(pkNode)) = pkWhere;
    _Parent(pkNode) = _Parent(pkWhere);
    if (pkWhere == _Root())
        _Root() = pkNode;
    else if (pkWhere == _Left(_Parent(pkWhere)))
        _Left(_Parent(pkWhere)) = pkNode;
    else
        _Right(_Parent(pkWhere)) = pkNode;
    _Left(pkNode) = pkWhere;
    _Parent(pkWhere) = pkNode;
}
// src: LIB
template <>
__forceinline void FileTree_004158f0::_Rrotate(_Nodeptr pkWhere)
{
    _Nodeptr pkNode = _Left(pkWhere);
    _Left(pkWhere) = _Right(pkNode);
    if (!_Isnil(_Right(pkNode)))
        _Parent(_Right(pkNode)) = pkWhere;
    _Parent(pkNode) = _Parent(pkWhere);
    if (pkWhere == _Root())
        _Root() = pkNode;
    else if (pkWhere == _Right(_Parent(pkWhere)))
        _Right(_Parent(pkWhere)) = pkNode;
    else
        _Left(_Parent(pkWhere)) = pkNode;
    _Right(pkNode) = pkWhere;
    _Parent(pkWhere) = pkNode;
}
// The library's step that adds a node; the first rotation of each side is a call, like the game has it.
// src: LIB [0x00416480]
template <>
FileTree_004158f0::iterator FileTree_004158f0::_Insert(bool bAddLeft, _Nodeptr pkWhere, const value_type& kValue)
{
    if (max_size() - 1 <= _Mysize)
        _THROW(LengthError_00416480, "map/set<T> too long");
    _Nodeptr pkNew = _Buynode(_Myhead, pkWhere, _Myhead, kValue, _Red);
    ++_Mysize;
    if (pkWhere == _Myhead)
    {
        _Root() = pkNew;
        _Lmost() = pkNew;
        _Rmost() = pkNew;
    }
    else if (bAddLeft)
    {
        _Left(pkWhere) = pkNew;
        if (pkWhere == _Lmost())
            _Lmost() = pkNew;
    }
    else
    {
        _Right(pkWhere) = pkNew;
        if (pkWhere == _Rmost())
            _Rmost() = pkNew;
    }
    for (_Nodeptr pkNode = pkNew; _Color(_Parent(pkNode)) == _Red;)
    {
        if (_Parent(pkNode) == _Left(_Parent(_Parent(pkNode))))
        {
            pkWhere = _Right(_Parent(_Parent(pkNode)));
            if (_Color(pkWhere) == _Red)
            {
                _Color(_Parent(pkNode)) = _Black;
                _Color(pkWhere) = _Black;
                _Color(_Parent(_Parent(pkNode))) = _Red;
                pkNode = _Parent(_Parent(pkNode));
            }
            else
            {
                if (pkNode == _Right(_Parent(pkNode)))
                {
                    pkNode = _Parent(pkNode);
                    ((TreeNode_004158f0*)pkNode)->_Lrotate((TreeNode_004158f0**)this);
                }
                _Color(_Parent(pkNode)) = _Black;
                _Color(_Parent(_Parent(pkNode))) = _Red;
                _Rrotate(_Parent(_Parent(pkNode)));
            }
        }
        else
        {
            pkWhere = _Left(_Parent(_Parent(pkNode)));
            if (_Color(pkWhere) == _Red)
            {
                _Color(_Parent(pkNode)) = _Black;
                _Color(pkWhere) = _Black;
                _Color(_Parent(_Parent(pkNode))) = _Red;
                pkNode = _Parent(_Parent(pkNode));
            }
            else
            {
                if (pkNode == _Left(_Parent(pkNode)))
                {
                    pkNode = _Parent(pkNode);
                    ((TreeNodeR_004158f0*)pkNode)->_Rrotate((TreeNodeR_004158f0**)this);
                }
                _Color(_Parent(pkNode)) = _Black;
                _Color(_Parent(_Parent(pkNode))) = _Red;
                _Lrotate(_Parent(_Parent(pkNode)));
            }
        }
    }
    _Color(_Root()) = _Black;
    return iterator(pkNew);
}
// The library's insert with a hint; every comparison but the first is a call, like the game has it.
// src: LIB [0x00415b00]
template <>
FileTree_004158f0::iterator FileTree_004158f0::insert(const_iterator itWhere, const value_type& kValue)
{
    const KeyLess_004158f0* const pkLess = (const KeyLess_004158f0*)this;
    const_iterator itNext;
    if (size() == 0)
        return _Insert(true, _Myhead, kValue);
    if (itWhere == begin())
    {
        if (this->comp(this->_Kfn(kValue), _Key(itWhere._Mynode())))
            return _Insert(true, itWhere._Mynode(), kValue);
    }
    else if (itWhere == end())
    {
        const _Nodeptr pkLast = _Rmost();
        if (pkLess->IsLess(_Key(pkLast), this->_Kfn(kValue)))
            return _Insert(false, pkLast, kValue);
    }
    else if (pkLess->IsLess(this->_Kfn(kValue), _Key(itWhere._Mynode()))
             && pkLess->IsLess(_Key((--(itNext = itWhere))._Mynode()), this->_Kfn(kValue)))
    {
        if (_Isnil(_Right(itNext._Mynode())))
            return _Insert(false, itNext._Mynode(), kValue);
        return _Insert(true, itWhere._Mynode(), kValue);
    }
    else if (pkLess->IsLess(_Key(itWhere._Mynode()), this->_Kfn(kValue)))
    {
        itNext = itWhere;
        ++itNext;
        const const_iterator itEnd = end();
        if (itNext == itEnd || pkLess->IsLess(this->_Kfn(kValue), _Key(itNext._Mynode())))
        {
            if (_Isnil(_Right(itWhere._Mynode())))
                return _Insert(false, itWhere._Mynode(), kValue);
            return _Insert(true, itNext._Mynode(), kValue);
        }
    }
    return insert(kValue).first;
}
// src: LIB
class FileMap_004158f0 : public FileTree_004158f0
{
public:
    // src: LIB [0x004158f0]
    FileTexts_004158f0& operator[](const key_type& ulKey);
};
FileTexts_004158f0& FileMap_004158f0::operator[](const key_type& ulKey)
{
    iterator itWhere = lower_bound(ulKey);
    if (itWhere == end() || this->comp(ulKey, _Key(itWhere._Mynode())))
        itWhere = insert(itWhere, value_type(ulKey, FileTexts_004158f0()));
    return (*itWhere).second;
}
// The real caller isn't here yet.
// src: GUESS (confidence: low)
FileTexts_004158f0* Keep_004158f0(FileMap_004158f0* pkMap, const unsigned __int64* pulFile)
{
    __declspec(align(8)) int iUnused = 0;
    return &(*pkMap)[*pulFile];
}
#pragma comment(linker, "/include:?Keep_004158f0@@YAPAUFileTexts_004158f0@@PAVFileMap_004158f0@@PB_K@Z")
