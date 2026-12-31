// c5d-cflags: -/EHsc -/GL
// An event handler of the sounds: plays a sound without a place.

// src: GUESS (confidence: low)
class Player_00790670
{
public:
    // src: GUESS (confidence: low) [0x00841870]
    int Play(int iSound, float fVolume, float fPitch, int iPriority, float fStart, int i1, int i2, int i3);
};
// src: GUESS (confidence: low)
class AudioGame_008420c0;
// src: GUESS (confidence: low) [0x05de5df4]
extern AudioGame_008420c0* g_pkDevice_00665d50;
// src: GUESS (confidence: low)
struct SoundEvent_00790670
{
    int m_iSound;      // src: GUESS (confidence: low)
    float m_fVolume;   // src: GUESS (confidence: low)
    float m_fPitch;    // src: GUESS (confidence: low)
    int m_iPriority;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Poster_00792d50
{
public:
    // src: GUESS (confidence: low) [0x00790670]
    void OnEvent_00790670(int iArg);
};

void Poster_00792d50::OnEvent_00790670(int iArg)
{
    const SoundEvent_00790670* pkEvent = (const SoundEvent_00790670*)iArg;
    ((Player_00790670*)g_pkDevice_00665d50)->Play(pkEvent->m_iSound, pkEvent->m_fVolume, pkEvent->m_fPitch,
                                                  pkEvent->m_iPriority, -1.0f, -1, -1, -1);
}
