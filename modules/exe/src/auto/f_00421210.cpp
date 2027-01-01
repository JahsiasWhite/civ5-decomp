// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x00420be0), so the linker picks the calling convention.
// The library's constructor of an empty hash table, here the one in a base class of Nexus::Listener.
#include <hash_set>

// One entry of the table, eight bytes long.
// src: GUESS (confidence: low)
typedef unsigned __int64 Entry_00421210;

// How the table hashes and orders its entries: up to three per bucket.
// src: GUESS (confidence: low)
struct HashTraits_00421210
{
    // src: LIB
    enum
    {
        bucket_size = 3,
        min_buckets = 8
    };
    // src: LIB
    size_t operator()(Entry_00421210 uiEntry) const { return (size_t)uiEntry; }
    // src: LIB
    bool operator()(Entry_00421210 uiLeft, Entry_00421210 uiRight) const { return uiLeft < uiRight; }
};

// The standard allocator, except that it takes its memory straight from operator new.
// src: GUESS (confidence: low)
template <typename T>
class Alloc_421210 : public std::allocator<T>
{
public:
    // src: LIB
    template <typename U> struct rebind { typedef Alloc_421210<U> other; };
    // src: GUESS (confidence: low)
    Alloc_421210() {}
    // src: GUESS (confidence: low)
    template <typename U> Alloc_421210(const Alloc_421210<U>&) {}
    // src: LIB
    T* allocate(size_t nCount) { return (T*)operator new(nCount * sizeof(T)); }
};

// src: GUESS (confidence: low)
typedef stdext::hash_set<Entry_00421210, HashTraits_00421210, Alloc_421210<Entry_00421210> > Table_00421210;
// src: LIB
typedef std::list<Entry_00421210, Alloc_421210<Entry_00421210> >::iterator Place_00421210;

// Built in its own file.
// src: LIB [0x00421590]
template <> void std::vector<Place_00421210, Alloc_421210<Place_00421210> >::_Assign_n(size_type, const Place_00421210&);

// src: GUESS (confidence: low)
struct Owner_00421210
{
    // src: GUESS (confidence: low)
    __declspec(dllexport) Owner_00421210();
    void* m_pVtable;  // src: GUESS (confidence: low)
    Table_00421210 m_kTable;  // src: GUESS (confidence: low)
    int m_i30;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
Owner_00421210::Owner_00421210() : m_i30(0)
{
}
