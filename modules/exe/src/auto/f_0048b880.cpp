// c5d-cflags: -/EHsc -/GL
// Moves a track of timed entries on: the entries that are running hear of the new time, those whose start is reached begin, and
// at the end of the track a new round starts.
#include <vector>

// src: GUESS (confidence: low)
class InterfaceA_0048c7e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline InterfaceA_0048c7e0() : m_i04(0) {}
    // src: GUESS (confidence: low)
    virtual void a0();

    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class InterfaceB_0048c7e0 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_0048c7e0 { public: virtual void c0(); };

// src: GUESS (confidence: low)
class Base_0048c7e0 : public InterfaceA_0048c7e0, public InterfaceB_0048c7e0, public InterfaceC_0048c7e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Base_0048c7e0(void* pkTrack, float fTime, int iRound) : m_pkTrack(pkTrack), m_fTime(fTime),
        m_iRound(iRound) {}
    // src: GUESS (confidence: low)
    virtual void a0();
    // src: GUESS (confidence: low)
    virtual void b0();
    // src: GUESS (confidence: low)
    virtual void c0();

    void* m_pkTrack;  // src: GUESS (confidence: low)
    float m_fTime;    // src: GUESS (confidence: low)
    int m_iRound;     // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Entry_0048b880
{
public:
    virtual void Unknown00();                    // src: GUESS (confidence: low)
    virtual void Unknown04();                    // src: GUESS (confidence: low)
    virtual void Unknown08();                    // src: GUESS (confidence: low)
    virtual void Unknown0c();                    // src: GUESS (confidence: low)
    virtual float GetStart();                    // src: GUESS (confidence: low)
    virtual float GetLength();                   // src: GUESS (confidence: low)
    virtual int GetNumRounds();                  // src: GUESS (confidence: low)
    virtual void OnTime(Base_0048c7e0* pkEvent);  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Track_0048b880
{
public:
    virtual void Unknown00();                 // src: GUESS (confidence: low)
    virtual void Unknown04();                 // src: GUESS (confidence: low)
    virtual void Unknown08();                 // src: GUESS (confidence: low)
    virtual void Unknown0c();                 // src: GUESS (confidence: low)
    virtual void Unknown10();                 // src: GUESS (confidence: low)
    virtual float GetLength();                // src: GUESS (confidence: low)
    virtual void Unknown18();                 // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x0048b880]
    virtual void Update(float fSeconds, int iUnused);
    virtual void Reset();                     // src: GUESS (confidence: low)
    virtual void StartRound();                // src: GUESS (confidence: low)

    void* m_pkSource;                         // +0x04, src: GUESS (confidence: low)
    std::vector<Entry_0048b880*>* m_pkEntries;  // src: GUESS (confidence: low)
    float m_fLength;                          // src: GUESS (confidence: low)
    float m_fTime;                            // +0x10, src: GUESS (confidence: low)
    unsigned short m_usNext;                  // src: GUESS (confidence: low)
    unsigned short m_usRound;                 // src: GUESS (confidence: low)
};

void Track_0048b880::Update(float fSeconds, int)
{
    m_fTime += fSeconds;
    for (int i = 0; i < m_usNext; i++)
    {
        Entry_0048b880* pkEntry = (*m_pkEntries)[i];
        if (pkEntry->GetLength() > 0.0f)
        {
            float fTime = m_fTime;
            if (pkEntry->GetLength() + pkEntry->GetStart() >= fTime)
            {
                Base_0048c7e0 kEvent(this, fTime, m_usRound);
                pkEntry->OnTime(&kEvent);
            }
        }
    }
    if (m_usNext < m_pkEntries->size() && m_fTime >= (*m_pkEntries)[m_usNext]->GetStart())
    {
        int iNum = m_pkEntries->size();
        for (int i = m_usNext; i < iNum; i++)
        {
            Entry_0048b880* pkEntry = (*m_pkEntries)[i];
            if (pkEntry->GetStart() > m_fTime)
                break;
            int iRounds = pkEntry->GetNumRounds();
            if (iRounds < 0 || m_usRound - 1 < iRounds)
            {
                Base_0048c7e0 kEvent(this, m_fTime, m_usRound);
                pkEntry->OnTime(&kEvent);
            }
            ++m_usNext;
        }
    }
    if (m_fLength >= 0.0f && m_fTime >= m_fLength)
        StartRound();
}
