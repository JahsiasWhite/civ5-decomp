// c5d-cflags: -/EHsc -/GL
// When the change is as good as done: notes the time it took and the numbers of the block settings.

// src: GUESS (confidence: low) [0x0047eda0]
double ReadTimer_00790a20(__int64 llStart);
// src: GUESS (confidence: low)
struct BlockStats_00531560
{
    int m_i00;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class BlockSettings_005314f0
{
public:
    // src: GUESS (confidence: low) [0x00531560]
    void GetStats(BlockStats_00531560* pkStats) const;
};
// src: GUESS (confidence: low)
struct Timer_00652560
{
    // src: GUESS (confidence: low)
    __forceinline float GetTime() const
    {
        __int64 llStart = m_llStart;
        return (float)ReadTimer_00790a20(llStart);
    }
    __int64 m_llStart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Atlas_00652560
{
public:
    // src: GUESS (confidence: low) [0x00652560]
    void OnProgress(const float* pfDone);

private:
    char m_ac0000[0xb50];  // src: GUESS (confidence: low)
    BlockStats_00531560 m_kStats;  // src: GUESS (confidence: low)
    char m_ac0b58[0x13914 - 0xb58];  // src: GUESS (confidence: low)
    BlockSettings_005314f0* m_pkSettings;  // src: GUESS (confidence: low)
    char m_ac13918[0x14d90 - 0x13918];  // src: GUESS (confidence: low)
    Timer_00652560 m_kTimer;  // src: GUESS (confidence: low)
    float m_fTotal;  // src: GUESS (confidence: low)
};

void Atlas_00652560::OnProgress(const float* pfDone)
{
    if (*pfDone >= 0.9999f)
    {
        m_kStats.m_fTime = m_kTimer.GetTime();
        m_fTotal = m_kTimer.GetTime();
        m_pkSettings->GetStats(&m_kStats);
    }
}
