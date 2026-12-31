// c5d-cflags: -/EHsc -/GL
// Advances the 64 owned sounds: forgets the ones that ended, and fades out the timed ones that have played long enough.

// src: GUESS (confidence: low)
class Sound_0087e870
{
public:
    // src: GUESS (confidence: low) [0x00874660]
    bool IsActive();
};
// src: GUESS (confidence: low)
class Sound_00874330
{
public:
    // src: GUESS (confidence: low) [0x00874b70]
    void Stop(float fTime, float fVolume, int iKeep);
};
// src: GUESS (confidence: low)
struct Slot_008416e0
{
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        m_pkSound = 0;
        m_iOwner = -1;
        m_fTime = 0.0f;
        m_bUsed = false;
        m_bTimed = false;
        m_bLong = false;
    }

    Sound_0087e870* m_pkSound;  // src: GUESS (confidence: low)
    float m_fTime;              // src: GUESS (confidence: low)
    int m_iOwner;               // src: GUESS (confidence: low)
    bool m_bUsed : 1;           // src: GUESS (confidence: low)
    bool m_bTimed : 1;          // src: GUESS (confidence: low)
    bool m_bLong : 1;           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Device_00841ca0
{
private:
    // src: GUESS (confidence: low) [0x008416e0]
    void Advance(float fSeconds);

    int m_ai00[16];               // src: GUESS (confidence: low)
    float m_fShortTime;           // src: GUESS (confidence: low)
    float m_fLongTime;            // src: GUESS (confidence: low)
    float m_fFade;                // src: GUESS (confidence: low)
    int m_ai4c[8];                // src: GUESS (confidence: low)
    Slot_008416e0 m_akSlots[64];  // src: GUESS (confidence: low)
};

void Device_00841ca0::Advance(float fSeconds)
{
    for (int i = 0; i < 64; ++i)
    {
        Slot_008416e0& kSlot = m_akSlots[i];
        if (kSlot.m_bUsed && kSlot.m_pkSound)
        {
            if (kSlot.m_pkSound->IsActive())
            {
                if (!kSlot.m_bTimed)
                    continue;
                kSlot.m_fTime += fSeconds;
                if (kSlot.m_fTime < (kSlot.m_bLong ? m_fLongTime : m_fShortTime))
                    continue;
                ((Sound_00874330*)kSlot.m_pkSound)->Stop(m_fFade, 0.0f, 0);
                kSlot.m_pkSound = 0;
                m_akSlots[i].Clear();
            }
            else
                m_akSlots[i].Clear();
        }
    }
}
