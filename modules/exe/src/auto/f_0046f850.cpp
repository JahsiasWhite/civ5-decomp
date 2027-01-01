// c5d-cflags: -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
// c5d-review: the exported caller only stands in for the real one (0x0046e490), so the linker picks the calling convention.
// c5d-review: __forceinline and __declspec(noinline) on the allocator say where the original has its body and where a call.
// stdext::hash_map's _Insert for the table of open archives: links an archive into its bucket under its name, or gives back
// the entry that is already there. When the buckets get too full, it makes up to eight times as many and deals them out again.
#include <malloc.h>
#include <string.h>
#include <stdexcept>
#include <string>
namespace std
{
// The library's length_error, with its constructor and destructor left as calls, like the game has them here.
// src: GUESS (confidence: low)
class LengthError_0046f850
{
public:
    // src: GUESS (confidence: low) [0x00401bf0]
    LengthError_0046f850(const string& kMessage);
    // src: GUESS (confidence: low) [0x00401c10]
    virtual ~LengthError_0046f850();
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
#define length_error LengthError_0046f850
#include <vector>
#include <list>
#include <hash_map>
#undef length_error

// The small-block allocator's own entry points.
// src: SDK [0x0045dbe0]
extern "C" void* FSBAAllocate(size_t uiSize);
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// src: GUESS (confidence: medium)
template <typename T>
__forceinline T* AllocateBlock_0046f850(size_t uiCount)
{
    const size_t uiSize = uiCount * sizeof(T);
    void* pBlock = FSBAAllocate((uiSize + __alignof(T) - 1) & ~(__alignof(T) - 1));
    if (pBlock)
        return (T*)pBlock;
    return (T*)_aligned_malloc(uiSize, __alignof(T));
}
// src: GUESS (confidence: medium)
__forceinline void FreeBlock_0046f850(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        _aligned_free(pBlock);
}
// The same for the vector of buckets, where the original calls a function.
// src: GUESS (confidence: medium) [0x0046fc10]
template <typename T>
__declspec(noinline) T* AllocateArray_0046f850(size_t uiCount)
{
    return AllocateBlock_0046f850<T>(uiCount);
}
// src: GUESS (confidence: medium) [0x0048c4d0]
__declspec(noinline) void FreeArray_0046f850(void* pBlock)
{
    FreeBlock_0046f850(pBlock);
}
// The library containers' allocator on top of the small-block allocator.
// src: GUESS (confidence: medium)
template <typename T>
class Alloc_0046f850 : public std::allocator<T>
{
public:
    template <typename U> struct rebind { typedef Alloc_0046f850<U> other; };  // src: LIB
    Alloc_0046f850() {}  // src: LIB
    template <typename U> Alloc_0046f850(const Alloc_0046f850<U>&) {}  // src: LIB
    __forceinline T* allocate(size_t uiCount) { return AllocateBlock_0046f850<T>(uiCount); }  // src: LIB
    __forceinline void deallocate(T* pBlock, size_t) { FreeBlock_0046f850(pBlock); }  // src: LIB
};

// FireWorks' narrow string (FString.h); only what this file needs.
// src: SDK (FString.h)
class StringA_0046f850
{
public:
    // The hashing and the order of strings in a hash map.
    // src: SDK (FString.h)
    class HashTraits_0046f850
    {
    public:
        enum
        {
            bucket_size = 4,
            min_buckets = 8
        };
        // src: SDK (FString.h) [0x00421870]
        size_t operator()(const StringA_0046f850& str) const;
        // src: SDK (FString.h) [0x004218a0]
        bool operator()(const StringA_0046f850& str1, const StringA_0046f850& str2) const
        {
            return strcmp(str1.m_pszString, str2.m_pszString) < 0;
        }
    };
    // src: SDK (FString.h) [0x0040a570]
    StringA_0046f850(const StringA_0046f850& str);
    // src: SDK (FString.h) [0x0040a6b0]
    ~StringA_0046f850();

    char* m_pszString;  // src: SDK (FString.h)
};
// An archive that is open.
// src: GUESS (confidence: low)
class LockedFile_004827e0;
// src: GUESS (confidence: medium)
typedef std::pair<const StringA_0046f850, LockedFile_004827e0*> Entry_0046f850;
// A place in the table's list, which the buckets hold.
// src: LIB
typedef std::list<Entry_0046f850, Alloc_0046f850<Entry_0046f850> >::iterator Place_0046f850;
// src: LIB
template <>
__forceinline Place_0046f850* Alloc_0046f850<Place_0046f850>::allocate(size_t uiCount)
{
    return AllocateArray_0046f850<Place_0046f850>(uiCount);
}
// src: LIB
template <>
__forceinline void Alloc_0046f850<Place_0046f850>::deallocate(Place_0046f850* pBlock, size_t)
{
    FreeArray_0046f850(pBlock);
}
// src: GUESS (confidence: medium)
typedef stdext::hash_map<StringA_0046f850, LockedFile_004827e0*, StringA_0046f850::HashTraits_0046f850,
    Alloc_0046f850<Entry_0046f850> > ArchiveMap_0046f850;

// src: GUESS (confidence: low)
__declspec(dllexport) void CallInsert_0046f850(ArchiveMap_0046f850& kMap, const Entry_0046f850& kEntry)
{
    kMap.insert(kEntry);
}
