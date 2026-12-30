// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// stdext::_Hash::_Insert (links a value into its bucket, or returns the entry already there) for a table of numbers by name,
// with FireWorks' tagged allocator, emitted on its own.
#include <string.h>
#include <hash_map>
#include "FStringA.h"

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FSTLBlockAllocatorMT.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];

// FireWorks' tagged STL allocator (FSTLBlockAllocatorMT.h): every allocation goes to the
// aligned allocator with its pool tag. Only what this file needs.
// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_type, unsigned int uAlignment = __alignof(T)>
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

    // src: SDK
    template <typename U> struct rebind
    {
        typedef FSTL_Tagged_Allocator<U, uBlockCountT, pool_type, uAlignment> other;
    };

    // src: SDK
    FSTL_Tagged_Allocator() {}
    // src: SDK
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator&) {}
    // src: SDK
    template <typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&) {}

    // src: SDK
    pointer allocate(size_type nCount)
    {
        // Every block comes from the aligned allocator, tagged with this allocator's pool.
        const unsigned int uAlign = uAlignment ? uAlignment : __alignof(T);
        return (pointer)FireMallocAligned(sizeof(T) * nCount, uAlign, g_szFile_00a16e20, 411, pool_type, 0);
    }
    // src: SDK
    void deallocate(pointer pMemory, size_type) { FireFreeAligned(pMemory); }
    // src: SDK
    void construct(pointer pMemory, const T& rValue) { ::new (pMemory) T(rValue); }
    // src: SDK
    void destroy(pointer pObject) { pObject->~T(); }
    // src: SDK
    size_type max_size() const
    {
        const size_type nMost = (size_type)-1 / sizeof(T);
        return nMost != 0 ? nMost : 1;
    }
};

// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_typeT, unsigned int uAlignmentT,
          typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
inline bool operator==(const FSTL_Tagged_Allocator<T, uBlockCountT, pool_typeT, uAlignmentT>&,
                       const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&)
{
    return true;
}

// Temporary narrow string (f_007975e0.cpp); only what this file needs is declared.
// src: GUESS (confidence: low)
class SaveString_007975e0 : public FStringA
{
public:
    // src: GUESS (confidence: low) [0x0040a6b0]
    ~SaveString_007975e0();
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
};
// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* pucData, unsigned int uiLength, unsigned int uiCrc) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;

// An entry of the table: a name and its number.
// src: GUESS (confidence: low)
struct Elem_0079cc70
{
    SaveString_007975e0 m_strName;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// The table's list of entries and its buckets. These steps are shared with others, so they are only declared here.
// src: GUESS (confidence: low)
typedef std::list<Elem_0079cc70, FSTL_Tagged_Allocator<Elem_0079cc70, 0, 0> > List_0079ce60;
// src: LIB [0x00842390]
template <> void List_0079ce60::_Splice(const_iterator, List_0079ce60&, const_iterator, const_iterator, size_type,
                                        bool);
// src: LIB [0x00622a90]
template <> void List_0079ce60::_Incsize(size_type);
// src: LIB [0x0079cc10]
template <> List_0079ce60::_Nodeptr List_0079ce60::_Buynode(_Nodeptr, _Nodeptr, const Elem_0079cc70&);
// src: LIB [0x0079cc70]
template <> List_0079ce60::iterator List_0079ce60::erase(const_iterator);

// The same buckets, as f_004215e0.cpp declares them: a list of pointers.
// src: GUESS (confidence: low)
template <typename T>
class Allocator_004215e0 : public std::allocator<T>
{
public:
    // src: LIB
    template <typename U> struct rebind { typedef Allocator_004215e0<U> other; };
};
// src: GUESS (confidence: low)
struct Place_004215e0
{
    int m_i0;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef std::vector<Place_004215e0, Allocator_004215e0<Place_004215e0> > Vector_004215e0;
// src: LIB [0x004215e0]
template <> void Vector_004215e0::_Insert_n(const_iterator, size_type, const Place_004215e0&);

// Lets this file call the vector's own insertion.
// src: GUESS (confidence: low)
class Places_0079ce60 : public Vector_004215e0
{
public:
    using Vector_004215e0::_Insert_n;
};

// src: GUESS (confidence: low)
typedef List_0079ce60::iterator Entry_0079ce60;
// src: GUESS (confidence: low)
typedef std::vector<Entry_0079ce60, List_0079ce60::allocator_type::rebind<Entry_0079ce60>::other> Buckets_0079ce60;
// src: LIB
template <> inline void Buckets_0079ce60::insert(const_iterator itWhere, size_type uiCount,
                                                 const Entry_0079ce60& kEntry)
{
    reinterpret_cast<Places_0079ce60*>(this)->_Insert_n((Vector_004215e0::const_iterator&)itWhere, uiCount,
                                                        reinterpret_cast<const Place_004215e0&>(kEntry));
}

// What stdext::hash_map would hand to its table, with shorter names.
// src: GUESS (confidence: low)
class Traits_0079ce60 : public std::_Container_base
{
public:
    // src: GUESS (confidence: low)
    struct key_compare
    {
        // src: LIB
        enum
        {
            bucket_size = 4,
            min_buckets = 8
        };
        // src: GUESS (confidence: low)
        size_t operator()(const SaveString_007975e0& strKey) const
        {
            return g_kCrc32_00b48858.Update((const unsigned char*)strKey.m_pszData, strKey.GetLength(), 0xffffffff);
        }
        // src: GUESS (confidence: low) [0x004218a0]
        bool operator()(const SaveString_007975e0& strLeft, const SaveString_007975e0& strRight) const
        {
            return strcmp(strLeft.m_pszData, strRight.m_pszData) < 0;
        }
    };
    typedef SaveString_007975e0 key_type;
    typedef Elem_0079cc70 value_type;
    typedef FSTL_Tagged_Allocator<Elem_0079cc70, 0, 0> allocator_type;
    typedef key_compare value_compare;
    // src: LIB
    enum
    {
        _Multi = false
    };
    Traits_0079ce60() {}
    Traits_0079ce60(const key_compare& kCompare) : comp(kCompare) {}
    static const key_type& _Kfn(const value_type& kValue) { return kValue.m_strName; }
    key_compare comp;  // src: LIB
};
// src: GUESS (confidence: low)
typedef stdext::_Hash<Traits_0079ce60> Table_0079ce60;

// The same table, as f_0079d0a0.cpp declares it: Clear puts every entry back into its bucket (_Reinsert).
// src: GUESS (confidence: low)
class Table_0079d0a0
{
public:
    // src: GUESS (confidence: low) [0x0079d0a0]
    void Clear();
};
// src: GUESS (confidence: low)
template <> inline void Table_0079ce60::_Reinsert()
{
    reinterpret_cast<Table_0079d0a0*>(this)->Clear();
}

// src: LIB [0x0079ce60]
template Table_0079ce60::_Pairib Table_0079ce60::_Insert(const value_type&, iterator);
