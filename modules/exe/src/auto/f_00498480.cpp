// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Ends the recording of events and closes its file.
// c5d-review: Poll is __forceinline because the original has the body of f_004959d0.cpp inside this function.
// src: SDK [0x0045e080]
void FreeAligned_004959d0(void* pBlock);

// src: GUESS (confidence: low)
class ChunkWriter_00493cb0
{
public:
    // src: GUESS (confidence: low) [0x00493cb0]
    bool Finish();
};
// src: GUESS (confidence: low)
class Session_00498220
{
public:
    virtual void Func000();  // src: GUESS (confidence: low)
    virtual void Func004();  // src: GUESS (confidence: low)
    virtual void Func008();  // src: GUESS (confidence: low)
    virtual int Finish();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline bool Poll()
    {
        if (!(m_uiFlags & 2))
            return true;
        if (m_uiFlags & 1)
            return ((ChunkWriter_00493cb0*)this)->Finish();
        m_uiFlags &= ~2;
        FreeAligned_004959d0(m_pcData);
        return Finish() == 0;
    }
    int m_ai004[0xa3];  // src: GUESS (confidence: low)
    char* m_pcData;  // src: GUESS (confidence: low)
    int m_ai294[7];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895200]
extern Session_00498220 g_kSession_00498220;
// src: GUESS (confidence: low) [0x02895680]
extern Session_00498220* g_pkSessionA_00498220;
// src: GUESS (confidence: low) [0x02895694]
extern int g_iModeA_00498220;
// src: GUESS (confidence: low) [0x02896500]
extern Session_00498220* g_pkSessionB_00498220;
// src: GUESS (confidence: low) [0x02896514]
extern int g_iModeB_00498220;
// src: GUESS (confidence: low) [0x02895180]
extern Session_00498220* g_pkSessionC_00498220;
// src: GUESS (confidence: low) [0x02895194]
extern int g_iModeC_00498220;
// src: GUESS (confidence: low) [0x004973b0]
void* AllocTrace_004973b0();
// src: GUESS (confidence: low)
class Application_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x00498480]
    int StopRecording_00498480();
    char m_ac000[0x938];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};

int Application_0049ce50::StopRecording_00498480()
{
    // Open, but not for writing.
    if (!((g_kSession_00498220.m_uiFlags ^ ~1) & 3))
        AllocTrace_004973b0();
    m_uiFlags &= ~0x1800;
    g_pkSessionB_00498220 = 0;
    g_iModeB_00498220 = -1;
    g_pkSessionC_00498220 = 0;
    g_iModeC_00498220 = -1;
    g_pkSessionA_00498220 = 0;
    g_iModeA_00498220 = -1;
    return g_kSession_00498220.Poll();
}
