// c5d-cflags: -/EHsc -/GL
// A transfer effect trigger goes off: its work waits in the queue of the current thread.

// src: GUESS (confidence: low)
struct TypeHandle_0064d0e0;
// src: GUESS (confidence: low) [0x0064d0e0]
TypeHandle_0064d0e0& GetType_FGrannyContextTrigger();
// src: GUESS (confidence: low)
class Context_0064e490;
// src: GUESS (confidence: low)
class ContextBase_0064e490
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual Context_0064e490* GetAs(TypeHandle_0064d0e0& kType);
};
// src: GUESS (confidence: low)
struct Event_0064d1c0
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    ContextBase_0064e490 m_kContext;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Matrix_0064d5f0;
// src: GUESS (confidence: low)
struct Vec_0064d5f0;
// src: GUESS (confidence: low)
class Queue_0064d5f0
{
public:
    // src: GUESS (confidence: low) [0x0064d5f0]
    void Draw(int iId, const Matrix_0064d5f0& kMatrix, const Vec_0064d5f0& kVec, int iType, int iBuffer);
};
// src: GUESS (confidence: low)
class CommandQueue_005792b0;
// src: GUESS (confidence: low) [0x02bf5880]
extern CommandQueue_005792b0 g_akCommands_02bf5880;
// src: GUESS (confidence: low) [0x00469160]
int GetFirst_00469160();
// src: GUESS (confidence: low)
class cvTransferEffectTrigger_0064e490
{
public:
    // src: GUESS (confidence: low) [0x0064e490]
    void OnTrigger(Event_0064d1c0* pkEvent);
    // src: GUESS (confidence: low) [0x0064e250]
    void Run_0064e250(int iArg, Event_0064d1c0* pkEvent);
};
// src: GUESS (confidence: low)
struct Call_0064e490
{
    // src: GUESS (confidence: low)
    typedef void (cvTransferEffectTrigger_0064e490::*Callback)(int, Event_0064d1c0*);
    // src: GUESS (confidence: low)
    __forceinline Call_0064e490(cvTransferEffectTrigger_0064e490* pkTrigger, Callback pfnRun)
    {
        m_pfnRun = pfnRun;
        m_pkTrigger = pkTrigger;
    }
    cvTransferEffectTrigger_0064e490* m_pkTrigger;  // src: GUESS (confidence: low)
    Callback m_pfnRun;  // src: GUESS (confidence: low)
};

void cvTransferEffectTrigger_0064e490::OnTrigger(Event_0064d1c0* pkEvent)
{
    if (pkEvent != 0)
    {
        ContextBase_0064e490* pkBase = &pkEvent->m_kContext;
        if (pkBase != 0)
        {
            Context_0064e490* pkContext = pkBase->GetAs(GetType_FGrannyContextTrigger());
            if (pkContext != 0)
            {
                int iThread = GetFirst_00469160();
                ((Queue_0064d5f0*)&g_akCommands_02bf5880)->Draw(iThread, (const Matrix_0064d5f0&)*pkContext,
                    (const Vec_0064d5f0&)Call_0064e490(this, &cvTransferEffectTrigger_0064e490::Run_0064e250), 0,
                        iThread);
            }
        }
    }
}
