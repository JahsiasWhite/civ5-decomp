// rml::internal::private_server::adjust_job_count_estimate: tells the server that there are more or fewer jobs than
// before. Fewer only uses up some of the slack; more wakes that many of the sleeping workers.
// c5d-review: inline asm; TBB 2.x's ia32 Windows __TBB_machine_fetchadd4 is written that way in TBB itself, and its
// operands round-trip through the stack as a result.

// src: LIB (TBB __TBB_machine_fetchadd4)
inline long MachineFetchAdd4_00407d10(volatile void* location, long addend)
{
    long result;
    volatile long* p = (long*)location;
    __asm
    {
        mov edx, p
        mov eax, addend
        lock xadd [edx], eax
        mov result, eax
    }
    return result;
}

// src: LIB (rml::internal::private_server)
class PrivateServer_00407670
{
public:
    // src: LIB [0x00407d10]
    void adjust_job_count_estimate(int delta);

    // Adds to the slack and wakes sleeping workers while there is some.
    // src: LIB [0x00407c00]
    void wake_some(int additional_slack);

private:
    // src: GUESS (confidence: low)
    char m_pad00[0x0c];
    // How many more workers could run than do, less the ones asked for.
    // src: LIB
    long my_slack;                      // +0x0c
};

void PrivateServer_00407670::adjust_job_count_estimate(int delta)
{
    if (delta < 0)
        MachineFetchAdd4_00407d10(&my_slack, delta);
    else if (delta > 0)
        wake_some(delta);
}
