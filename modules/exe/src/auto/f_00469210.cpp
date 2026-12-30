// c5d-cflags: -/EHsc -/GL
// c5d-review: _ReadWriteBarrier() in the two inline constructors gives the original's order of the stores
// Sets up a job set: nothing waiting, one empty block of its own and room for 128 bytes.
#include <string.h>
#include <intrin.h>

// src: GUESS (confidence: low) [0x00401a70]
void* Allocate_00404ce0(unsigned int uiSize);
// src: GUESS (confidence: low) [0x004694f0]
void RunJobs_004694f0();
// src: GUESS (confidence: low)
struct Item_00469210
{
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Block_00469210
{
    struct Own
    {
        Own() : m_i0(0), m_i8(0) {}
        int m_i0;  // src: GUESS (confidence: low)
        int m_i4;  // src: GUESS (confidence: low)
        int m_i8;  // src: GUESS (confidence: low)
        int m_i12;  // src: GUESS (confidence: low)
    };
    Block_00469210()
    {
        memset(this, 0, sizeof(*this));
        m_pkFirst = &m_kOwn;
        _ReadWriteBarrier();
        m_iCount = 1;
    }
    int m_iCount;  // src: GUESS (confidence: low)
    Own* m_pkFirst;  // src: GUESS (confidence: low)
    char m_ac08[0x80];  // src: GUESS (confidence: low)
    Own m_kOwn;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Queue_00469210
{
    __forceinline Queue_00469210()
    {
        m_i04 = 0;
        m_i18 = 0;
        m_i14 = 0;
        _ReadWriteBarrier();
        m_kItem.m_i0 = 0;
        m_kItem.m_i4 = 0;
        m_kItem.m_i8 = 0;
        m_pkItem = &m_kItem;
        _ReadWriteBarrier();
        m_pfnRun = RunJobs_004694f0;
    }
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    void* m_pMemory;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    void (*m_pfnRun)();  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    Item_00469210* m_pkItem;  // src: GUESS (confidence: low)
    Item_00469210 m_kItem;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class JobSet_00469210 : public Queue_00469210
{
public:
    // src: GUESS (confidence: low) [0x00469210]
    JobSet_00469210();
private:
    Block_00469210 m_kBlock;  // src: GUESS (confidence: low)
};

JobSet_00469210::JobSet_00469210()
{
    m_pMemory = Allocate_00404ce0(0x80);
}
