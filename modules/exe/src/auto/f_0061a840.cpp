// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// c5d-review: __declspec(noalias) on the queue functions: without it the stores to the locals passed to them come too
// early. The same on SetEntry: without it the list of figures is read again.
// Changes the strength of one figure of a unit, then sends the unit how its figures look now.

#include <string.h>

// src: GUESS (confidence: low)
struct Host_0061a840;
// src: GUESS (confidence: low)
struct Handle_0061a840
{
    // src: GUESS (confidence: low)
    Handle_0061a840(Host_0061a840* pkHost, int iEntry) : m_pkHost(pkHost), m_iEntry(iEntry) {}
    // src: GUESS (confidence: low)
    Handle_0061a840(const Handle_0061a840& k) : m_pkHost(k.m_pkHost), m_iEntry(k.m_iEntry) {}
    // src: GUESS (confidence: low)
    Host_0061a840* GetHost() const { return m_pkHost; }
    Host_0061a840* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Arguments_0061a840;
// What runs the event later, and for which host.
// src: GUESS (confidence: low)
struct Target_0061a840
{
    // src: GUESS (confidence: low)
    Target_0061a840(Host_0061a840* pkHost, void (*pfnRun)())
    {
        m_pfnRun = pfnRun;
        m_pkHost = pkHost;
    }
    Host_0061a840* m_pkHost;  // src: GUESS (confidence: low)
    void (*m_pfnRun)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0061a840
{
public:
    // src: GUESS (confidence: low) [0x0064ac70]
    __declspec(noalias) void Add(Handle_0061a840 kHandle, const Arguments_0061a840& kArguments,
                                 const Target_0061a840& kTarget, int iKind, int iBuffer);
    // src: GUESS (confidence: low) [0x006195f0]
    __declspec(noalias) void AddTracks_006195f0(Handle_0061a840 kHandle, const Arguments_0061a840& kArguments,
                                                const Target_0061a840& kTarget, int iKind, int iBuffer);
    char m_ac00[0xc0];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_0061a840
{
    char m_ac00[0x14];  // src: GUESS (confidence: low)
    Queue_0061a840 m_kQueue;  // src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void Send_0061a840(const Handle_0061a840& kHandle, const Arguments_0061a840& kArguments, void (*pfnRun)())
{
    if (kHandle.m_pkHost->m_bOpen)
        kHandle.GetHost()->m_kQueue.Add(kHandle, kArguments, Target_0061a840(kHandle.m_pkHost, pfnRun), 0, 0);
}
// src: GUESS (confidence: low)
__forceinline void SendTracks_0061a840(const Handle_0061a840& kHandle, const Arguments_0061a840& kArguments,
                                       void (*pfnRun)())
{
    if (kHandle.m_pkHost->m_bOpen)
        kHandle.GetHost()->m_kQueue.AddTracks_006195f0(kHandle, kArguments,
                Target_0061a840(kHandle.m_pkHost, pfnRun), 0, 0);
}
// src: GUESS (confidence: low) [0x00504720]
void Run_00504720();
// src: GUESS (confidence: low) [0x005045a0]
void Run_005045a0();
// src: GUESS (confidence: low)
struct Figure_0061a840
{
    char m_ac00[0x28];  // src: GUESS (confidence: low)
    unsigned int m_uiStrength;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct UnitState_0061a840
{
    Figure_0061a840* m_pkFigures;  // src: GUESS (confidence: low)
    int m_iFigures;  // src: GUESS (confidence: low)
    char m_ac008[0x2c8];  // src: GUESS (confidence: low)
    Handle_0061a840 m_kHandle;  // src: GUESS (confidence: low)
    char m_ac2d8[0x20];  // src: GUESS (confidence: low)
    unsigned int m_uiStep;  // src: GUESS (confidence: low)
    char m_ac2fc[0x40];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_0061a840
{
    // src: GUESS (confidence: low)
    bool IsFree() const { return !m_bInUse; }
    int m_iNext;  // src: GUESS (confidence: low)
    unsigned int m_uiOther : 31;  // src: GUESS (confidence: low)
    unsigned int m_bInUse : 1;  // src: GUESS (confidence: low)
    UnitState_0061a840 m_kState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EntryArray_0061a840
{
    // src: GUESS (confidence: low)
    bool IsUsed(unsigned int ui) const
    {
        const unsigned int uiCount = m_uiCount;
        return ui < uiCount && !m_pkEntries[ui].IsFree();
    }
    // src: GUESS (confidence: low)
    UnitState_0061a840& Get(unsigned int ui) const { return m_pkEntries[ui].m_kState; }
    char m_ac00[8];  // src: GUESS (confidence: low)
    Entry_0061a840* m_pkEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class IndexedFloatFlags
{
public:
    // src: GUESS (confidence: low) [0x00617b40]
    __declspec(noalias) void SetEntry(int index, bool flag, float value);
};
// src: GUESS (confidence: low)
struct Looks_0061a840
{
    // src: GUESS (confidence: low)
    __forceinline Looks_0061a840(int iFigures) : m_ucFigures((unsigned char)iFigures), m_ullChanged(0)
    {
        memset(m_aucLooks, 0, sizeof(m_aucLooks));
    }
    unsigned char m_aucLooks[63];  // src: GUESS (confidence: low)
    float m_afTimes[63];  // src: GUESS (confidence: low)
    unsigned char m_ucFigures;  // src: GUESS (confidence: low)
    unsigned __int64 m_ullChanged;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Change_0061a840
{
    int m_iFigure;  // src: GUESS (confidence: low)
    unsigned int m_uiStrength;  // src: GUESS (confidence: low)
};
// Which of its looks a figure has: the full one for bad numbers, none when it is gone.
// src: GUESS (confidence: low)
__forceinline unsigned char GetLook_0061a840(unsigned int uiStrength, unsigned int uiStep)
{
    if (uiStrength > 100 || uiStep > 100)
        return 1;
    unsigned int uiLook = (100 - uiStrength) / uiStep;
    return uiStrength != 0 ? (unsigned char)(1 << uiLook) : 0;
}
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x0061a840]
    void SetStrength_0061a840(Handle_0061a840 kUnit, const Change_0061a840* pkChange);

private:
    char m_ac00[0xc8];  // src: GUESS (confidence: low)
    EntryArray_0061a840 m_kEntries;  // src: GUESS (confidence: low)
};

void HandlerSet_00620b60::SetStrength_0061a840(Handle_0061a840 kUnit, const Change_0061a840* pkChange)
{
    if (m_kEntries.IsUsed(kUnit.m_iEntry))
    {
        UnitState_0061a840& kState = m_kEntries.Get(kUnit.m_iEntry);
        float fTime = 0.5f;
        Send_0061a840(kState.m_kHandle, (const Arguments_0061a840&)fTime, Run_00504720);
        const int iFigures = kState.m_iFigures;
        Looks_0061a840 kLooks(iFigures);
        if (pkChange->m_iFigure != -1)
        {
            int iFigure = pkChange->m_iFigure;
            unsigned int uiStrength = pkChange->m_uiStrength;
            bool bGone = uiStrength == 0;
            unsigned int& uiOld = kState.m_pkFigures[iFigure].m_uiStrength;
            bool bWas = uiOld == 0;
            if (bGone != bWas)
                ((IndexedFloatFlags&)kLooks).SetEntry(iFigure, !bGone, 0.0f);
            uiOld = uiStrength;
            const Figure_0061a840* pkFigures = kState.m_pkFigures;
            for (int i = 0; i < iFigures; ++i)
                kLooks.m_aucLooks[i] = GetLook_0061a840(pkFigures[i].m_uiStrength, kState.m_uiStep);
            SendTracks_0061a840(kState.m_kHandle, (const Arguments_0061a840&)kLooks, Run_005045a0);
        }
    }
}
