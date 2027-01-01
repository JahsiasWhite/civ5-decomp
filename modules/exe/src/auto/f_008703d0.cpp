// c5d-cflags: -/EHsc -/GL
// The sound system calls these when something happened to one of its objects: each puts a note of its own kind about the
// object into the engine's list, to be looked at later.
// c5d-review: the count of the notes is volatile because several threads change and read it; noalias on _Insert_n, whose
// body is in f_0086f410.cpp, tells the compiler that it does not keep the address of the new element.
#include <vector>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FSTLBlockAllocatorMT.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];

// FireWorks' tagged STL allocator (FSTLBlockAllocatorMT.h): every allocation goes to the
// aligned allocator with its pool tag. Only what std::set needs.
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

// src: GUESS (confidence: low)
struct Elem_0086f410
{
    void* m_pObject;  // src: GUESS (confidence: low)
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Elem_0086f410(void* p, unsigned char uc) : m_pObject(p), m_ucKind(uc) {}
};
typedef std::vector<Elem_0086f410, FSTL_Tagged_Allocator<Elem_0086f410, 0, 12> > Notes_008703d0;
// Defined in f_0086f410.cpp.
// src: LIB [0x0086f410]
template <> __declspec(noalias) void Notes_008703d0::_Insert_n(const_iterator, size_type, const Elem_0086f410&);

// src: EXE
class FCriticalSection
{
public:
    // src: EXE [0x0045e110]
    void Enter();
    // src: EXE [0x0045e120]
    void Leave();
    int m_ai00[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Engine_00665d50
{
public:
    // src: GUESS (confidence: low)
    __forceinline void AddNote(const Elem_0086f410& kNote)
    {
        m_kLock.Enter();
        m_kNotes.push_back(kNote);
        ++m_iNotes;
        m_kLock.Leave();
    }
    char m_ac0000[0x40d8];  // src: GUESS (confidence: low)
    Notes_008703d0 m_kNotes;  // src: GUESS (confidence: low)
    volatile int m_iNotes;  // src: GUESS (confidence: low)
    FCriticalSection m_kLock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;

// src: GUESS (confidence: low) [0x008703d0]
void Callback_008703d0(void* pObject)
{
    g_pkEngine_00665d50->AddNote(Elem_0086f410(pObject, 6));
}
// src: GUESS (confidence: low) [0x00870480]
void Callback_00870480(void* pObject)
{
    g_pkEngine_00665d50->AddNote(Elem_0086f410(pObject, 10));
}
// src: GUESS (confidence: low) [0x00870530]
void Callback_00870530(void* pObject)
{
    g_pkEngine_00665d50->AddNote(Elem_0086f410(pObject, 5));
}
// src: GUESS (confidence: low) [0x008705e0]
void Callback_008705e0(void* pObject)
{
    g_pkEngine_00665d50->AddNote(Elem_0086f410(pObject, 9));
}
