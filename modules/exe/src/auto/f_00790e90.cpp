// c5d-cflags: -/EHsc -/GL
// An event handler of the sounds: plays a sound at a place.

// src: GUESS (confidence: low)
class RefObject_00792370;
// src: GUESS (confidence: low)
class RefPtr_008428b0
{
public:
    RefPtr_008428b0(const RefPtr_008428b0& kOther);   // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline RefPtr_008428b0(RefObject_00792370* p) : m_pkObject(p) {}
    RefObject_00792370* m_pkObject;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sound_008428b0;
// src: GUESS (confidence: low)
class SoundSystem_008428b0
{
public:
    // src: GUESS (confidence: low) [0x008428b0]
    Sound_008428b0* Play(int iScript, RefPtr_008428b0 kOwner, int iPlace, float fVolume, int iPriority, float fX,
                         float fY, float fStart, int i1, int iLoops, int iFlags);
};
// src: GUESS (confidence: low)
class AudioGame_008420c0;
// src: GUESS (confidence: low) [0x05de5df4]
extern AudioGame_008420c0* g_pkDevice_00665d50;
// src: GUESS (confidence: low)
struct SoundEvent_00790e90
{
    int m_iSound;          // src: GUESS (confidence: low)
    float m_fVolume;       // src: GUESS (confidence: low)
    int m_iPriority;       // src: GUESS (confidence: low)
    float m_afPlace[3];    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Poster_00792d50
{
public:
    // src: GUESS (confidence: low) [0x00790e90]
    void OnEvent_00790e90(int iArg);
};

void Poster_00792d50::OnEvent_00790e90(int iArg)
{
    const SoundEvent_00790e90* pkEvent = (const SoundEvent_00790e90*)iArg;
    ((SoundSystem_008428b0*)g_pkDevice_00665d50)->Play(pkEvent->m_iSound, RefPtr_008428b0((RefObject_00792370*)0),
        (int)pkEvent->m_afPlace, pkEvent->m_fVolume, pkEvent->m_iPriority, -1.0f, -1.0f, -1.0f, -1, -1, -1);
}
