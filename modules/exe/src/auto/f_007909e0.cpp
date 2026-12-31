// c5d-cflags: -/EHsc -/GL
// An event handler of the sounds: the owner that the event names falls silent.

// src: GUESS (confidence: low)
class SoundSystem_00841990
{
public:
    // src: GUESS (confidence: low) [0x00841630]
    void StopOwner(int iOwner, int iKind);
};
// src: GUESS (confidence: low)
class AudioGame_008420c0;
// src: GUESS (confidence: low) [0x05de5df4]
extern AudioGame_008420c0* g_pkDevice_00665d50;
// src: GUESS (confidence: low)
struct OwnerEvent_007909e0
{
    int m_ai00[7];   // src: GUESS (confidence: low)
    int m_iOwner;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Poster_00792d50
{
public:
    // src: GUESS (confidence: low) [0x007909e0]
    void OnEvent_007909e0(int iArg);
};

void Poster_00792d50::OnEvent_007909e0(int iArg)
{
    ((SoundSystem_00841990*)g_pkDevice_00665d50)->StopOwner(((const OwnerEvent_007909e0*)iArg)->m_iOwner, -1);
}
