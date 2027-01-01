// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x004781f0), so the linker picks the stack layout;
// it has an 8-byte aligned frame, which the original's padding shows.
// Destroys a range of a vector's records.
#include <vector>
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
void FireFreeAligned(void* pBlock);
extern const char g_szFile_0049ba00[];
template <typename T, unsigned int uBlockCountT, unsigned int pool_type, unsigned int uAlignment = __alignof(T)>
// src: GUESS (confidence: low)
class FSTL_Tagged_Allocator
{
public:
    typedef T value_type;
    typedef T* pointer;
    typedef const T* const_pointer;
    typedef T& reference;
    typedef const T& const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;
    template <typename U> struct rebind
    {
        typedef FSTL_Tagged_Allocator<U, uBlockCountT, pool_type, uAlignment> other;
    };
    FSTL_Tagged_Allocator() {}
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator&) {}
    template <typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&) {}
    pointer allocate(size_type nCount)
    {
        const unsigned int uAlign = uAlignment ? uAlignment : __alignof(T);
        return (pointer)FireMallocAligned(sizeof(T) * nCount, uAlign, g_szFile_0049ba00, 411, pool_type, 0);
    }
    void deallocate(pointer pMemory, size_type) { FireFreeAligned(pMemory); }
    void construct(pointer pMemory, const T& rValue) { ::new (pMemory) T(rValue); }
    void destroy(pointer pObject) { pObject->~T(); }
    size_type max_size() const
    {
        const size_type nMost = (size_type)-1 / sizeof(T);
        return nMost != 0 ? nMost : 1;
    }
};
template <typename T, unsigned int uBlockCountT, unsigned int pool_typeT, unsigned int uAlignmentT,
          typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
inline bool operator==(const FSTL_Tagged_Allocator<T, uBlockCountT, pool_typeT, uAlignmentT>&,
                       const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&)
{
    return true;
}
// The record's destructor, under f_0049b1e0.cpp's name.
// src: GUESS (confidence: low)
class Reference_0049b1e0
{
public:
    void Release();  // src: GUESS (confidence: low) [0x00477a20]
};

// src: GUESS (confidence: low)
struct Record_0049ba00
{
    ~Record_0049ba00() { ((Reference_0049b1e0*)this)->Release(); }
    int m_ai[4];  // src: GUESS (confidence: low)
};
// src: LIB [0x004781c0]
template void std::vector<Record_0049ba00, FSTL_Tagged_Allocator<Record_0049ba00, 0, 35, 4> >::_Destroy(pointer, pointer);

typedef std::vector<Record_0049ba00, FSTL_Tagged_Allocator<Record_0049ba00, 0, 35, 4> > Records_004781c0;  // src: GUESS (confidence: low)
// src: GUESS (confidence: low)
class RecordsAccess_004781c0 : public Records_004781c0
{
public:
    __declspec(dllexport) void DestroyBoth(Record_0049ba00* pkFirst, Record_0049ba00* pkLast);  // src: GUESS (confidence: low)
};
void RecordsAccess_004781c0::DestroyBoth(Record_0049ba00* pkFirst, Record_0049ba00* pkLast)
{
    __declspec(align(8)) Record_0049ba00* apkRecords[2];
    apkRecords[0] = pkFirst;
    apkRecords[1] = pkLast;
    _Destroy(pkFirst, pkLast);
    _Destroy(pkLast, *(Record_0049ba00**)apkRecords);
    *(void**)pkFirst = apkRecords;
}
