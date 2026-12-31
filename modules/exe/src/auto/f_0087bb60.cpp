// c5d-cflags: -/EHsc
// The description of a sound as its script gives it, with the checks of the values in it; the checks of the kinds of
// sound for the interface and the world add their own.
// src: GUESS (confidence: low)
class Engine_00665d50
{
public:
    char m_ac0000[0x126];  // src: GUESS (confidence: low)
    bool m_bCheckScripts;  // +0x126, src: GUESS (confidence: low)
};
extern Engine_00665d50* g_pkEngine_00665d50;  // src: GUESS (confidence: low) [0x05efc9b0]

// src: GUESS (confidence: low)
class SoundScript_0087bb60
{
public:
    // src: GUESS (confidence: low) [0x0087bde0]
    void Reset();
    // src: GUESS (confidence: low) [0x0087bb60]
    bool Check();

    int m_i00;                    // src: GUESS (confidence: low)
    int m_i04;                    // src: GUESS (confidence: low)
    int m_i08;                    // src: GUESS (confidence: low)
    signed char m_c0c;            // src: GUESS (confidence: low)
    signed char m_cMinVolume;     // src: GUESS (confidence: low)
    signed char m_cMaxVolume;     // src: GUESS (confidence: low)
    signed char m_cMinPitch;      // src: GUESS (confidence: low)
    signed char m_cMaxPitch;      // src: GUESS (confidence: low)
    bool m_b11;                   // src: GUESS (confidence: low)
    char m_ac12[2];               // src: GUESS (confidence: low)
    float m_fDryLevel;            // src: GUESS (confidence: low)
    float m_fWetLevel;            // src: GUESS (confidence: low)
    signed char m_cChance;        // src: GUESS (confidence: low)
    signed char m_c1d;            // src: GUESS (confidence: low)
    char m_c1e;                   // src: GUESS (confidence: low)
    unsigned char m_bLoaded : 1;  // src: GUESS (confidence: low)
    int m_iMinTimeDelay;          // src: GUESS (confidence: low)
    int m_iMaxTimeDelay;          // src: GUESS (confidence: low)
    int m_iMinTimeMustNotPlayAgain;  // src: GUESS (confidence: low)
    int m_iMaxTimeMustNotPlayAgain;  // src: GUESS (confidence: low)
    int m_i30;                    // src: GUESS (confidence: low)
    float m_fTaperSoundtrackVolume;  // src: GUESS (confidence: low)
    const char* m_szError;        // src: GUESS (confidence: low)
};

// With its bounds for the balance between left and right.
// src: GUESS (confidence: low)
class SoundScript2D_0087bd10 : public SoundScript_0087bb60
{
public:
    // src: GUESS (confidence: low) [0x0087bd10]
    bool Check();

    int m_iMinLeftPan;   // src: GUESS (confidence: low)
    int m_iMaxLeftPan;   // src: GUESS (confidence: low)
    int m_iMinRightPan;  // src: GUESS (confidence: low)
    int m_iMaxRightPan;  // src: GUESS (confidence: low)
};

// With its distances and velocities.
// src: GUESS (confidence: low)
class SoundScript3D_0087bd50 : public SoundScript_0087bb60
{
public:
    // src: GUESS (confidence: low) [0x0087bd50]
    bool Check();

    int m_ai3c[2];        // src: GUESS (confidence: low)
    int m_iMinVelocity;   // src: GUESS (confidence: low)
    int m_iMaxVelocity;   // src: GUESS (confidence: low)
    int m_i4c;            // src: GUESS (confidence: low)
    float m_fMinDistance;  // src: GUESS (confidence: low)
    float m_fMaxDistance;  // src: GUESS (confidence: low)
    int m_iChannel;       // src: GUESS (confidence: low)
};

bool SoundScript_0087bb60::Check()
{
    if (!g_pkEngine_00665d50->m_bCheckScripts)
        return true;
    if (!m_bLoaded)
    {
        m_szError = "Data not loaded or error during loading.";
        return false;
    }
    if (m_cMaxVolume < 0 || m_cMaxVolume > 100)
    {
        m_szError = "Max vol must be in range 0 to 100.";
        return false;
    }
    if (m_cMinVolume < 0 || m_cMinVolume > 100)
    {
        m_szError = "Min vol must be in range 0 to 100.";
        return false;
    }
    if (m_cMaxVolume < m_cMinVolume)
    {
        m_szError = "Max vol less than min volume.";
        return false;
    }
    if (m_iMaxTimeDelay < 0)
    {
        m_szError = "Negative iMaxTimeDelay";
        return false;
    }
    if (m_iMinTimeDelay < 0)
    {
        m_szError = "Negative iMinTimeDelay";
        return false;
    }
    if (m_iMaxTimeDelay < m_iMinTimeDelay)
    {
        m_szError = "iMaxTimeDelay is less than iMinTimeDelay";
        return false;
    }
    if (m_iMaxTimeMustNotPlayAgain < 0)
    {
        m_szError = "Negative iMaxTimeMustNotPlayAgain";
        return false;
    }
    if (m_iMinTimeMustNotPlayAgain < 0)
    {
        m_szError = "Negative iMinTimeMustNotPlayAgain";
        return false;
    }
    if (m_iMaxTimeMustNotPlayAgain < m_iMinTimeMustNotPlayAgain)
    {
        m_szError = "iMaxTimeMustNotPlayAgain is less than iMinTimeMustNotPlayAgain";
        return false;
    }
    if (m_cChance < 0 || m_cChance > 100)
    {
        m_szError = "Percentage chance of playing must be in range 0 to 100.";
        return false;
    }
    if (m_cMaxPitch < m_cMinPitch)
    {
        m_szError = "Upper Pitch boundary lower than Lower Pitch boundary";
        return false;
    }
    if (m_cMinPitch < -50)
    {
        m_szError = "Lower Pitch boundary less than -50 semitones";
        return false;
    }
    if (m_cMinPitch > 50)
    {
        m_szError = "Lower Pitch boundary greater than 50 semitones";
        return false;
    }
    if (m_cMaxPitch < -50)
    {
        m_szError = "Upper Pitch boundary less than -50 semitones";
        return false;
    }
    if (m_cMaxPitch > 50)
    {
        m_szError = "Upper Pitch boundary greater than 50 semitones";
        return false;
    }
    if (m_fDryLevel < 0.0f || m_fDryLevel > 1.0f)
    {
        m_szError = "Dry level must be in range [0.0 to 1.0].";
        return false;
    }
    if (m_fWetLevel < 0.0f || m_fWetLevel > 1.0f)
    {
        m_szError = "Wet level must be in range [0.0 to 1.0].";
        return false;
    }
    if (m_fTaperSoundtrackVolume != -1.0f && (m_fTaperSoundtrackVolume < 0.0f || m_fTaperSoundtrackVolume > 1.0f))
    {
        m_szError = "fTaperSoundtrackVolume must be -1.0, or [0.0 to 1.0]";
        return false;
    }
    m_szError = 0;
    return true;
}

bool SoundScript2D_0087bd10::Check()
{
    if (!SoundScript_0087bb60::Check())
        return false;
    if (m_iMaxRightPan < m_iMinRightPan)
    {
        m_szError = "Max right pan less than min right pan.";
        return false;
    }
    if (m_iMaxLeftPan < m_iMinLeftPan)
    {
        m_szError = "Max left pan less than min left pan.";
        return false;
    }
    m_szError = 0;
    return true;
}

bool SoundScript3D_0087bd50::Check()
{
    if (!SoundScript_0087bb60::Check())
        return false;
    if (m_fMinDistance <= 0.0f)
    {
        m_szError = "Min distance must be a positive number.";
        return false;
    }
    if (m_fMaxDistance <= 0.0f)
    {
        m_szError = "Max distance must be a positive number.";
        return false;
    }
    if (m_fMaxDistance - m_fMinDistance >= 0.0001 && m_fMinDistance > m_fMaxDistance)
    {
        m_szError = "Max distance must be bigger than min distance.";
        return false;
    }
    if (m_iMaxVelocity < m_iMinVelocity)
    {
        m_szError = "Max velocity less than min velocity.";
        return false;
    }
    if (m_iChannel == -1)
    {
        m_szError = "Invalid Channel setting.";
        return false;
    }
    m_szError = 0;
    return true;
}

void SoundScript_0087bb60::Reset()
{
    m_bLoaded = 0;
    m_i04 = -1;
    m_i30 = 0;
    m_fTaperSoundtrackVolume = -1.0f;
    m_i08 = -1;
    m_c0c = -1;
    m_cMinVolume = 100;
    m_cMaxVolume = 100;
    m_cMinPitch = 0;
    m_cMaxPitch = 0;
    m_b11 = true;
    m_fDryLevel = 1.0f;
    m_fWetLevel = 0.0f;
    m_iMinTimeDelay = 0;
    m_iMaxTimeDelay = 0;
    m_iMinTimeMustNotPlayAgain = 0;
    m_iMaxTimeMustNotPlayAgain = 0;
    m_cChance = 100;
    m_c1d = -1;
    m_c1e = 0;
    m_szError = "Data not loaded.";
}
