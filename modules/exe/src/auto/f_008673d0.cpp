// c5d-cflags: -/EHsc -/GL
// Puts ids of resources into a list of them.
#include <vector>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// The name of the tagged allocator's header, passed on for tracking.
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];

// src: GUESS (confidence: low)
struct Key_00867e90;
// The list's blocks come from the game's own memory manager.
// src: GUESS (confidence: medium)
template <> class std::allocator<const Key_00867e90*>
{
public:
    typedef const Key_00867e90* value_type;
    typedef value_type* pointer;
    typedef const value_type* const_pointer;
    typedef value_type& reference;
    typedef const value_type& const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;

    // src: LIB
    template <typename U> struct rebind
    {
        typedef std::allocator<U> other;
    };

    // src: GUESS (confidence: medium)
    allocator() {}
    // src: GUESS (confidence: medium)
    pointer allocate(size_type uiCount)
    {
        return (pointer)FireMallocAligned(sizeof(value_type) * uiCount, 4, g_szFile_00a16e20, 411, 27, 0);
    }
    // src: GUESS (confidence: medium)
    void deallocate(pointer pMemory, size_type) { FireFreeAligned(pMemory); }
    // src: GUESS (confidence: medium)
    size_type max_size() const { return (size_type)-1 / sizeof(value_type); }
};

// Two of the list's steps are shared with other lists and built in other files.
// src: LIB [0x0040e6f0]
template <> void std::fill(const Key_00867e90**, const Key_00867e90**, const Key_00867e90* const&);
// src: LIB [0x0040e710]
template <> const Key_00867e90** stdext::_Unchecked_move_backward(const Key_00867e90**, const Key_00867e90**,
                                                                  const Key_00867e90**);

// src: LIB [0x008673d0]
template void std::vector<const Key_00867e90*>::_Insert_n(const_iterator, size_type, const value_type&);
