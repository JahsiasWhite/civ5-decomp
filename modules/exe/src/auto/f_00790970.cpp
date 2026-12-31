// c5d-cflags: -/EHsc -/GL
// An event handler of the sounds: sets the volume of a group of them.

// src: GUESS (confidence: low)
class Options_00665480
{
public:
    unsigned int m_bSound : 1;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c63570]
extern Options_00665480 g_kOptions_00665480;
// src: GUESS (confidence: low)
struct Elem_0086cb30;
// src: GUESS (confidence: low)
class Owner_0086cb30
{
public:
    // src: GUESS (confidence: low) [0x0086cb30]
    Elem_0086cb30* GetEntry(int iGroup);
};
// src: GUESS (confidence: low)
class Clamped_009184f0
{
public:
    // src: GUESS (confidence: low) [0x0087e340]
    void SetValue(float fValue);
};
// src: GUESS (confidence: low)
class Engine_00665d50;
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;
// src: GUESS (confidence: low)
struct VolumeEvent_00790970
{
    float m_fVolume;   // src: GUESS (confidence: low)
    int m_iGroup;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Poster_00792d50
{
public:
    // src: GUESS (confidence: low) [0x00790970]
    void OnEvent_00790970(int iArg);
};

void Poster_00792d50::OnEvent_00790970(int iArg)
{
    if (g_kOptions_00665480.m_bSound)
    {
        const VolumeEvent_00790970* pkEvent = (const VolumeEvent_00790970*)iArg;
        Elem_0086cb30* pkGroup = ((Owner_0086cb30*)g_pkEngine_00665d50)->GetEntry(pkEvent->m_iGroup);
        if (pkGroup)
            ((Clamped_009184f0*)pkGroup)->SetValue(pkEvent->m_fVolume);
    }
}
