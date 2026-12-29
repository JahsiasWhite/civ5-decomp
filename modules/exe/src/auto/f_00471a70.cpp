// c5d-cflags: -/EHsc -/GL
// Writes the memory tracker's report to a target, through a writer of its own.

// src: GUESS (confidence: low)
class Writer_00471a70
{
public:
    // src: GUESS (confidence: low)
    __forceinline Writer_00471a70(int iTarget) : m_iTarget(iTarget) {}
    virtual void Write(const char* szText);  // src: GUESS (confidence: low)
    int m_iTarget;                           // src: GUESS (confidence: low)
};
// FireWorks' memory tracker.
// src: SDK
class FMemTracker
{
public:
    // src: GUESS (confidence: low) [0x00471a70]
    void DumpTo_00471a70(int iFlags, int iKind, int iTarget);
    // src: GUESS (confidence: low) [0x00471aa0]
    void Dump(Writer_00471a70* pWriter, int iFlags, int iKind);
};

void FMemTracker::DumpTo_00471a70(int iFlags, int iKind, int iTarget)
{
    // c5d-review: aligned to get the original's 8-byte aligned frame; what aligns it there isn't known.
    __declspec(align(8)) Writer_00471a70 kWriter(iTarget);
    Dump(&kWriter, iFlags, iKind);
}
