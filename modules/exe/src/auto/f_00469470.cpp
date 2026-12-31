// c5d-cflags: -/EHsc -/GL
// Appends a copy of an item to a tbb::concurrent_vector of 128-byte items, and returns an iterator to it.
#include <string.h>
#include <new>

namespace tbb {

// src: LIB (TBB concurrent_vector_base_v3)
class concurrent_vector_base_00469470
{
protected:
    // Makes room for one more item: returns its place and stores its index.
    // src: LIB [0x00402360]
    void* internal_push_back(unsigned int element_size, unsigned int& index);
};

// One value per thread, padded to a cache line of its own.
// src: GUESS (confidence: medium)
struct Padded_00469470
{
    int m_aiData[32];  // src: GUESS (confidence: low)
};

// Builds items in place; whatever isn't built by the time it goes away is filled with zeros.
// src: LIB (TBB concurrent_vector internal_loop_guide)
class LoopGuide_00469470
{
public:
    LoopGuide_00469470(unsigned int count, void* place) : array((Padded_00469470*)place), n(count), i(0) {}
    ~LoopGuide_00469470()
    {
        if (i < n)
            memset(array + i, 0, (n - i) * sizeof(Padded_00469470));
    }
    // src: LIB [0x004696c0]
    void init(const Padded_00469470& value);

private:
    Padded_00469470* array;  // src: LIB
    unsigned int n;          // src: LIB
    unsigned int i;          // src: LIB
};

// src: LIB
class allocator_base_00469470
{
    void* m_pUnused;  // src: GUESS (confidence: low)
};

// src: LIB
class concurrent_vector_00469470 : allocator_base_00469470, concurrent_vector_base_00469470
{
public:
    // src: LIB (TBB vector_iterator)
    class iterator
    {
    public:
        iterator(const concurrent_vector_00469470& vector, unsigned int index, void* ptr)
            : my_vector(&vector), my_index(index), my_item((Padded_00469470*)ptr)
        {
        }

    private:
        const concurrent_vector_00469470* my_vector;  // src: LIB
        unsigned int my_index;                        // src: LIB
        Padded_00469470* my_item;                     // src: LIB
    };

    // src: LIB [0x00469470]
    iterator push_back(const Padded_00469470& item);
};

concurrent_vector_00469470::iterator concurrent_vector_00469470::push_back(const Padded_00469470& item)
{
    unsigned int k;
    void* ptr = internal_push_back(sizeof(Padded_00469470), k);
    LoopGuide_00469470 loop(1, ptr);
    loop.init(item);
    return iterator(*this, k, ptr);
}

}  // namespace tbb
