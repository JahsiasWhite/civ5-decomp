// c5d-cflags: -/EHsc
// The work of a job: one step of the fluid with the values kept in the job.

// src: GUESS (confidence: low)
struct Point_005b2cc0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Fluid_005b2cc0
{
public:
    // src: GUESS (confidence: low) [0x005b2300]
    void Simulate(const Point_005b2cc0* pkFrom, const Point_005b2cc0* pkTo, const float* pfTime);
};
// src: GUESS (confidence: low)
class Job_005b2cc0
{
public:
    // src: GUESS (confidence: low) [0x005b2cc0]
    void Run(int iThread);

    int m_ai00[4];  // src: GUESS (confidence: low)
    Fluid_005b2cc0* m_pkFluid;  // src: GUESS (confidence: low)
    Point_005b2cc0 m_kFrom;  // src: GUESS (confidence: low)
    Point_005b2cc0 m_kTo;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
};

void Job_005b2cc0::Run(int)
{
    m_pkFluid->Simulate(&m_kFrom, &m_kTo, &m_fTime);
}
