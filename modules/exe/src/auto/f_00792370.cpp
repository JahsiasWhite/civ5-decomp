// c5d-cflags: -/EHsc -/GL
// Plays a sound that the game asks for: at a place in the world if the player may know of it, or for the whole screen.
// The audio log gets a line about the ones that are filtered out or that the engine doesn't start.
// c5d-review: 0x792330 is called here as a member of the log (its own file has it as a __stdcall function without an object).

// src: GUESS (confidence: low) [0x00841b30]
int FindEngineMap_00841b30(unsigned int uiScript);

// src: GUESS (confidence: low)
struct Vec3_00792370
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_00792370() {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_00792370& operator=(const Vec3_00792370& k) { x = k.x; y = k.y; z = k.z; return *this; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_00792370(const Vec3_00792370& k) : x(k.x), y(k.y), z(k.z) {}
    float x, y, z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Fielde0Holder_009067b0
{
public:
    // src: GUESS (confidence: low) [0x0086c580]
    char GetFielde0() const;
};
// src: GUESS (confidence: low)
class Engine_00665d50;
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;
// src: GUESS (confidence: low)
class AudioGame_008420c0
{
public:
    // src: GUESS (confidence: low) [0x00841aa0]
    unsigned int GetSoundId(int iKind, unsigned int uiScript, int i);
};
// src: GUESS (confidence: low) [0x05de5df4]
extern AudioGame_008420c0* g_pkDevice_00665d50;
// src: GUESS (confidence: low)
class Sound_00841ac0;
// src: GUESS (confidence: low)
class Device_00841ac0
{
public:
    // src: GUESS (confidence: low) [0x00841ac0]
    Sound_00841ac0* Play(int iSound, float fFade, float fVolume, const void* pPosition);
};
// src: GUESS (confidence: low)
class Device_00785670
{
public:
    // src: GUESS (confidence: low) [0x00841870]
    int Start(int iSound, float fX, float fY, int iB, float f, int iC, int iH, int iI);
};
// src: GUESS (confidence: low)
class Device_008418d0
{
public:
    // src: GUESS (confidence: low) [0x008418d0]
    bool MayStart(int iOwner, int iSound, bool* pbTracked, const Vec3_00792370* pkPosition);
};
// src: GUESS (confidence: low)
class RefObject_00792370
{
public:
    // src: GUESS (confidence: low)
    virtual ~RefObject_00792370();
    int m_iRefs;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class RefPtr_008428b0
{
public:
    // src: GUESS (confidence: low)
    RefPtr_008428b0(const RefPtr_008428b0& kOther);
    // src: GUESS (confidence: low)
    __forceinline RefPtr_008428b0(RefObject_00792370* p) : m_pkObject(p) {}
    RefObject_00792370* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sound_008428b0;
// src: GUESS (confidence: low)
class SoundSystem_008428b0
{
public:
    // src: GUESS (confidence: low) [0x008428b0]
    Sound_008428b0* Play(int iScript, RefPtr_008428b0 kOwner, int iPlace, float fVolume, int iPriority, float fX,
                         float fY, float fStart,
                         int i1, int iLoops, int iFlags);
};
// src: GUESS (confidence: low)
class FieldOwner_0090e840;
// src: GUESS (confidence: low)
class SoundSystem_00841990
{
public:
    // src: GUESS (confidence: low) [0x00841990]
    void Track(FieldOwner_0090e840* pSound, int iOwner, bool bFlag);
};
// src: GUESS (confidence: low)
struct Sound_00791b10;
// src: GUESS (confidence: low)
class Log_00792630
{
public:
    // src: GUESS (confidence: low) [0x00792330]
    bool IsKnown(int iPlayer, char cTeam, bool* pbSameTeam);
    // src: GUESS (confidence: low)
    void AddSound(const Sound_00791b10* pkSound, int iKind, bool bFiltered, bool bDenied);
};
// src: GUESS (confidence: low)
class Units_00641bb0
{
public:
    // src: GUESS (confidence: low) [0x0061b520]
    bool IsValid() const;
};
// src: GUESS (confidence: low)
class Items_00644440
{
public:
    // src: GUESS (confidence: low) [0x00644440]
    bool Has(const int& iKey) const;
};
// src: GUESS (confidence: low)
class Screen_0061d580;
// src: GUESS (confidence: low)
class Object_006451f0;
// src: GUESS (confidence: low) [0x02bf4b78]
extern Screen_0061d580 g_kObject_02bf4b78;
// src: GUESS (confidence: low) [0x02bf5728]
extern Object_006451f0 g_kObject_02bf5728;

// src: GUESS (confidence: low)
__forceinline int Get_00792370(AudioGame_008420c0& k, int iKind, unsigned int uiScript,
                               int i) { return k.GetSoundId(iKind, uiScript, i); }
// src: GUESS (confidence: low)
struct Handle_00792370
{
    // src: GUESS (confidence: low)
    __forceinline Handle_00792370(Screen_0061d580* pkOwner, int iUnit) : m_pkOwner(pkOwner), m_iUnit(iUnit) {}
    Screen_0061d580* m_pkOwner;  // src: GUESS (confidence: low)
    int m_iUnit;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Event_00792370
{
    unsigned int m_uiScript;  // src: GUESS (confidence: low)
    float m_fVolume;  // src: GUESS (confidence: low)
    float m_fPan;  // src: GUESS (confidence: low)
    int m_iPriority;  // src: GUESS (confidence: low)
    Vec3_00792370 m_kPosition;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline float GetVolume() const { return m_fVolume; }
    // src: GUESS (confidence: low)
    __forceinline int GetOwner() const { return m_iOwner; }
    int m_iOwner;  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline char GetTeam() const { return m_cTeam; }
    char m_cTeam;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Poster_00792370
{
    // src: GUESS (confidence: low)
    __forceinline bool IsLogging() const { return (m_uiFlags >> 1) & 1; }
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Poster_00792d50
{
public:
    // src: GUESS (confidence: low)
    void OnEvent_00792370(int iEvent);
};

// src: GUESS (confidence: low) [0x00792370]
void Poster_00792d50::OnEvent_00792370(int iEvent)
{
    if (((Fielde0Holder_009067b0*)g_pkEngine_00665d50)->GetFielde0())
        return;
    Vec3_00792370 kFlat;
    const Event_00792370* pkEvent = (const Event_00792370*)iEvent;
    switch (FindEngineMap_00841b30(pkEvent->m_uiScript))
    {
    case 3:
        {
            const float fVolume = pkEvent->m_fVolume;
            kFlat = pkEvent->m_kPosition;
            const int iSound = Get_00792370(*g_pkDevice_00665d50, 5, pkEvent->m_uiScript, 0);
            ((Device_00841ac0*)g_pkDevice_00665d50)->Play(iSound, 0.0f, fVolume, &kFlat);
            break;
        }
    case 2:
        {
            const int iSound = Get_00792370(*g_pkDevice_00665d50, 4, pkEvent->m_uiScript, 0);
            if (iSound == -1)
                break;
            bool bTracked = false;
            bool bSameTeam = false;
            if (!((Log_00792630*)this)->IsKnown(pkEvent->GetOwner(), pkEvent->GetTeam(), &bSameTeam))
            {
                if (((const Poster_00792370*)this)->IsLogging())
                    ((Log_00792630*)this)->AddSound((const Sound_00791b10*)pkEvent, 4, true, true);
                break;
            }
            const Vec3_00792370 kAt(pkEvent->m_kPosition);
            if (!((Device_008418d0*)g_pkDevice_00665d50)->MayStart(pkEvent->GetOwner(), iSound, &bTracked, &kAt))
                break;
            bool bVisible = false;
            float fStart = -1.0f;
            if (bTracked)
            {
                const Handle_00792370 kUnit(&g_kObject_02bf4b78, pkEvent->m_iOwner);
                if (((const Units_00641bb0&)kUnit).IsValid())
                    bVisible = ((const Items_00644440&)g_kObject_02bf5728).Has((const int&)kUnit);
                fStart = 0.0f;
            }
            int iPriority = pkEvent->m_iPriority;
            if (iPriority == 0)
                iPriority = -1;
            const Vec3_00792370 kPosition(pkEvent->m_kPosition);
            Sound_008428b0* pkSound = ((SoundSystem_008428b0*)g_pkDevice_00665d50)->Play(iSound,
                    RefPtr_008428b0((RefObject_00792370*)0), (int)&kPosition,
                                          pkEvent->GetVolume(), iPriority, -1.0f, -1.0f, fStart, -1, -1, -1);
            if (((const Poster_00792370*)this)->IsLogging())
                ((Log_00792630*)this)->AddSound((const Sound_00791b10*)pkEvent, 4, false, pkSound == 0);
            if (pkSound && (bTracked || bSameTeam))
                ((SoundSystem_00841990*)g_pkDevice_00665d50)->Track((FieldOwner_0090e840*)pkSound,
                                                                    pkEvent->GetOwner(), bVisible);
            break;
        }
    case 1:
        {
            const int iSound = Get_00792370(*g_pkDevice_00665d50, 3, pkEvent->m_uiScript, 0);
            if (iSound == -1)
                break;
            int iPriority = pkEvent->m_iPriority;
            if (iPriority == 0)
                iPriority = -1;
            ((Device_00785670*)g_pkDevice_00665d50)->Start(iSound, pkEvent->m_fVolume, pkEvent->m_fPan, iPriority,
                -1.0f, -1, -1, -1);
            break;
        }
    }
}
