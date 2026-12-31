// c5d-cflags: -/EHsc
// The two kinds of a sound that the interface and the world play: their virtual functions that end a sound, start it
// again, update it and set its state.
// src: GUESS (confidence: low)
class Owner_0086c660
{
public:
    // src: GUESS (confidence: low) [0x0086c660]
    void Update(int iSound);
};
// src: GUESS (confidence: low)
class Owner_0086c670
{
public:
    // src: GUESS (confidence: low) [0x0086c670]
    void Update(int iSound);
};
// src: GUESS (confidence: low)
class Engine_00665d50;
extern Engine_00665d50* g_pkEngine_00665d50;  // src: GUESS (confidence: low) [0x05efc9b0]

// src: GUESS (confidence: low)
struct SoundInfo_0087f8c0
{
    char m_ac00[0x94];  // src: GUESS (confidence: low)
    int m_iPlayMode;    // +0x94, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector_0087fe90
{
    float x, y, z;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Class_0090e9f0
{
public:
    // src: GUESS (confidence: low) [0x008749d0]
    char HasFlag(int iFlag);
};
// src: GUESS (confidence: low)
class Sound_00874a40
{
public:
    // src: GUESS (confidence: low) [0x00874a40]
    void ApplyVolume();
};
// src: GUESS (confidence: low)
class Sound_00875c30
{
public:
    // src: GUESS (confidence: low)
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    // src: GUESS (confidence: low)
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    // src: GUESS (confidence: low)
    virtual void v0a(); virtual void v0b(); virtual void v0c();
    // src: GUESS (confidence: low) [0x00875c30]
    void Update(float fSeconds);
    // src: GUESS (confidence: low) [0x00875cb0]
    void Start_00875cb0(int iUnknown, int iKind);

    int m_iKind;                  // src: GUESS (confidence: low)
    int m_ai08[4];                // src: GUESS (confidence: low)
    unsigned char m_bUnknown0 : 1;  // src: GUESS (confidence: low)
    unsigned char m_bUnknown1 : 1;  // src: GUESS (confidence: low)
    unsigned char m_bStopped : 1;  // src: GUESS (confidence: low)
    unsigned char m_bPlaying : 1;  // src: GUESS (confidence: low)
    char m_ac1c[0x30];            // src: GUESS (confidence: low)
    SoundInfo_0087f8c0* m_pkInfo;  // +0x4c, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class InterfaceSound_00885560 : public Sound_00875c30
{
public:
    // src: GUESS (confidence: low)
    virtual void ApplyBalance();
    // src: GUESS (confidence: low) [0x00885560]
    void Remove();
    // src: GUESS (confidence: low) [0x008855c0]
    void Update(float fSeconds);
    // src: GUESS (confidence: low) [0x00885650]
    void Start(int iUnknown);
    // src: GUESS (confidence: low) [0x00885660]
    void SetKind();
};
// src: GUESS (confidence: low)
class WorldSound_0087f870 : public Sound_00875c30
{
public:
    // src: GUESS (confidence: low)
    virtual void ApplyPosition(float fSeconds);
    // src: GUESS (confidence: low) [0x0087f870]
    void Remove();
    // src: GUESS (confidence: low) [0x0087fe90]
    void Update(float fSeconds);
    // src: GUESS (confidence: low) [0x0087f8b0]
    void Start(int iUnknown);
    // src: GUESS (confidence: low) [0x0087f8c0]
    void SetKind();

    char m_ac50[0x58];              // src: GUESS (confidence: low)
    Vector_0087fe90 m_kPosition;      // +0xa8, src: GUESS (confidence: low)
    Vector_0087fe90 m_kLastPosition;  // src: GUESS (confidence: low)
};

void WorldSound_0087f870::Remove()
{
    ((Owner_0086c670*)g_pkEngine_00665d50)->Update((int)this);
}

void WorldSound_0087f870::Start(int iUnknown)
{
    Start_00875cb0(iUnknown, 1);
}

void WorldSound_0087f870::SetKind()
{
    m_iKind = m_pkInfo->m_iPlayMode == 2 ? 3 : 1;
}

void WorldSound_0087f870::Update(float fSeconds)
{
    Sound_00875c30::Update(fSeconds);
    if (!m_bStopped && m_bPlaying)
    {
        m_kLastPosition = m_kPosition;
        ApplyPosition(fSeconds);
        ((Class_0090e9f0*)this)->HasFlag(0x20);
        ((Sound_00874a40*)this)->ApplyVolume();
    }
}

void InterfaceSound_00885560::Remove()
{
    ((Owner_0086c660*)g_pkEngine_00665d50)->Update((int)this);
}

void InterfaceSound_00885560::Update(float fSeconds)
{
    Sound_00875c30::Update(fSeconds);
    if (!m_bStopped && m_bPlaying)
    {
        ApplyBalance();
        ((Sound_00874a40*)this)->ApplyVolume();
    }
}

void InterfaceSound_00885560::Start(int iUnknown)
{
    Start_00875cb0(iUnknown, 0);
}

void InterfaceSound_00885560::SetKind()
{
    m_iKind = m_pkInfo->m_iPlayMode == 2 ? 2 : 0;
}
