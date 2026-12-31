// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: noinline on the range's constructor: the original calls it from every task's constructor, because it
// was compiled in a way that kept it out of them.
// Intel TBB parallel_for: the constructors that split a task's range in two. The new task takes the upper half.

namespace tbb_005b0180
{
// src: LIB
struct split
{
};

// src: LIB
template <typename Value>
class blocked_range
{
public:
    // src: LIB
    __forceinline blocked_range(blocked_range& r, split)
        : my_end(r.my_end), my_begin(do_split(r)), my_grainsize(r.my_grainsize)
    {
    }
    // src: LIB
    __forceinline unsigned int size() const { return (unsigned int)(my_end - my_begin); }
    // src: LIB
    __forceinline unsigned int grainsize() const { return my_grainsize; }
    // src: LIB
    static __forceinline Value do_split(blocked_range& r)
    {
        Value middle = r.my_begin + (r.my_end - r.my_begin) / 2u;
        r.my_end = middle;
        return middle;
    }

    Value my_end;               // src: LIB
    Value my_begin;             // src: LIB
    unsigned int my_grainsize;  // src: LIB
};

// src: LIB
class blocked_range2d
{
public:
    // src: LIB [0x005b0180]
    blocked_range2d(blocked_range2d& r, split);

    blocked_range<unsigned int> my_rows;  // src: LIB
    blocked_range<unsigned int> my_cols;  // src: LIB
};

__declspec(noinline) blocked_range2d::blocked_range2d(blocked_range2d& r, split) : my_rows(r.my_rows),
    my_cols(r.my_cols)
{
    if (my_rows.size() * double(my_cols.grainsize()) < my_cols.size() * double(my_rows.grainsize()))
        my_cols.my_begin = blocked_range<unsigned int>::do_split(r.my_cols);
    else
        my_rows.my_begin = blocked_range<unsigned int>::do_split(r.my_rows);
}

// src: LIB
struct partition_type
{
    // src: LIB
    __forceinline partition_type(partition_type& pp, split) : num_chunks(pp.num_chunks /= 2u) {}
    unsigned int num_chunks;  // src: LIB
};

// src: LIB
class __declspec(novtable) task
{
public:
    // Marks the task as one that isn't a proxy, in what TBB keeps in front of it.
    // src: LIB
    __forceinline task() { ((char*)this)[-7] = 1; }
    // src: LIB
    virtual ~task();
};

// src: LIB
template <typename Range, typename Body>
class start_for : public task
{
public:
    // src: LIB
    start_for(start_for& parent, split)
        : my_range(parent.my_range, split()), my_body(parent.my_body), my_partition(parent.my_partition, split())
    {
    }
    // src: LIB
    virtual ~start_for();

    Range my_range;               // src: LIB
    const Body my_body;           // src: LIB
    partition_type my_partition;  // src: LIB
};

// src: GUESS (confidence: low)
struct Body_005b1830
{
    int m_ai00[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Body_005b1890
{
    int m_ai00[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Body_005b18e0
{
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Body_005b1920
{
    // src: GUESS (confidence: low)
    __forceinline Body_005b1920(const Body_005b1920& kOther)
        : m_i00(kOther.m_i00), m_i04(kOther.m_i04), m_i08(kOther.m_i08), m_i0c(kOther.m_i0c), m_i10(kOther.m_i10),
          m_f14(kOther.m_f14), m_f18(kOther.m_f18), m_f1c(kOther.m_f1c), m_f20(kOther.m_f20)
    {
    }
    int m_i00;    // src: GUESS (confidence: low)
    int m_i04;    // src: GUESS (confidence: low)
    int m_i08;    // src: GUESS (confidence: low)
    int m_i0c;    // src: GUESS (confidence: low)
    int m_i10;    // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
    float m_f18;  // src: GUESS (confidence: low)
    float m_f1c;  // src: GUESS (confidence: low)
    float m_f20;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Body_005b1990
{
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Body_005b19d0
{
    // src: GUESS (confidence: low) [0x005b00a0]
    Body_005b19d0(const Body_005b19d0& kOther);
    int m_ai00[0x30];  // src: GUESS (confidence: low)
};

template class start_for<blocked_range2d, Body_005b1830>;
template class start_for<blocked_range<unsigned int>, Body_005b1890>;
template class start_for<blocked_range2d, Body_005b18e0>;
template class start_for<blocked_range2d, Body_005b1920>;
template class start_for<blocked_range2d, Body_005b1990>;
template class start_for<blocked_range2d, Body_005b19d0>;
}  // namespace tbb_005b0180
