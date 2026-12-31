// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// Debug menu for the light on the terrain: four clicks that turn the sun and its reflection by five degrees.

// src: GUESS (confidence: low)
class Terrain_0051d860
{
public:
    // src: GUESS (confidence: low) [0x0051bab0]
    void TurnSunYaw_0051bab0(int iButton, int iUnused);
    // src: GUESS (confidence: low) [0x0051bb20]
    void TurnSunPitch_0051bb20(int iButton, int iUnused);
    // src: GUESS (confidence: low) [0x0051bb90]
    void TurnReflectYaw_0051bb90(int iButton, int iUnused);
    // src: GUESS (confidence: low) [0x0051bc00]
    void TurnReflectPitch_0051bc00(int iButton, int iUnused);
    // src: GUESS (confidence: low) [0x0051b800]
    void UpdateMenu();

    char m_ac00000[0x75718];  // src: GUESS (confidence: low)
    float m_fSunYaw;  // src: GUESS (confidence: low)
    float m_fSunPitch;  // src: GUESS (confidence: low)
    float m_fReflectYaw;  // src: GUESS (confidence: low)
    float m_fReflectPitch;  // src: GUESS (confidence: low)
};

// One step further around, from 0 to 360 degrees; the right button turns back.
void Terrain_0051d860::TurnSunYaw_0051bab0(int iButton, int)
{
    float fStep = 1.0f;
    if (iButton == 2)
        fStep = -1.0f;
    m_fSunYaw += fStep * 5.0f;
    if (m_fSunYaw < 0.0f)
        m_fSunYaw = 360.0f;
    if (m_fSunYaw > 360.0f)
        m_fSunYaw = 0.0f;
    UpdateMenu();
}

void Terrain_0051d860::TurnSunPitch_0051bb20(int iButton, int)
{
    float fStep = 1.0f;
    if (iButton == 2)
        fStep = -1.0f;
    m_fSunPitch += fStep * 5.0f;
    if (m_fSunPitch < 0.0f)
        m_fSunPitch = 360.0f;
    if (m_fSunPitch > 360.0f)
        m_fSunPitch = 0.0f;
    UpdateMenu();
}

void Terrain_0051d860::TurnReflectYaw_0051bb90(int iButton, int)
{
    float fStep = 1.0f;
    if (iButton == 2)
        fStep = -1.0f;
    m_fReflectYaw += fStep * 5.0f;
    if (m_fReflectYaw < 0.0f)
        m_fReflectYaw = 360.0f;
    if (m_fReflectYaw > 360.0f)
        m_fReflectYaw = 0.0f;
    UpdateMenu();
}

void Terrain_0051d860::TurnReflectPitch_0051bc00(int iButton, int)
{
    float fStep = 1.0f;
    if (iButton == 2)
        fStep = -1.0f;
    m_fReflectPitch += fStep * 5.0f;
    if (m_fReflectPitch < 0.0f)
        m_fReflectPitch = 360.0f;
    if (m_fReflectPitch > 360.0f)
        m_fReflectPitch = 0.0f;
    UpdateMenu();
}
