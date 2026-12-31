// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// c5d-review: __declspec(noalias) on the queue function: without it the stores to the locals passed to it come too
// early.
// Two of the units' event handlers: one marks a unit, the other shows it whatever the player can see of its plot, or
// goes back to what the plot says.

// src: GUESS (confidence: low)
struct Host_0061bcc0;
// src: GUESS (confidence: low)
struct Handle_0061bcc0
{
    // src: GUESS (confidence: low)
    Handle_0061bcc0(const Handle_0061bcc0& k) : m_pkHost(k.m_pkHost), m_iEntry(k.m_iEntry) {}
    // src: GUESS (confidence: low)
    Host_0061bcc0* GetHost() const { return m_pkHost; }

    Host_0061bcc0* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Arguments_0061bcc0;
// src: GUESS (confidence: low) [0x00504720]
void Run_00504720();
// What runs the event later, and for which host.
// src: GUESS (confidence: low)
struct Target_0061bcc0
{
    // src: GUESS (confidence: low)
    Target_0061bcc0(Host_0061bcc0* pkHost, void (*pfnRun)()) : m_pkHost(pkHost), m_pfnRun(pfnRun) {}

    Host_0061bcc0* m_pkHost;  // src: GUESS (confidence: low)
    void (*m_pfnRun)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0061bcc0
{
public:
    // src: GUESS (confidence: low) [0x0064ac70]
    __declspec(noalias) void Add(Handle_0061bcc0 kHandle, const Arguments_0061bcc0& kArguments,
                                 const Target_0061bcc0& kTarget, int iKind, int iBuffer);

    char m_ac00[0xc0];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_0061bcc0
{
    char m_ac00[0x14];  // src: GUESS (confidence: low)
    Queue_0061bcc0 m_kQueue;  // src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void Send_0061bcc0(const Handle_0061bcc0& kHandle, const Arguments_0061bcc0& kArguments,
                                 void (*pfnRun)())
{
    if (kHandle.m_pkHost->m_bOpen)
        kHandle.GetHost()->m_kQueue.Add(kHandle, kArguments, Target_0061bcc0(kHandle.m_pkHost, pfnRun), 0, 0);
}
// src: GUESS (confidence: low)
struct Arguments_006199d0;
// src: GUESS (confidence: low)
struct Handle_006199d0
{
    // src: GUESS (confidence: low) [0x006199d0]
    void Post(const Arguments_006199d0& kArguments, int iBuffer) const;
};
// src: GUESS (confidence: low)
struct UnitState_00617d20
{
    char m_ac000[0x2d0];  // src: GUESS (confidence: low)
    Handle_0061bcc0 m_kHandle;  // src: GUESS (confidence: low)
    char m_ac2d8[0x24];  // src: GUESS (confidence: low)
    unsigned int m_uiLevel : 4;  // src: GUESS (confidence: low)
    unsigned int m_bMarked : 1;  // src: GUESS (confidence: low)
    unsigned int m_uiRest : 27;  // src: GUESS (confidence: low)
    char m_ac300[0x18];  // src: GUESS (confidence: low)
    unsigned char m_ucVisibility;  // src: GUESS (confidence: low)
    char m_ac319[0x23];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void SetBits_0061bcc0(unsigned char& ucFlags, unsigned char ucBits) { ucFlags |= ucBits; }
// src: GUESS (confidence: low)
__forceinline void ClearBits_0061bcc0(unsigned char& ucFlags, unsigned char ucBits) { ucFlags &= ~ucBits; }
// src: GUESS (confidence: low)
struct Entry_0061bcc0
{
    // src: GUESS (confidence: low)
    bool IsFree() const { return !m_bInUse; }

    int m_iNext;  // src: GUESS (confidence: low)
    unsigned int m_uiOther : 31;  // src: GUESS (confidence: low)
    unsigned int m_bInUse : 1;  // src: GUESS (confidence: low)
    UnitState_00617d20 m_kState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EntryArray_0061bcc0
{
    // src: GUESS (confidence: low)
    bool IsUsed(unsigned int ui) const
    {
        const unsigned int uiCount = m_uiCount;
        return ui < uiCount && !m_pkEntries[ui].IsFree();
    }
    // src: GUESS (confidence: low)
    UnitState_00617d20& Get(unsigned int ui) const { return m_pkEntries[ui].m_kState; }

    char m_ac00[8];  // src: GUESS (confidence: low)
    Entry_0061bcc0* m_pkEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct UnitFlags_00617d20
{
    unsigned int m_bits;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Id_0061aa00
{
    void* m_pkHost;  // src: GUESS (confidence: low)
    unsigned int m_uiEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class UnitFlagReader_00617d20
{
public:
    // src: GUESS (confidence: low) [0x00617d20]
    void Read(UnitState_00617d20* state, UnitFlags_00617d20* out);
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60 : public UnitFlagReader_00617d20
{
public:
    // src: GUESS (confidence: low) [0x0061aac0]
    void Mark_0061aac0(Id_0061aa00 kId, const bool* pbMark);
    // src: GUESS (confidence: low) [0x0061bcc0]
    void Show_0061bcc0(Id_0061aa00 kId, const bool* pbShow);
    // src: GUESS (confidence: low) [0x0061b120]
    void UpdateLevel(UnitState_00617d20* pkState);

private:
    char m_ac00[0xc8];  // src: GUESS (confidence: low)
    EntryArray_0061bcc0 m_kEntries;  // src: GUESS (confidence: low)
};

void HandlerSet_00620b60::Mark_0061aac0(Id_0061aa00 kId, const bool* pbMark)
{
    if (m_kEntries.IsUsed(kId.m_uiEntry) && *pbMark)
        m_kEntries.Get(kId.m_uiEntry).m_bMarked = true;
}

void HandlerSet_00620b60::Show_0061bcc0(Id_0061aa00 kId, const bool* pbShow)
{
    if (m_kEntries.IsUsed(kId.m_uiEntry))
    {
        UnitState_00617d20& kState = m_kEntries.Get(kId.m_uiEntry);
        float fTime = 0.5f;
        Send_0061bcc0(kState.m_kHandle, (const Arguments_0061bcc0&)fTime, Run_00504720);
        if (!*pbShow)
        {
            ClearBits_0061bcc0(kState.m_ucVisibility, 6);
            UpdateLevel(&kState);
        }
        else
        {
            SetBits_0061bcc0(kState.m_ucVisibility, 6);
            kState.m_uiLevel = 2;
            UnitFlags_00617d20 kFlags;
            kFlags.m_bits = 2;
            Read(&kState, &kFlags);
            ((const Handle_006199d0&)kState.m_kHandle).Post((const Arguments_006199d0&)kFlags, 0);
        }
    }
}
