// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) on the function that fills the description: without it reads of the description
// come in another order.
// A sound stop trigger goes off: writes the sound, and the time if it is known, to the trace.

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
struct TraceRing_00668db0
{
    char m_ac00[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];
// src: GUESS (confidence: low)
struct MessageHandlers_01893980
{
    int m_iCurrent;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern MessageHandlers_01893980 g_kMessageHandlers_01893980;

// src: GUESS (confidence: low)
struct Payload_0064de50
{
    int m_iSound;  // src: GUESS (confidence: low)
    int m_ai04[6];  // src: GUESS (confidence: low)
    int m_iTime;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TraceRing_0064de50
{
    // src: GUESS (confidence: low) [0x0064de50]
    Payload_0064de50* NewRecord16();
};
// src: GUESS (confidence: low)
class cvSoundStopTrigger_0064dfa0
{
public:
    // src: GUESS (confidence: low) [0x0064dfa0]
    void OnTrigger(Event_0064d1c0* pkEvent);

private:
    char m_ac00[0x20];  // src: GUESS (confidence: low)
    Track_0064d3d0 m_kTrack;  // src: GUESS (confidence: low)
    int m_ai94[3];  // src: GUESS (confidence: low)
    int m_iFrame;  // src: GUESS (confidence: low)
    int m_iSound;  // src: GUESS (confidence: low)
};

void cvSoundStopTrigger_0064dfa0::OnTrigger(Event_0064d1c0* pkEvent)
{
    Payload_0064de50* pkTrace =
        ((TraceRing_0064de50*)&g_traceRings_00668db0[g_kMessageHandlers_01893980.m_iCurrent])->NewRecord16();
    int iSound = m_iSound;
    Description_0064d1c0 kWhere = m_kTrack.Describe_0064d1c0(pkEvent, m_iFrame);
    pkTrace->m_iSound = iSound;
    if (kWhere.m_bValid)
        pkTrace->m_iTime = (int)kWhere.m_ullTime;
}
