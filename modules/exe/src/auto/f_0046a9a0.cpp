// c5d-cflags: -/EHsc
// The constructor is defined here so this file emits the virtual table and with it the
// compiler-made scalar deleting destructor, which is the function at 0x0046a9a0.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// src: GUESS (confidence: low)
struct Iter_0046a9a0 {
    Iter_0046a9a0() {}
    Iter_0046a9a0(int* piNode) : m_piNode(piNode) {}
    int* m_piNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_0046a9a0 {
public:
    List_0046a9a0() : m_piFirst(0), m_piLast(0) {}
    ~List_0046a9a0()
    {
        Erase(Iter_0046a9a0(m_piFirst), Iter_0046a9a0(m_piLast));
        Free();
    }
private:
    // src: GUESS (confidence: low) [0x0046c420]
    Iter_0046a9a0 Erase(Iter_0046a9a0 kFirst, Iter_0046a9a0 kLast);
    // src: GUESS (confidence: low) [0x0046c490]
    void Free();
    int m_i0;  // src: GUESS (confidence: low)
    int* m_piFirst;  // src: GUESS (confidence: low)
    int* m_piLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_0046a9a0 {
public:
    // src: GUESS (confidence: low)
    Owner_0046a9a0();
    // src: GUESS (confidence: low) [0x0046a9a0]
    virtual ~Owner_0046a9a0() {}
    // Small-object blocks go back to their allocator, the rest to free().
    static void operator delete(void* pBlock)
    {
        if (!TryFreeSmallObject_0045dc20(pBlock))
            free(pBlock);
    }
private:
    List_0046a9a0 m_kList;  // src: GUESS (confidence: low)
};

Owner_0046a9a0::Owner_0046a9a0()
{
}
