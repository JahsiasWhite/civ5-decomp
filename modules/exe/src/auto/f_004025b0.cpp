// c5d-review: the exported caller only stands in for the real one (0x00402410), so the linker picks the calling convention.
// tbb::internal::concurrent_vector_base_v3::helper: calls the vector's destroy function for the items in each segment and
// returns the last segment's number.

// What a clearing vector calls for each segment that has items: destroys that many of them.
// src: LIB
typedef void (__cdecl *internal_array_op1_004025b0)(void* begin, unsigned int n);

// Calls the vector's destroy function for a segment, unless the segment's allocation failed.
// src: LIB
struct destroy_body_004025b0
{
    // src: LIB
    internal_array_op1_004025b0 func;

    // src: LIB
    destroy_body_004025b0(internal_array_op1_004025b0 f) : func(f) {}
};

// Walks over the segments that a range of the vector's items lies in.
// src: LIB
class ConcurrentVectorHelper_00402100
{
public:
    // src: LIB [0x004025b0]
    unsigned int apply(const destroy_body_004025b0& body);

private:
    // Stands in the table for a segment whose allocation failed; real addresses are above it.
    // src: LIB
    static void* vector_allocation_error_flag() { return (void*)63; }
    // src: LIB
    static unsigned int segment_base(unsigned int k) { return (1u << k) & ~1u; }
    // src: LIB
    static unsigned int segment_size(unsigned int k) { return 1u << k; }
    // src: LIB
    void first_segment()
    {
        if (k < first_block)
            k = 0;
        unsigned int base = segment_base(k);
        finish -= base;
        start -= base;
        sz = k ? base : segment_size(first_block);
    }
    // src: LIB
    void next_segment()
    {
        finish -= sz;
        start = 0;
        if (!k)
            k = first_block;
        else
        {
            ++k;
            sz *= 2;
        }
    }
    // src: GUESS (confidence: low)
    void apply_to_segment(const destroy_body_004025b0& body, unsigned int end)
    {
        void* array = table[k];
        if (array > vector_allocation_error_flag())
            body.func((char*)array + element_size * start, end - start);
    }

    // src: LIB
    void** table;                   // +0x00
    // src: LIB
    unsigned int first_block;       // +0x04
    // src: LIB
    unsigned int k;                 // +0x08
    // src: LIB
    unsigned int sz;                // +0x0c
    // src: LIB
    unsigned int start;             // +0x10
    // src: LIB
    unsigned int finish;            // +0x14
    // src: LIB
    unsigned int element_size;      // +0x18
};

unsigned int ConcurrentVectorHelper_00402100::apply(const destroy_body_004025b0& body)
{
    first_segment();
    while (sz < finish)
    {
        apply_to_segment(body, sz);
        next_segment();
    }
    apply_to_segment(body, finish);
    return k;
}

// src: GUESS (confidence: low)
__declspec(dllexport) unsigned int CallApply_004025b0(ConcurrentVectorHelper_00402100* h, int i, const destroy_body_004025b0& body)
{
    return h[i].apply(body) + i;
}
