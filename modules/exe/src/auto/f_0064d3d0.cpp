// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) on the function that fills the description: without it reads of the description
// come in another order.
// An action trigger goes off: writes its action, its value and the time to the trace.

// src: GUESS (confidence: low)
struct Matrix_0064d1c0
{
    int m_ai00[16];  // src: GUESS (confidence: low)
};
// Where the bone of a trigger is, and when it goes off.
// src: GUESS (confidence: low)
struct Description_0064d1c0
{
    // src: GUESS (confidence: low)
    Description_0064d1c0() : m_bValid(false) {}
    Matrix_0064d1c0 m_kRest;  // src: GUESS (confidence: low)
    Matrix_0064d1c0 m_kNow;  // src: GUESS (confidence: low)
    __int64 m_llTrigger;  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
    unsigned __int64 m_ullTime;  // src: GUESS (confidence: low)
    bool m_bValid;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Event_0064d1c0;
// src: GUESS (confidence: low)
class Track_0064d3d0
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual void V03();
    // src: GUESS (confidence: low)
    virtual int GetId();
    // src: GUESS (confidence: low) [0x0064d1c0]
    __declspec(noalias) Description_0064d1c0 Describe_0064d1c0(Event_0064d1c0* pkEvent, int iFrame);
    int m_ai04[28];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Trace_0064d340
{
    int m_iId;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
    unsigned __int64 m_ullTime;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0064d340]
void* AllocTrace_0064d340();
// src: GUESS (confidence: low)
class FieldHolder_005e59b0
{
public:
    // src: GUESS (confidence: low) [0x007bc060]
    int GetValue() const;
};
// src: GUESS (confidence: low)
class cvActionTrigger_0064d3d0 : public FieldHolder_005e59b0
{
public:
    // src: GUESS (confidence: low) [0x0064d3d0]
    void OnTrigger(Event_0064d1c0* pkEvent);

private:
    char m_ac00[0x20];  // src: GUESS (confidence: low)
    Track_0064d3d0 m_kTrack;  // src: GUESS (confidence: low)
};

void cvActionTrigger_0064d3d0::OnTrigger(Event_0064d1c0* pkEvent)
{
    Description_0064d1c0 kWhere = m_kTrack.Describe_0064d1c0(pkEvent, -1);
    if (kWhere.m_bValid)
    {
        Trace_0064d340* pkTrace = (Trace_0064d340*)AllocTrace_0064d340();
        pkTrace->m_iId = m_kTrack.GetId();
        pkTrace->m_iValue = GetValue();
        pkTrace->m_ullTime = kWhere.m_ullTime;
    }
}
