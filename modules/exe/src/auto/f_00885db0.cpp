// c5d-cflags: -/EHsc
// What the sound library calls at the end of a sound, for the four lists of sounds: finds the sound by its handle and
// calls the function that was given for its list.
// src: GUESS (confidence: low)
struct Voice_00885db0
{
    int m_i00;        // src: GUESS (confidence: low)
    void* m_hSample;  // src: GUESS (confidence: low)
    int m_i08;        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Stream_00885e50
{
    int m_i00;            // src: GUESS (confidence: low)
    void* m_hStream;      // src: GUESS (confidence: low)
    char m_ac08[0x244];   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Values_0091f7a0
{
public:
    // src: GUESS (confidence: low) [0x00885330]
    int Get(int iList) const;
};
// src: GUESS (confidence: low)
class AudioDriver_00885db0 : public Values_0091f7a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline int FindVoice(void* hSample) const
    {
        for (int i = 0; i < m_iVoices; ++i)
            if (m_pkVoices[i].m_hSample == hSample)
                return i;
        return -1;
    }
    // src: GUESS (confidence: low)
    __forceinline int FindWorldVoice(void* hSample) const
    {
        for (int i = 0; i < m_iWorldVoices; ++i)
            if (m_pkWorldVoices[i].m_hSample == hSample)
                return i;
        return -1;
    }
    // src: GUESS (confidence: low)
    __forceinline int FindStream(void* hStream) const
    {
        for (int i = 0; i < m_iStreams; ++i)
            if (m_pkStreams[i].m_hStream == hStream)
                return i;
        return -1;
    }
    // src: GUESS (confidence: low)
    __forceinline int FindWorldStream(void* hStream) const
    {
        for (int i = 0; i < m_iWorldStreams; ++i)
            if (m_pkWorldStreams[i].m_hStream == hStream)
                return i;
        return -1;
    }

    int m_i00;                          // src: GUESS (confidence: low)
    int m_iVoices;                      // src: GUESS (confidence: low)
    int m_iStreams;                     // src: GUESS (confidence: low)
    int m_iWorldVoices;                 // src: GUESS (confidence: low)
    int m_iWorldStreams;                // src: GUESS (confidence: low)
    char m_ac14[0x40];                  // src: GUESS (confidence: low)
    Voice_00885db0* m_pkVoices;         // +0x54, src: GUESS (confidence: low)
    Voice_00885db0* m_pkWorldVoices;    // src: GUESS (confidence: low)
    Stream_00885e50* m_pkStreams;       // src: GUESS (confidence: low)
    Stream_00885e50* m_pkWorldStreams;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Engine_00665d50
{
public:
    char m_ac00[0x9c];                 // src: GUESS (confidence: low)
    AudioDriver_00885db0* m_pkDriver;  // +0x9c, src: GUESS (confidence: low)
};
extern Engine_00665d50* g_pkEngine_00665d50;  // src: GUESS (confidence: low) [0x05efc9b0]
typedef void (*OnEnd_00885db0)(int iSound);

// src: GUESS (confidence: low) [0x00885db0]
void __stdcall OnVoiceEnd_00885db0(void* hSound)
{
    AudioDriver_00885db0* pkDriver = g_pkEngine_00665d50->m_pkDriver;
    int iSound = pkDriver->FindVoice(hSound);
    if (iSound != -1)
        ((OnEnd_00885db0)pkDriver->Get(0))(iSound);
}

// src: GUESS (confidence: low) [0x00885e00]
void __stdcall OnWorldVoiceEnd_00885e00(void* hSound)
{
    AudioDriver_00885db0* pkDriver = g_pkEngine_00665d50->m_pkDriver;
    int iSound = pkDriver->FindWorldVoice(hSound);
    if (iSound != -1)
        ((OnEnd_00885db0)pkDriver->Get(1))(iSound);
}

// src: GUESS (confidence: low) [0x00885e50]
void __stdcall OnStreamEnd_00885e50(void* hSound)
{
    AudioDriver_00885db0* pkDriver = g_pkEngine_00665d50->m_pkDriver;
    int iSound = pkDriver->FindStream(hSound);
    if (iSound != -1)
        ((OnEnd_00885db0)pkDriver->Get(2))(iSound);
}

// src: GUESS (confidence: low) [0x00885ea0]
void __stdcall OnWorldStreamEnd_00885ea0(void* hSound)
{
    AudioDriver_00885db0* pkDriver = g_pkEngine_00665d50->m_pkDriver;
    int iSound = pkDriver->FindWorldStream(hSound);
    if (iSound != -1)
        ((OnEnd_00885db0)pkDriver->Get(3))(iSound);
}
