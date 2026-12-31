// c5d-cflags: -/EHsc -/GL
// Stops the sound that belongs to an owner and frees its place in the table.

// src: GUESS (confidence: low)
class FieldOwner_0090e840
{
public:
    // src: GUESS (confidence: low) [0x00874820]
    bool HasField20() const;
};
// src: GUESS (confidence: low)
class Sound_008749f0
{
public:
    // src: GUESS (confidence: low) [0x00874b70]
    void Stop(float fFade, float fTime, bool bNow);
};
// src: GUESS (confidence: low)
struct Slot_00841630
{
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        m_pkSound = 0;
        m_bUsed = false;
        m_bHasField20 = false;
        m_bFlag = false;
        m_iOwner = -1;
        m_fTime = 0.0f;
    }

    FieldOwner_0090e840* m_pkSound;   // src: GUESS (confidence: low)
    float m_fTime;                    // src: GUESS (confidence: low)
    int m_iOwner;                     // src: GUESS (confidence: low)
    bool m_bUsed : 1;                 // src: GUESS (confidence: low)
    bool m_bHasField20 : 1;           // src: GUESS (confidence: low)
    bool m_bFlag : 1;                 // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SoundSystem_00841990
{
public:
    // src: GUESS (confidence: low) [0x00841630]
    void StopOwner(int iOwner, int iKind);

    int m_ai00[18];                 // src: GUESS (confidence: low)
    float m_fFade;                  // src: GUESS (confidence: low)
    int m_ai4c[8];                  // src: GUESS (confidence: low)
    Slot_00841630 m_akSlots[64];    // src: GUESS (confidence: low)
};

void SoundSystem_00841990::StopOwner(int iOwner, int iKind)
{
    for (int i = 0; i < 64; ++i)
    {
        Slot_00841630& kSlot = m_akSlots[i];
        if (kSlot.m_bUsed && kSlot.m_pkSound && kSlot.m_iOwner == iOwner && kSlot.m_pkSound->HasField20())
        {
            ((Sound_008749f0*)kSlot.m_pkSound)->Stop(m_fFade, 0.0f, false);
            kSlot.m_pkSound = 0;
            m_akSlots[i].Clear();
            return;
        }
    }
}
