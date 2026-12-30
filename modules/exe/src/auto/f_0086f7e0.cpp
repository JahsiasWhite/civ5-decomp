// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: FindTag_0086e740 is AudioManager_0086e740::GetAudioTagIndex called without its object: the function doesn't
// use it and the original doesn't pass it.
// The audio engine's turn: follows the mute setting, frees memory when too much is in use, moves its clock on and
// updates all of its parts.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <mmsystem.h>
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// This function's own copies of texts that are in the game more than once.
// src: EXE [0x009ce6ec]
extern const char g_szNotReady_009ce6ec[];
// src: EXE [0x009ce704]
extern const char g_szMaster_009ce704[];
// src: GUESS (confidence: low)
struct Elem_0086cb30;
// src: GUESS (confidence: low) [0x0086e740]
int __stdcall FindTag_0086e740(int iKind, const char* szName, int iUnused, bool bAdd);
// src: GUESS (confidence: low)
class Owner_0086cb30
{
public:
    // src: GUESS (confidence: low) [0x0086cb30]
    Elem_0086cb30* GetEntry(int iIndex);
};
// src: GUESS (confidence: low)
class Clamped_009184f0
{
public:
    // src: GUESS (confidence: low) [0x0087e340]
    void SetValue(float fValue);
};
// src: GUESS (confidence: low)
class Owner_0086ca90
{
public:
    // src: GUESS (confidence: low) [0x0086ec10]
    bool FreeMemory(unsigned int uiBytes);
};
// src: GUESS (confidence: low)
class Buffer_00881660
{
public:
    // src: GUESS (confidence: low) [0x00881660]
    void Update();
};
// src: GUESS (confidence: low)
class Owner_00881730;
// src: GUESS (confidence: low) [0x05efca20]
extern Owner_00881730* g_pBGLoader_05efca20;
// src: GUESS (confidence: low)
class Corners_0087ddf0
{
public:
    // src: GUESS (confidence: low) [0x0087ddf0]
    void Reset();
};
// src: GUESS (confidence: low)
class Elems_0086ca30
{
public:
    // src: GUESS (confidence: low) [0x0086ca30]
    void Update(float fTime);
};
// src: GUESS (confidence: low)
class List_00881e90
{
public:
    // src: GUESS (confidence: low) [0x00881e90]
    void UpdateAll();
};
// src: GUESS (confidence: low)
class Pair_008818f0
{
public:
    // src: GUESS (confidence: low) [0x008819e0]
    void Update();
};
// src: GUESS (confidence: low)
class Engine_0086c680
{
public:
    // src: GUESS (confidence: low) [0x0086c680]
    void Update(float fTime);
};
// src: GUESS (confidence: low)
class Broadcaster_0091c3f0
{
public:
    // src: GUESS (confidence: low) [0x00881ec0]
    void Broadcast(float fTime);
};
// src: GUESS (confidence: low)
class HostList_00881f50
{
public:
    // src: GUESS (confidence: low) [0x00881d70]
    void CloseOpenHosts();
};
// src: GUESS (confidence: low)
class Manager_0086e1e0
{
public:
    // src: GUESS (confidence: low) [0x0086e1e0]
    void KillUnused();
};
// src: GUESS (confidence: low)
class Device_0086f7e0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unk00();
    // src: GUESS (confidence: low)
    virtual void Unk04();
    // src: GUESS (confidence: low)
    virtual void Update(float fTime);
};
// src: GUESS (confidence: low)
struct Settings_0086f7e0
{
    char m_ac00[0x92];  // src: GUESS (confidence: low)
    bool m_bSound;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Engine_00841ca0
{
public:
    // src: GUESS (confidence: low) [0x0086f7e0]
    void Update();
    // src: GUESS (confidence: low) [0x0086ef60]
    void HandleRequests_0086ef60();

    char m_ac0000[0x9c];  // src: GUESS (confidence: low)
    Device_0086f7e0* m_pkDevice;  // src: GUESS (confidence: low), +0x9c
    char m_ac00a0[0x20];  // src: GUESS (confidence: low)
    bool m_bReady;  // src: GUESS (confidence: low), +0xc0
    float m_fNow;  // src: GUESS (confidence: low)
    float m_fPlayed;  // src: GUESS (confidence: low)
    char m_ac00cc[0x10];  // src: GUESS (confidence: low)
    unsigned int m_uiMemoryLimit;  // src: GUESS (confidence: low), +0xdc
    bool m_bPaused;  // src: GUESS (confidence: low)
    char m_ac00e4[0x974];  // src: GUESS (confidence: low)
    unsigned int m_uiMemory;  // src: GUESS (confidence: low), +0xa58
    HostList_00881f50* m_apkMusic[4];  // src: GUESS (confidence: low)
    HostList_00881f50* m_apkSounds[4];  // src: GUESS (confidence: low)
    Corners_0087ddf0* m_pkCorners;  // src: GUESS (confidence: low), +0xa7c
    char m_ac0a80[0x3524];  // src: GUESS (confidence: low)
    char m_ac3fa4[0x163];  // src: GUESS (confidence: low)
    bool m_b4107;  // src: GUESS (confidence: low)
    bool m_bSoundOn;  // src: GUESS (confidence: low)
    Settings_0086f7e0* m_pkSettings;  // src: GUESS (confidence: low), +0x410c
};

void Engine_00841ca0::Update()
{
    if (!m_bReady)
    {
        Log_00422eb0(2, g_szNotReady_009ce6ec);
        return;
    }
    if (m_pkSettings && (m_bSoundOn ^ m_pkSettings->m_bSound))
    {
        Clamped_009184f0* pkMaster = (Clamped_009184f0*)((Owner_0086cb30*)this)->GetEntry(
            FindTag_0086e740(2, g_szMaster_009ce704, 0, false));
        if (pkMaster)
            pkMaster->SetValue(m_bSoundOn ? 1.0f : 0.0f);
        m_bSoundOn = m_pkSettings->m_bSound;
    }
    if (m_uiMemory > m_uiMemoryLimit)
        ((Owner_0086ca90*)this)->FreeMemory(m_uiMemory - m_uiMemoryLimit + m_uiMemoryLimit / 8);
    m_b4107 = false;
    const float fTime = (float)(timeGetTime() * 0.001 - m_fNow);
    m_fNow += fTime;
    if (!m_bPaused)
        m_fPlayed += fTime;
    ((Buffer_00881660*)g_pBGLoader_05efca20)->Update();
    if (m_pkCorners)
        m_pkCorners->Reset();
    HandleRequests_0086ef60();
    ((Elems_0086ca30*)this)->Update(fTime);
    ((List_00881e90*)m_apkMusic)->UpdateAll();
    ((List_00881e90*)m_apkSounds)->UpdateAll();
    ((Pair_008818f0*)m_ac3fa4)->Update();
    ((Engine_0086c680*)this)->Update(fTime);
    ((Broadcaster_0091c3f0*)m_apkMusic)->Broadcast(fTime);
    ((Broadcaster_0091c3f0*)m_apkSounds)->Broadcast(fTime);
    ((HostList_00881f50*)m_apkMusic)->CloseOpenHosts();
    ((HostList_00881f50*)m_apkSounds)->CloseOpenHosts();
    ((Manager_0086e1e0*)this)->KillUnused();
    m_pkDevice->Update(fTime);
}
