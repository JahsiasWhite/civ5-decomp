// c5d-cflags: -/EHsc
// Small functions of the animation system and of its loaders.
// src: GUESS (confidence: low)
class RefCounted_00843500
{
public:
    // src: GUESS (confidence: low)
    virtual ~RefCounted_00843500();

    // src: GUESS (confidence: low)
    void DecRef()
    {
        --m_iRefCount;
        if (m_iRefCount <= 0)
            delete this;
    }

    int m_iRefCount;  // src: GUESS (confidence: low), +0x04
};
// src: GUESS (confidence: low)
struct Ref_00841a40
{
    // src: GUESS (confidence: low)
    ~Ref_00841a40()
    {
        if (m_pkObject)
            m_pkObject->DecRef();
    }

    RefCounted_00843500* m_pkObject;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00841a40]
void __stdcall GetRange_00841a40(float* pfStart, float* pfEnd, Ref_00841a40 kObject, int iUnknown)
{
    *pfStart = 0.0f;
    *pfEnd = 0.0f;
}

// src: GUESS (confidence: low)
class Timer_00842e40
{
public:
    // src: GUESS (confidence: low) [0x00842e40]
    void Reset();

    int m_ai00[2];     // src: GUESS (confidence: low)
    double m_dTime;    // src: GUESS (confidence: low)
    double m_dStart;   // src: GUESS (confidence: low)
    double m_dPaused;  // src: GUESS (confidence: low)
    double m_dLast;    // src: GUESS (confidence: low)
    double m_dSpeed;   // src: GUESS (confidence: low)
    double m_dEnd;     // src: GUESS (confidence: low)
    double m_dStep;    // src: GUESS (confidence: low)
    int m_i40;         // src: GUESS (confidence: low)
};

void Timer_00842e40::Reset()
{
    m_dSpeed = 1.0;
    m_dStart = 0.0;
    m_dTime = 0.0;
    m_dLast = 0.0;
    m_dPaused = 0.0;
    m_dEnd = -1.0;
    m_dStep = 0.2;
    m_i40 = 0;
}

// src: GUESS (confidence: low)
class Listener_00842f70
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void OnChange();
};
// src: GUESS (confidence: low)
class Owner_00842f70
{
public:
    // src: GUESS (confidence: low) [0x00842f70]
    void Notify();

    int m_i00;                       // src: GUESS (confidence: low)
    Listener_00842f70* m_pkListener;  // src: GUESS (confidence: low)
};

void Owner_00842f70::Notify()
{
    if (m_pkListener)
        m_pkListener->OnChange();
}

// src: GUESS (confidence: low)
class AudioManager_0086e740;
// src: GUESS (confidence: low) [0x0087b5b0]
bool ReadAdditionalContexts_0087b5b0(AudioManager_0086e740* pkManager, const char* szFile);
// src: GUESS (confidence: low)
class ContextLoader_0086c720
{
public:
    // src: GUESS (confidence: low) [0x0086c720]
    bool Load(const char* szFile);
};

bool ContextLoader_0086c720::Load(const char* szFile)
{
    return ReadAdditionalContexts_0087b5b0((AudioManager_0086e740*)this, szFile) ? true : false;
}
