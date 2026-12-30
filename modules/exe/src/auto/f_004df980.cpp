// c5d-cflags: -/EHsc -/GL
// c5d-review: the record is passed on as the types the two callees know it by, and __forceinline on an empty function
// that stands for the two unused kinds of trigger.
// Starts the triggers of an animation whose time has come, and returns the first of them.

// src: GUESS (confidence: low)
struct Trigger_004df980
{
    int m_iKind;            // 1 = effect, 2 = report  src: GUESS (confidence: low)
    int m_i04;              // src: GUESS (confidence: low)
    float m_fTime;          // src: GUESS (confidence: low)
    float m_fLength;        // src: GUESS (confidence: low)
    char m_ac10[0x1f0];     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Triggers_004df980
{
    Trigger_004df980* m_pkTriggers;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Hit_004df980
{
    const Triggers_004df980* m_pkTriggers;  // src: GUESS (confidence: low)
    int m_iLoop;                            // src: GUESS (confidence: low)
    int m_iTrigger;                         // src: GUESS (confidence: low)
    float m_fNow;                           // src: GUESS (confidence: low)
    float m_fSpeed;                         // src: GUESS (confidence: low)
    float m_fStart;                         // src: GUESS (confidence: low)
    float m_fEnd;                           // src: GUESS (confidence: low)
};
// The same as the two functions that take it know it.
// src: GUESS (confidence: low)
struct Hit_004ddd40;
// src: GUESS (confidence: low)
struct Position_004dde10;
// src: GUESS (confidence: low)
class Triggerer_004ddd40
{
public:
    // src: GUESS (confidence: low) [0x004ddd40]
    void Start(const Hit_004ddd40& kHit);
};
// src: GUESS (confidence: low)
class Effects_004dde10
{
public:
    // src: GUESS (confidence: low) [0x004dde10]
    void Report(const Position_004dde10& kPosition);
};
// src: GUESS (confidence: low)
class Runner_004df980
{
public:
    // src: GUESS (confidence: low) [0x004df980]
    int Run(const Triggers_004df980& kTriggers, unsigned int uiFirst, unsigned int uiEnd, int iLoop, float fOffset,
            float fLoopLength, float fSpeed, bool bAll);

    int m_i00;      // src: GUESS (confidence: low)
    float m_fNow;   // src: GUESS (confidence: low)
    float m_fLast;  // src: GUESS (confidence: low)
};

// Kinds 3 and 4 have cases of their own here that do nothing.
// src: GUESS (confidence: low)
__forceinline void Skip_004df980(const Hit_004df980&) {}

// src: GUESS (confidence: low) [0x004df980]
int Runner_004df980::Run(const Triggers_004df980& kTriggers, unsigned int uiFirst, unsigned int uiEnd, int iLoop,
                         float fOffset, float fLoopLength, float fSpeed, bool bAll)
{
    int iFound = -1;
    for (unsigned int i = uiFirst; i < uiEnd; ++i)
    {
        const Trigger_004df980& kTrigger = kTriggers.m_pkTriggers[i];
        const float fStart = kTrigger.m_fTime + iLoop * fLoopLength + fOffset;
        if (!(m_fNow > fStart) && !bAll)
            break;
        const float fEnd = fStart + kTrigger.m_fLength;
        if (fEnd >= m_fLast)
        {
            Hit_004df980 kHit;
            kHit.m_pkTriggers = &kTriggers;
            kHit.m_iLoop = iLoop;
            kHit.m_fNow = m_fNow;
            kHit.m_fSpeed = fSpeed;
            kHit.m_iTrigger = i;
            kHit.m_fStart = fStart;
            kHit.m_fEnd = fEnd;
            switch (kTrigger.m_iKind)
            {
            case 1:
                ((Triggerer_004ddd40*)this)->Start((const Hit_004ddd40&)kHit);
                break;
            case 2:
                ((Effects_004dde10*)this)->Report((const Position_004dde10&)kHit);
                break;
            case 3:
                Skip_004df980(kHit);
                break;
            case 4:
                Skip_004df980(kHit);
                break;
            }
            if (iFound < 0)
                iFound = i;
        }
    }
    return iFound;
}
