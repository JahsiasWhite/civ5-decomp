// c5d-cflags: -/EHsc -/GL
// Starts a timed object's clock: both of its times are now.
// src: GUESS (confidence: low) [0x0047eda0]
double ReadTimer_00790a20(__int64 iStart);

// src: GUESS (confidence: low)
__forceinline float GetSince(__int64 iStart) { return (float)ReadTimer_00790a20(iStart); }
// src: GUESS (confidence: low)
class Timed_004c17e0
{
public:
    // src: GUESS (confidence: low) [0x004c17e0]
    void Start(int iUnused);

    int m_ai00[10];      // src: GUESS (confidence: low)
    __int64 m_iStart;    // src: GUESS (confidence: low)
    float m_fLast;       // src: GUESS (confidence: low)
    int m_ai34[2];       // src: GUESS (confidence: low)
    float m_fStart;      // src: GUESS (confidence: low)
};

void Timed_004c17e0::Start(int)
{
    m_fStart = GetSince(m_iStart);
    m_fLast = GetSince(m_iStart);
}
