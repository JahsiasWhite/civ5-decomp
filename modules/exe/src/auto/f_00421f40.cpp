// c5d-cflags: -/EHsc +/GS-
// Lets go of everything in a queue: the library's deque with the game's allocator.
#include "FSmallObjectFree_0045dc20.h"
#include <deque>
#include <stdlib.h>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// The game's operator delete[].
// src: GUESS (confidence: low)
inline void FreeBlock_00421f40(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}

// src: GUESS (confidence: low)
template <typename T>
class Allocator_00421f40 : public std::allocator<T>
{
public:
    // src: LIB
    template <typename U> struct rebind { typedef Allocator_00421f40<U> other; };
    // src: LIB
    Allocator_00421f40() {}
    // src: LIB
    template <typename U> Allocator_00421f40(const Allocator_00421f40<U>&) {}
    // src: GUESS (confidence: low)
    __forceinline void deallocate(T* pkBlock, size_t)
    {
        if (!TryFreeForced_0045dc20(pkBlock))
            free(pkBlock);
    }
};
// The same for the list of blocks, which is let go of with a call.
// src: GUESS (confidence: low)
template <typename T>
class Allocator_00421f40<T*> : public std::allocator<T*>
{
public:
    // src: LIB
    template <typename U> struct rebind { typedef Allocator_00421f40<U> other; };
    // src: LIB
    Allocator_00421f40() {}
    // src: LIB
    template <typename U> Allocator_00421f40(const Allocator_00421f40<U>&) {}
    // src: GUESS (confidence: low)
    __forceinline void deallocate(T** ppkBlocks, size_t) { FreeBlock_00421f40(ppkBlocks); }
};
// One waiting block of data. src: GUESS (confidence: low)
struct Waiting_00421f40
{
    // src: GUESS (confidence: low)
    inline ~Waiting_00421f40()
    {
        if (m_pData)
            FreeBlock_00421f40(m_pData);
    }

    void* m_pData;  // src: GUESS (confidence: low)
    int m_ai04[2];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Queue_00421f40 : public std::deque<Waiting_00421f40, Allocator_00421f40<Waiting_00421f40> >
{
    // src: GUESS (confidence: low)
    void Empty() { _Tidy(); }
};
template void std::deque<Waiting_00421f40, Allocator_00421f40<Waiting_00421f40> >::_Tidy();  // src: LIB [0x00421f40]
