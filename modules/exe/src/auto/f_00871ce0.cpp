// c5d-cflags: -/EHsc -/GL
// Starts to play a sound at a place in the world, or at something that moves: finds its script, takes a free voice, and
// sets how far it is heard, its place, loudness and pitch as asked. A sound that is too far away isn't started.

// src: EXE [0x009cf1dc]
extern const char g_szAudioMgrNot_009cf1dc[];

// Something that sounds belong to, with a count of its users.
// src: GUESS (confidence: low)
class Shared_00871ce0
{
public:
    virtual void Destroy(int iFlags);
    int m_iRefs;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class RefPtr_00871ce0
{
public:
    ~RefPtr_00871ce0()
    {
        if (m_pkShared)
        {
            Shared_00871ce0* pkShared = m_pkShared;
            --pkShared->m_iRefs;
            if (pkShared->m_iRefs <= 0)
                pkShared->Destroy(1);
        }
    }
    RefPtr_00871ce0& operator=(const RefPtr_00871ce0& kOther);  // src: GUESS (confidence: low) [0x00843010]
    Shared_00871ce0* m_pkShared;  // src: GUESS (confidence: low)
};

// What a sound starts with.
// src: GUESS (confidence: low)
class State_0086d870
{
public:
    State_0086d870();  // src: GUESS (confidence: low) [0x0086d870]
    ~State_0086d870()  // src: GUESS (confidence: low) [0x0086cb80]
    {
        if (m_kOwner.m_pkShared)
        {
            Shared_00871ce0* pkShared = m_kOwner.m_pkShared;
            --pkShared->m_iRefs;
            if (pkShared->m_iRefs <= 0)
                pkShared->Destroy(1);
        }
    }
    int m_ai00[10];            // src: GUESS (confidence: low)
    int m_iHandle;             // src: GUESS (confidence: low)
    struct { Shared_00871ce0* m_pkShared; } m_kOwner;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Vector3_0087fc60
{
    __forceinline Vector3_0087fc60() {}
    __forceinline Vector3_0087fc60(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// What the script of a sound says about it.
// src: GUESS (confidence: low)
struct Entry_0086cd20
{
    int m_ai00[0x14];
    float m_fInner;    // +0x50, src: GUESS (confidence: low)
    float m_fOuter;    // +0x54, src: GUESS (confidence: low)
    int m_iWhere;      // +0x58, src: GUESS (confidence: low)
};
// A voice that plays a sound.
// src: GUESS (confidence: low)
class Sound_0087e6d0
{
public:
    virtual void v00x();
    virtual void Func004();
    virtual void Func008();
    virtual void Func00c();
    virtual void Free();
    void SetFlags(int iFlags);                        // src: GUESS (confidence: low) [0x008749e0]
    void SetBoth(int iEntry);                         // src: GUESS (confidence: low) [0x00885700]
    bool SetDistances(float fInner, float fOuter);    // src: GUESS (confidence: low) [0x0087f900]
    bool SetPosition(const Vector3_0087fc60& kPlace); // src: GUESS (confidence: low) [0x0087fbc0]
    bool GetPosition(Vector3_0087fc60* pkPlace);      // src: GUESS (confidence: low) [0x0087f8e0]
    bool Start(int iState, bool bA, bool bB);         // src: GUESS (confidence: low) [0x00875ba0]
    void SetHalfTones(int iTones);                    // src: GUESS (confidence: low) [0x00875020]
    int m_ai04[0x3e];
    float m_fOffsetX;  // +0xfc, src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);

// src: GUESS (confidence: low)
class Engine_0087e6d0
{
public:
    // src: GUESS (confidence: low) [0x00871ce0]
    Sound_0087e6d0* Create3D(int iSound, int iUnknownA, RefPtr_00871ce0 kOwner, const Vector3_0087fc60* pkPlace,
                             float fOffsetX,
                             float fVolume, int iTones, float fInner, float fOuter, int iUnknownE, int iUnknownF,
                                 int iUnknownJ,
                             int iUnknownK);
    Entry_0086cd20* GetB(unsigned int uiSound);              // src: GUESS (confidence: low) [0x0086cd80]
    bool CanPlay(Entry_0086cd20* pkEntry, int iUnknown);     // src: GUESS (confidence: low) [0x0086df60]
    Sound_0087e6d0* Allocate3D();                            // src: GUESS (confidence: low) [0x00871220]
    int IncrementNonZero();                                  // src: GUESS (confidence: low) [0x0086c1c0]
    // src: GUESS (confidence: low) [0x0086cf30]
    bool IsAudible(float fInner, float fOuter, const Vector3_0087fc60& kPlace);
    void Release(Sound_0087e6d0* pkSound);                   // src: GUESS (confidence: low) [0x00871110]
    // src: GUESS (confidence: low) [0x0086c0e0]
    void FillState(State_0086d870* pkState, Entry_0086cd20* pkEntry, int iUnknownA, float fVolume,
                   Sound_0087e6d0* pkSound, int iTones, int iUnknownE, int iUnknownJ, int iUnknownK);

    char m_ac00[0xc0];    // src: GUESS (confidence: low)
    bool m_bReady;        // src: GUESS (confidence: low)
    char m_acc1[0x943];   // src: GUESS (confidence: low)
    bool m_bSkipFar;      // +0xa04, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00871ce0]
Sound_0087e6d0* Engine_0087e6d0::Create3D(int iSound, int iUnknownA, RefPtr_00871ce0 kOwner,
                                          const Vector3_0087fc60* pkPlace,
                                          float fOffsetX, float fVolume, int iTones, float fInner, float fOuter,
                                          int iUnknownE, int iUnknownF, int iUnknownJ, int iUnknownK)
{
    if (!m_bReady)
    {
        Log_00422eb0(2, g_szAudioMgrNot_009cf1dc);
        return 0;
    }
    State_0086d870 kState;
    Entry_0086cd20* pkEntry = GetB(iSound);
    if (!pkEntry)
        return 0;
    if (!CanPlay(pkEntry, 1))
        return 0;
    Sound_0087e6d0* pkSound = Allocate3D();
    if (!pkSound)
        return 0;
    kState.m_iHandle = IncrementNonZero();
    pkSound->SetBoth((int)pkEntry);
    bool bPlaced = false;
    float fNear = pkEntry->m_fInner;
    float fFar = pkEntry->m_fOuter;
    if (fOuter != -1.0f || fInner != -1.0f)
    {
        pkSound->SetFlags(0x10);
        pkSound->SetDistances(fInner, fOuter);
        fNear = fInner;
        fFar = fOuter;
    }
    if (pkEntry->m_iWhere == -2)
        pkSound->SetFlags(0x20);
    if (pkEntry->m_iWhere != -2)
    {
        pkSound->SetFlags(8);
        pkSound->SetFlags(0x10);
        pkSound->SetDistances(1111.1f, 1111.1f);
    }
    else if (kOwner.m_pkShared)
    {
        pkSound->SetFlags(8);
        (RefPtr_00871ce0&)kState.m_kOwner = kOwner;
        bPlaced = true;
    }
    else if (pkPlace->x != -1.0f || pkPlace->y != -1.0f || pkPlace->z != -1.0f)
    {
        pkSound->SetFlags(8);
        pkSound->SetPosition(*pkPlace);
        bPlaced = true;
    }
    if (m_bSkipFar && bPlaced)
    {
        Vector3_0087fc60 kPlace(0.0f, 0.0f, 0.0f);
        pkSound->GetPosition(&kPlace);
        kPlace.x += fOffsetX;
        if (!IsAudible(fNear, fFar, kPlace))
        {
            Log_00422eb0(2, "INFO: Not starting sound ID '%d' - too far away.", iSound);
            Release(pkSound);
            return 0;
        }
    }
    pkSound->m_fOffsetX = fOffsetX;
    FillState(&kState, pkEntry, iUnknownA, fVolume, pkSound, iTones, iUnknownE, iUnknownJ, iUnknownK);
    if (!pkSound->Start((int)&kState, false, (bool&)iUnknownF))
    {
        Log_00422eb0(2, "Do3DSound(): Could not load scriptId '%d'.", iSound);
        pkSound->Free();
        return 0;
    }
    if (iTones != -1)
    {
        pkSound->SetFlags(2);
        pkSound->SetHalfTones(iTones);
    }
    return pkSound;
}
