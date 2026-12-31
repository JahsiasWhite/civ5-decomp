// c5d-cflags: -/EHsc -/GL
// Frees a page of a queue that several threads use (the queue of Intel's Threading Building Blocks).

// src: LIB (TBB)
class concurrent_queue_base_00759c60
{
public:
    // src: LIB (TBB)
    struct page
    {
        // src: LIB (TBB)
        page* next;
        // src: LIB (TBB)
        unsigned int mask;
    };
    // src: LIB (TBB)
    struct concurrent_queue_rep
    {
        // src: GUESS (confidence: low)
        char m_ac000[0x100];
        // src: LIB (TBB)
        unsigned int items_per_page;
        // src: LIB (TBB)
        unsigned int item_size;
    };
    // src: LIB (TBB)
    virtual ~concurrent_queue_base_00759c60();
    // src: LIB (TBB)
    virtual page* allocate_page() = 0;
    // src: LIB (TBB) [0x00759c60]
    virtual void deallocate_page(page* p);
    // src: LIB (TBB)
    virtual void* allocate_block(unsigned int n) = 0;
    // src: LIB (TBB)
    virtual void deallocate_block(void* p, unsigned int n) = 0;

    // src: LIB (TBB)
    concurrent_queue_rep* my_rep;
};

void concurrent_queue_base_00759c60::deallocate_page(page* p)
{
    unsigned int n = sizeof(page) + my_rep->items_per_page * my_rep->item_size;
    deallocate_block(p, n);
}
