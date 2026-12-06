// src: GUESS (confidence: low) [0x00885680]
class Handler_00885680
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33();
    // src: GUESS (confidence: low) [0x00885680]
    virtual bool SetVolume(int id, int kind, float fVolume, int iFlags);
};

// src: GUESS (confidence: low) [0x00885680]
struct Manager_0090e9c0
{
    char m_pad0[0x9c];
    // src: GUESS (confidence: low) [0x00885680]
    Handler_00885680* m_handler;
};

// src: GUESS (confidence: low) [0x0606baf0]
extern Manager_0090e9c0* g_manager_0606baf0;

// src: GUESS (confidence: low) [0x00885680]
class Sound_00885680
{
public:
    // src: GUESS (confidence: low) [0x00885680]
    bool SetVolume(float fVolume);

    int m_00;
    int m_id;
    char m_pad8[0x14 - 8];
    int m_kind;
    unsigned char m_flags;
    char m_pad19[0x28 - 0x19];
    bool m_locked;
    char m_pad29[0xa8 - 0x29];
    float m_fVolume;
};

// src: GUESS (confidence: low) [0x009d3320]
extern const float kfMaxVolume_009d3320;

// src: GUESS (confidence: low) [0x00885680]
inline float Clamp_00885680(float f, float fMin, float fMax)
{
    float r;
    if (fMin > f)
        r = fMin;
    else if (f > fMax)
        r = fMax;
    else
        r = f;
    return r;
}

// src: GUESS (confidence: low) [0x00885680]
bool Sound_00885680::SetVolume(float fVolume)
{
    if (m_locked)
        return false;
    fVolume = Clamp_00885680(fVolume, 0.0f, kfMaxVolume_009d3320);
    m_fVolume = fVolume;
    if ((m_flags & 1) && (m_flags & 8))
        return g_manager_0606baf0->m_handler->SetVolume(m_id, m_kind, fVolume, 0);
    return true;
}
