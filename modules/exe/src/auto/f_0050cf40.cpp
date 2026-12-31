// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// Three small functions of the terrain: an empty list, an empty job, and the points of a piece.

// src: GUESS (confidence: low)
class List_00509210
{
public:
    // src: GUESS (confidence: low) [0x00509210]
    void Reset();

    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class __declspec(novtable) JobBase_0050cf40
{
public:
    // src: GUESS (confidence: low)
    __forceinline JobBase_0050cf40() : m_i04(0) {}
    // src: GUESS (confidence: low)
    virtual void Run(int iThread) = 0;

    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Job_0050cf40 : public JobBase_0050cf40
{
public:
    // src: GUESS (confidence: low) [0x0050cf40]
    Job_0050cf40();
    // src: GUESS (confidence: low)
    virtual void Run(int iThread);
};
// src: GUESS (confidence: low)
struct Point_0050d0e0
{
    // src: GUESS (confidence: low)
    __forceinline Point_0050d0e0() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Points_0050d0e0
{
public:
    // src: GUESS (confidence: low) [0x0050d0e0]
    Points_0050d0e0();

    Point_0050d0e0 m_akPoints[0x1081];  // src: GUESS (confidence: low)
};

void List_00509210::Reset()
{
    m_i04 = 0;
    m_i08 = 0;
    m_i00 = 0;
}

Job_0050cf40::Job_0050cf40()
{
}

Points_0050d0e0::Points_0050d0e0()
{
}
