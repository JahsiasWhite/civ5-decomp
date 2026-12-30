// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Finishes a sound whose file was loaded in the background: makes its handle and gives it its settings.
// c5d-review: the last SetVolume call goes through the address of its virtual table entry, because the original works
// out that address before it asks for the volume.
// src: GUESS (confidence: low)
class Device_00875420
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot01() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot02() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot03() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot04() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot05() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot06() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot07() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot08() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot09() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot10() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot11() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot12() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot13() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot14() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot15() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot16() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot17() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot18() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot19() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot20() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot21() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot22() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot23() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot24() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot25() = 0;
    // src: GUESS (confidence: low)
    virtual void SetFrequency(int iSound, int iChannel, int* piValue) = 0;
    // src: GUESS (confidence: low)
    virtual void Slot27() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot28() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot29() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot30() = 0;
    // src: GUESS (confidence: low)
    virtual void SetVolume(int iSound, int iChannel, float fVolume) = 0;
    // src: GUESS (confidence: low)
    virtual void Slot32() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot33() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot34() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot35() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot36() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot37() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot38() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot39() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot40() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot41() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot42() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot43() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot44() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot45() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot46() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot47() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot48() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot49() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot50() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot51() = 0;
    // src: GUESS (confidence: low)
    virtual void Attach(int iSound, int iChannel) = 0;
    // src: GUESS (confidence: low)
    virtual void Slot53() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot54() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot55() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot56() = 0;
    // src: GUESS (confidence: low)
    virtual void SetGroup(int iSound, int iChannel, int iGroup) = 0;
    // src: GUESS (confidence: low)
    virtual void SetStream(int iSound, int iChannel, int iStream) = 0;
};
// src: GUESS (confidence: low)
class Engine_00665d50
{
public:
    // src: GUESS (confidence: low)
    char m_ac00[0x9c];
    // src: GUESS (confidence: low)
    Device_00875420* m_pkDevice;
    // src: GUESS (confidence: low)
    char m_aca0[0x1c];
    // src: GUESS (confidence: low)
    int m_iGroup;
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;
// src: GUESS (confidence: low)
class Engine_0086db70
{
public:
    // src: GUESS (confidence: low) [0x0086db70]
    const char* GetDeviceName(int iDevice, bool bStream);
};
// src: GUESS (confidence: low)
struct Child_00874620
{
    // src: GUESS (confidence: low)
    char m_ac00[0xa8];
    // src: GUESS (confidence: low)
    int m_iState;
};
// src: GUESS (confidence: low)
class Groups_0086ce40
{
public:
    // src: GUESS (confidence: low) [0x0086e590]
    bool Restart_0086e590(unsigned int uiGroup, Child_00874620* pkChild, bool bStop);
};
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iKind, const char* szFormat, ...);
// src: GUESS (confidence: low)
class Sound_00874560
{
public:
    // src: GUESS (confidence: low) [0x00874560]
    bool InitHandle(int iHandle);
};
// src: GUESS (confidence: low)
class Sound_008749f0
{
public:
    // src: GUESS (confidence: low) [0x008749f0]
    float GetVolume();
};
// src: GUESS (confidence: low)
class Sound_00875020
{
public:
    // src: GUESS (confidence: low) [0x00875020]
    void SetHalfTones(int iHalfTones);
};
// src: GUESS (confidence: low)
struct Kind_00875420
{
    // src: GUESS (confidence: low)
    char m_ac00[0x1e];
    // src: GUESS (confidence: low)
    unsigned char m_ucFlags;
};
// src: GUESS (confidence: low)
class SoundEmitter_0087fef0
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot01() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot02() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot03() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot04() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot05() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot06() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot07() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot08() = 0;
    // src: GUESS (confidence: low)
    virtual void Apply() = 0;
    // src: GUESS (confidence: low) [0x00875420]
    bool Create();
private:
    // src: GUESS (confidence: low)
    int m_iSound;
    // src: GUESS (confidence: low)
    int m_ai08[3];
    // src: GUESS (confidence: low)
    int m_iChannel;
    // src: GUESS (confidence: low)
    unsigned char m_bPaused : 1;
    // src: GUESS (confidence: low)
    unsigned char m_uiBits1 : 2;
    // src: GUESS (confidence: low)
    unsigned char m_bReady : 1;
    // src: GUESS (confidence: low)
    unsigned char m_bLoading : 1;
    // src: GUESS (confidence: low)
    unsigned char m_uiBits5 : 2;
    // src: GUESS (confidence: low)
    unsigned char m_bStopped : 1;
    // src: GUESS (confidence: low)
    char m_ac19[3];
    // src: GUESS (confidence: low)
    int m_iFile;
    // src: GUESS (confidence: low)
    int m_ai20[2];
    // src: GUESS (confidence: low)
    bool m_b28;
    // src: GUESS (confidence: low)
    char m_ac29[0x0f];
    // src: GUESS (confidence: low)
    bool m_bStream;
    // src: GUESS (confidence: low)
    char m_ac39[0x13];
    // src: GUESS (confidence: low)
    Child_00874620* m_pkLoad;
    // src: GUESS (confidence: low)
    Kind_00875420* m_pkKind;
    // src: GUESS (confidence: low)
    int m_iHandle;
    // src: GUESS (confidence: low)
    float m_fVolume;
    // src: GUESS (confidence: low)
    int m_iHalfTones;
    // src: GUESS (confidence: low)
    int m_iFrequency;
};

// src: GUESS (confidence: low)
bool SoundEmitter_0087fef0::Create()
{
    Log_00422eb0(3, "INFO: Finishing load for '%s'", ((Engine_0086db70*)g_pkEngine_00665d50)->GetDeviceName(m_iFile,
            m_bStream));
    bool bDone = false;
    if (m_pkLoad->m_iState != 2)
        Log_00422eb0(1, "ERROR: Buffers not done BG loading? Why were we notified? Sound: '%s'",
                     ((Engine_0086db70*)g_pkEngine_00665d50)->GetDeviceName(m_iFile, m_bStream));
    else
        bDone = ((Sound_00874560*)this)->InitHandle(m_iHandle);
    if (!bDone)
    {
        ((Groups_0086ce40*)g_pkEngine_00665d50)->Restart_0086e590(m_iFile, m_pkLoad, false);
        m_pkLoad = 0;
        return false;
    }
    g_pkEngine_00665d50->m_pkDevice->Attach(m_iSound, m_iChannel);
    g_pkEngine_00665d50->m_pkDevice->SetFrequency(m_iSound, m_iChannel, &m_iFrequency);
    if (m_pkKind != 0 && (m_pkKind->m_ucFlags & 0x20) != 0)
        g_pkEngine_00665d50->m_pkDevice->SetStream(m_iSound, m_iChannel, 1);
    if (g_pkEngine_00665d50->m_iGroup != -1)
        g_pkEngine_00665d50->m_pkDevice->SetGroup(m_iSound, m_iChannel, g_pkEngine_00665d50->m_iGroup);
    m_bLoading = false;
    m_bReady = true;
    Apply();
    const float fVolume = m_fVolume;
    if (!m_b28)
    {
        m_fVolume = 0.0f;
        if (m_bPaused && !m_bLoading && !m_bStopped)
        {
            Device_00875420* pkDevice = g_pkEngine_00665d50->m_pkDevice;
            typedef void (__thiscall *SetVolume)(Device_00875420*, int, int, float);
            SetVolume* ppfnSet = &(*(SetVolume**)pkDevice)[0x1f];
            (*ppfnSet)(pkDevice, m_iSound, m_iChannel, ((Sound_008749f0*)this)->GetVolume());
        }
    }
    m_fVolume = fVolume;
    ((Sound_00875020*)this)->SetHalfTones(m_iHalfTones);
    return true;
}
