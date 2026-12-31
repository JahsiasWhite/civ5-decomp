// c5d-cflags: -/EHsc
// The renderer's tables of jobs and batches: the start-up code runs the constructor of every entry.

// What the job system calls.
// src: GUESS (confidence: low)
class JobBase_00935de0
{
public:
    // src: GUESS (confidence: low)
    __forceinline JobBase_00935de0() : m_i04(0) {}
    // src: GUESS (confidence: low)
    virtual void Run(int iThread) = 0;

private:
    int m_i04;
};

// src: GUESS (confidence: low)
class Job_00935de0 : public JobBase_00935de0
{
public:
    // src: GUESS (confidence: low)
    virtual void Run(int iThread);

private:
    int m_ai08[7];
};

// src: GUESS (confidence: low)
class Batch_00935de0 : public JobBase_00935de0
{
public:
    // src: GUESS (confidence: low) [0x008270e0]
    virtual void Run(int iThread);

private:
    int m_ai08[5];
};

enum { kMaxJobs_00935de0 = 0x4000 };

// src: GUESS (confidence: low) [0x05c55d40]
Job_00935de0 g_akJobs_05c55d40[kMaxJobs_00935de0];
// src: GUESS (confidence: low) [0x05ce5d40]
Job_00935de0 g_akJobs_05ce5d40[kMaxJobs_00935de0];
// src: GUESS (confidence: low) [0x05d75d40]
Batch_00935de0 g_akBatches_05d75d40[kMaxJobs_00935de0];
