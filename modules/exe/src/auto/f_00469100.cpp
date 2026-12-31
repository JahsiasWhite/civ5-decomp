// c5d-cflags: -/EHsc -/GL
// A TBB task that runs a job body with the number of the thread it runs on.
namespace tbb {
class task;
}

// src: GUESS (confidence: low)
class Registry_00469160
{
public:
    // src: GUESS (confidence: low) [0x004692b0]
    int* Find(char* pcScratch);
};
// src: GUESS (confidence: low) [0x0602772c]
extern Registry_00469160 g_kRegistry_00469160;

// src: GUESS (confidence: low)
class Body_00469100
{
public:
    // src: GUESS (confidence: low)
    virtual void Run(int iThread);
};

// src: GUESS (confidence: medium)
class BodyTask_00469100
{
public:
    // src: LIB (tbb::task::execute) [0x00469100]
    virtual tbb::task* execute();

    Body_00469100* m_pkBody;  // src: GUESS (confidence: low)
};

tbb::task* BodyTask_00469100::execute()
{
    char cScratch;
    int& iThread = *g_kRegistry_00469160.Find(&cScratch);
    m_pkBody->Run(iThread);
    return 0;
}
