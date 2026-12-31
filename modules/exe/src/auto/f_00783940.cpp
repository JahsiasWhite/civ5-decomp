// c5d-cflags: -/EHsc -/GL
// Loads the audio scripts again after a file changed: the settings of the running sounds are kept.

// src: GUESS (confidence: low)
class Engine_00841ca0
{
public:
    // src: GUESS (confidence: low) [0x0086faa0]
    void PrepareReload(const char* szFile);
};
// src: GUESS (confidence: low)
class Sound_009061e0
{
public:
    // src: GUESS (confidence: low) [0x0086bfb0]
    void SetVolume(float fVolume);
};
// src: GUESS (confidence: low)
class Sound_00906230
{
public:
    // src: GUESS (confidence: low) [0x0086c000]
    void SetPitch(float fPitch);
};
// src: GUESS (confidence: low)
class Unk_0086c590
{
public:
    // src: GUESS (confidence: low) [0x0086c590]
    void SetFloat_0086c590(float fValue);
};
// src: GUESS (confidence: low)
class Manager_00872f10
{
public:
    // src: GUESS (confidence: low) [0x00872f10]
    void Resume(bool bUpdate);
};
// src: GUESS (confidence: low)
class AudioManager_00783720
{
public:
    virtual void V00();   // src: GUESS (confidence: low)
    virtual void V01();   // src: GUESS (confidence: low)
    virtual bool LoadScripts();   // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x007834d0]
    void LoadExtraContentScripts();
    // src: GUESS (confidence: low) [0x00783940]
    bool ReloadAll_00783940(const char* szFile);

    int m_ai04[0x27];   // src: GUESS (confidence: low)
    float m_fValue;     // src: GUESS (confidence: low)
    int m_aia4[3];      // src: GUESS (confidence: low)
    float m_fVolume;    // src: GUESS (confidence: low)
    float m_fPitch;     // src: GUESS (confidence: low)
};

bool AudioManager_00783720::ReloadAll_00783940(const char* szFile)
{
    ((Engine_00841ca0*)this)->PrepareReload(szFile);
    const bool bLoaded = LoadScripts();
    LoadExtraContentScripts();
    ((Sound_009061e0*)this)->SetVolume(m_fVolume);
    ((Sound_00906230*)this)->SetPitch(m_fPitch);
    ((Unk_0086c590*)this)->SetFloat_0086c590(m_fValue);
    ((Manager_00872f10*)this)->Resume(true);
    return bLoaded;
}
