// c5d-cflags: -/EHsc
// The constructor of Nexus::Listener's base class: an empty hash table, no children and nothing in use. At start-up it runs
// for the pool that 0x0079cbe0 makes.
#include <hash_set>

// One entry of the table, eight bytes long (as in f_00421210.cpp).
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

// Built in their own files.
// src: LIB [0x00421590]
template <> void std::vector<Place_00421210, Alloc_421210<Place_00421210> >::_Assign_n(size_type, const Place_00421210&);

// A growing array: its block, how many are used and how many fit.
// src: GUESS (confidence: low)
struct Children_00420be0
{
    // src: GUESS (confidence: low)
    Children_00420be0() : m_iCount(0), m_iRoom(0) { m_pFirst = 0; }
    void* m_pFirst;  // src: GUESS (confidence: low)
    int m_iCount;    // src: GUESS (confidence: low)
    int m_iRoom;     // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Listener_00420be0
{
public:
    // src: GUESS (confidence: low) [0x00420be0]
    Listener_00420be0();
    // src: GUESS (confidence: low) [0x00420c70]
    virtual ~Listener_00420be0();

private:
    Table_00421210 m_kTable;        // +0x04, src: GUESS (confidence: low)
    Children_00420be0 m_kChildren;  // +0x30, src: GUESS (confidence: low)
    int m_ai3c[0x7e06];             // +0x3c, src: GUESS (confidence: low)
    int m_i1f854;                   // src: GUESS (confidence: low)
};

Listener_00420be0::Listener_00420be0() : m_i1f854(0)
{
}
