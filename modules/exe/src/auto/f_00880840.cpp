// c5d-cflags: -/EHsc
// Audio files that are loaded in the background.
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);

// src: GUESS (confidence: low)
class Source_00881060;
// src: GUESS (confidence: low)
class Registry_00881060
{
public:
    // src: GUESS (confidence: low) [0x00881060]
    void Register(Source_00881060* pkSource);
};
// src: GUESS (confidence: low)
class Owner_00881730;
extern Owner_00881730* g_pBGLoader_05efca20;  // src: GUESS (confidence: low) [0x05efca20]

// src: GUESS (confidence: low)
class Base_00880b00
{
public:
    // src: GUESS (confidence: low)
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    // src: GUESS (confidence: low)
    virtual void v05(); virtual void v06();
    // src: GUESS (confidence: low)
    virtual void OnLoaded();
    // src: GUESS (confidence: low) [0x00489ad0]
    void Run_00489ad0(int iUnknown);

    int m_i04;     // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class AudioFile_00880840 : public Base_00880b00
{
public:
    // src: GUESS (confidence: low) [0x00880840]
    void Run(int iUnknown);
    // src: GUESS (confidence: low) [0x00881300]
    void OnBackgroundLoaded();
};

void AudioFile_00880840::Run(int iUnknown)
{
    Run_00489ad0(iUnknown);
    if (m_iState == 1)
        OnLoaded();
}

void AudioFile_00880840::OnBackgroundLoaded()
{
    Log_00422eb0(2, "AUDIO FILE DONE BACKGROUND LOADING!");
    ((Registry_00881060*)g_pBGLoader_05efca20)->Register((Source_00881060*)this);
}
