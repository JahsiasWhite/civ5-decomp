// c5d-cflags: -/EHsc
// Loads the audio system's scripts again: all of them, or one of its three kinds.
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// Two of the copies of this message.
// src: EXE [0x009ce724]
extern const char g_szNotInitialized_009ce724[];
// src: EXE [0x009ce754]
extern const char g_szNotInitialized_009ce754[];

// src: GUESS (confidence: low)
class AudioDriver_00872f50
{
public:
    // src: GUESS (confidence: low)
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    // src: GUESS (confidence: low)
    virtual void v05(); virtual void v06(); virtual void v07();
    // src: GUESS (confidence: low)
    virtual void SetVolume(float fVolume);
    // src: GUESS (confidence: low)
    virtual void SetSpeed(float fSpeed);
    // src: GUESS (confidence: low)
    virtual void SetDistance(float fDistance);
};
// src: GUESS (confidence: low)
class Audio_0086dcc0
{
public:
    // src: GUESS (confidence: low) [0x0086dcc0]
    bool UnloadContext(int iContext);
};
// src: GUESS (confidence: low)
class AudioManager_00783720
{
public:
    // src: GUESS (confidence: low) [0x0086faa0]
    void StartHotload_0086faa0(const char* szFile);
};
// src: GUESS (confidence: low)
class Engine_00665d50;
extern Engine_00665d50* g_pkEngine_00665d50;  // src: GUESS (confidence: low) [0x05efc9b0]

// The audio system, as the functions of its list see it.
// src: GUESS (confidence: low)
class Manager_00872f10
{
public:
    // src: GUESS (confidence: low)
    virtual void v00(); virtual void v01();
    // src: GUESS (confidence: low)
    virtual bool LoadScripts();
    // src: GUESS (confidence: low)
    virtual void v03(); virtual void v04(); virtual void v05();
    // src: GUESS (confidence: low)
    virtual bool LoadSounds(int iFile, int iIndex);
    // src: GUESS (confidence: low)
    virtual bool LoadInterfaceSounds(int iFile, int iIndex);
    // src: GUESS (confidence: low)
    virtual bool LoadWorldSounds(int iFile, int iIndex);

    // src: GUESS (confidence: low) [0x00872f50]
    bool ReloadAll(const char* szFile);
    // src: GUESS (confidence: low) [0x00873020]
    bool ReloadSounds(const char* szFile);
    // src: GUESS (confidence: low) [0x00873070]
    bool ReloadInterfaceSounds(const char* szFile);
    // src: GUESS (confidence: low) [0x008730c0]
    bool ReloadWorldSounds(const char* szFile);

    // src: GUESS (confidence: low)
    __forceinline void SetVolume(float fVolume)
    {
        if (!m_bInitialized)
            Log_00422eb0(2, g_szNotInitialized_009ce724);
        else
            m_pkDriver->SetVolume(fVolume);
    }
    // src: GUESS (confidence: low)
    __forceinline void ApplyDistance()
    {
        if (!m_bInitialized)
            Log_00422eb0(2, g_szNotInitialized_009ce754);
        else
            m_pkDriver->SetDistance(m_fDistance);
    }
    // src: GUESS (confidence: low)
    __forceinline void Finish()
    {
        ((Audio_0086dcc0*)this)->UnloadContext(0);
        Update(0, -1, 0x10);
        ((Manager_00872f10*)g_pkEngine_00665d50)->m_bReloading = false;
    }

private:
    // src: GUESS (confidence: low) [0x00872d50]
    bool Update(int iFirst, int iLast, int iFlags);

public:
    char m_ac0004[0x98];               // src: GUESS (confidence: low)
    AudioDriver_00872f50* m_pkDriver;  // +0x9c, src: GUESS (confidence: low)
    float m_fSpeed;                    // src: GUESS (confidence: low)
    char m_ac00a4[0xc];                // src: GUESS (confidence: low)
    float m_fVolume;                   // +0xb0, src: GUESS (confidence: low)
    float m_fDistance;                 // src: GUESS (confidence: low)
    char m_ac00b8[8];                  // src: GUESS (confidence: low)
    bool m_bInitialized;               // +0xc0, src: GUESS (confidence: low)
    char m_ac00c4[0x38];               // src: GUESS (confidence: low)
    int m_iSoundFile;                  // +0xfc, src: GUESS (confidence: low)
    int m_iInterfaceSoundFile;         // src: GUESS (confidence: low)
    int m_iWorldSoundFile;             // src: GUESS (confidence: low)
    char m_ac0108[0x3ffc];             // src: GUESS (confidence: low)
    bool m_bReloading;                 // +0x4104, src: GUESS (confidence: low)
};

bool Manager_00872f10::ReloadAll(const char* szFile)
{
    ((AudioManager_00783720*)this)->StartHotload_0086faa0(szFile);
    bool bLoaded = LoadScripts();
    SetVolume(m_fVolume);
    ApplyDistance();
    m_pkDriver->SetSpeed(m_fSpeed);
    Finish();
    return bLoaded;
}

bool Manager_00872f10::ReloadSounds(const char* szFile)
{
    ((AudioManager_00783720*)this)->StartHotload_0086faa0(szFile);
    LoadSounds(m_iSoundFile, -1);
    Finish();
    return true;
}

bool Manager_00872f10::ReloadInterfaceSounds(const char* szFile)
{
    ((AudioManager_00783720*)this)->StartHotload_0086faa0(szFile);
    LoadInterfaceSounds(((Manager_00872f10*)g_pkEngine_00665d50)->m_iInterfaceSoundFile, -1);
    Finish();
    return true;
}

bool Manager_00872f10::ReloadWorldSounds(const char* szFile)
{
    ((AudioManager_00783720*)this)->StartHotload_0086faa0(szFile);
    if (szFile)
        LoadWorldSounds(((Manager_00872f10*)g_pkEngine_00665d50)->m_iWorldSoundFile, -1);
    Finish();
    return true;
}
