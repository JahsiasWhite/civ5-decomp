// c5d-cflags: -/EHsc -/GL
// Lets the screen's sound fade out and forgets it.
// src: GUESS (confidence: low)
class Sound_00785770
{
public:
    // src: GUESS (confidence: low) [0x00874b70]
    void Stop(float fTime, float fVolume, int iFlags);
};
// src: GUESS (confidence: low)
class Screen_00785a90
{
public:
    // src: GUESS (confidence: low) [0x00785a90]
    void OnClose(int iEvent);
private:
    char m_ac000[0x52];  // src: GUESS (confidence: low)
    bool m_bPlaying;  // src: GUESS (confidence: low)
    char m_ac053[0xa71];  // src: GUESS (confidence: low)
    Sound_00785770* m_pkSound;  // src: GUESS (confidence: low)
};

void Screen_00785a90::OnClose(int)
{
    if (m_pkSound)
        m_pkSound->Stop(0.5f, 0.0f, 0);
    m_pkSound = 0;
    m_bPlaying = false;
}
