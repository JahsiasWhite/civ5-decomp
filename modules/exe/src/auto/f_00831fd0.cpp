// c5d-cflags: -/EHsc
// Intel TBB parallel_for over a two-dimensional range: the constructors that cut a range and a task in two.
// src: LIB
struct Split_00831fd0
{
};

// src: LIB
struct BlockedRange_00831fd0
{
    // src: LIB
    BlockedRange_00831fd0(BlockedRange_00831fd0& r, Split_00831fd0)
        : my_end(r.my_end), my_begin(do_split(r)), my_grainsize(r.my_grainsize)
    {
    }
    // src: LIB
    unsigned int size() const { return my_end - my_begin; }
    // src: LIB
    static unsigned int do_split(BlockedRange_00831fd0& r)
    {
        unsigned int middle = r.my_begin + (r.my_end - r.my_begin) / 2u;
        r.my_end = middle;
        return middle;
    }

    unsigned int my_end;        // src: LIB
    unsigned int my_begin;      // src: LIB
    unsigned int my_grainsize;  // src: LIB
};

// src: LIB
struct BlockedRange2d_00831fd0
{
    // src: LIB [0x00831fd0]
    BlockedRange2d_00831fd0(BlockedRange2d_00831fd0& r, Split_00831fd0);

    BlockedRange_00831fd0 my_rows;  // src: LIB
    BlockedRange_00831fd0 my_cols;  // src: LIB
};

BlockedRange2d_00831fd0::BlockedRange2d_00831fd0(BlockedRange2d_00831fd0& r, Split_00831fd0)
    : my_rows(r.my_rows), my_cols(r.my_cols)
{
    if (my_rows.size() * double(my_cols.my_grainsize) < my_cols.size() * double(my_rows.my_grainsize))
        my_cols.my_begin = BlockedRange_00831fd0::do_split(r.my_cols);
    else
        my_rows.my_begin = BlockedRange_00831fd0::do_split(r.my_rows);
}

// src: GUESS (confidence: low)
struct Body_00830910
{
    int m_aiData[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Body_0083c6f0
{
    int m_aiData[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class __declspec(novtable) Base_00831fd0
{
public:
    // The flag is in the object that contains this one.
    Base_00831fd0() { *((char*)this - 7) = 1; }
    virtual void v0();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Task_00830910 : public Base_00831fd0
{
public:
    // src: GUESS (confidence: low) [0x00832080]
    Task_00830910(Task_00830910& kOther, Split_00831fd0 kSplit);
    virtual void v0();  // src: GUESS (confidence: low)

private:
    BlockedRange2d_00831fd0 m_kRange;  // src: GUESS (confidence: low)
    Body_00830910 m_kBody;             // src: GUESS (confidence: low)
    unsigned int m_uiDivisor;          // src: GUESS (confidence: low)
};

Task_00830910::Task_00830910(Task_00830910& kOther, Split_00831fd0 kSplit)
    : m_kRange(kOther.m_kRange, Split_00831fd0()), m_kBody(kOther.m_kBody), m_uiDivisor(kOther.m_uiDivisor /= 2u)
{
}

// src: GUESS (confidence: low)
class Data_0083c480 : public Base_00831fd0
{
public:
    // src: GUESS (confidence: low) [0x0083c6f0]
    Data_0083c480(Data_0083c480& kOther, Split_00831fd0 kSplit);
    virtual void v0();  // src: GUESS (confidence: low)

private:
    BlockedRange_00831fd0 m_kRange;  // src: GUESS (confidence: low)
    Body_0083c6f0 m_kBody;           // src: GUESS (confidence: low)
    unsigned int m_uiDivisor;        // src: GUESS (confidence: low)
};

Data_0083c480::Data_0083c480(Data_0083c480& kOther, Split_00831fd0 kSplit)
    : m_kRange(kOther.m_kRange, Split_00831fd0()), m_kBody(kOther.m_kBody), m_uiDivisor(kOther.m_uiDivisor /= 2u)
{
}
