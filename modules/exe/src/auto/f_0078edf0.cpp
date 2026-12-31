// c5d-cflags: -/EHsc -/GL
// An event handler of the music: the player that the event names gets the songs of peace.

// src: GUESS (confidence: low)
struct MusicEvent_0078edf0
{
    int m_ai00[2];   // src: GUESS (confidence: low)
    int m_iPlayer;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Records_0078e6f0
{
public:
    // src: GUESS (confidence: low) [0x0078e6f0]
    void Share(int iPlayer, int iWhat);
};
// src: GUESS (confidence: low)
class HandlerSet_0078f220
{
public:
    // src: GUESS (confidence: low) [0x0078edf0]
    void OnEvent_0078edf0(int iArg);
};

void HandlerSet_0078f220::OnEvent_0078edf0(int iArg)
{
    ((Records_0078e6f0*)this)->Share(((const MusicEvent_0078edf0*)iArg)->m_iPlayer, 0);
}
