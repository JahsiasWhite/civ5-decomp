// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The world view: the mouse buttons that turn and scroll the map.

// src: GUESS (confidence: low)
class Orbit_0044d210
{
public:
    // src: GUESS (confidence: low) [0x0044d210]
    void OnCursorMoved(unsigned int uiX, unsigned int uiY);
};
// src: GUESS (confidence: low)
class Scroller_00454b40 : public Orbit_0044d210
{
public:
    // src: GUESS (confidence: low) [0x00454b40]
    void Move(bool bForward);
    char m_ac00[0xa8];
    unsigned char m_ucFlags;  // +0xa8, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02ea1428]
extern int g_iHeight_00583610;
// src: GUESS (confidence: low) [0x02ea142c]
extern int g_iWidth_00583610;

// src: GUESS (confidence: low)
class World_005d5a00
{
public:
    // src: GUESS (confidence: low) [0x005d5a00]
    void OnButton(const int* piButton);
    // src: GUESS (confidence: low) [0x005d5a30]
    void OnWheel(const int* piDirection);

private:
    char m_ac0000[0x11d8];
    Scroller_00454b40 m_kCamera;  // +0x11d8, src: GUESS (confidence: low)
};

void World_005d5a00::OnButton(const int* piButton)
{
    if (*piButton == 0 && (m_kCamera.m_ucFlags & 1))
        m_kCamera.OnCursorMoved(g_iWidth_00583610, g_iHeight_00583610);
}

void World_005d5a00::OnWheel(const int* piDirection)
{
    if (*piDirection == 0)
        m_kCamera.Move(true);
    else if (*piDirection == 1)
        m_kCamera.Move(false);
}
