// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Opens a file to record events in and writes its header; false when that isn't possible.

// The start of a file with events; it is written in one piece of 64 bytes.
// src: GUESS (confidence: low)
struct __declspec(align(64)) Header_00497170
{
    int m_i00;        // src: GUESS (confidence: low)
    int m_i04;        // src: GUESS (confidence: low)
    int m_ai08[14];   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Session_00498220
{
public:
    virtual void Func000();  // src: GUESS (confidence: low)
    virtual void Func004();  // src: GUESS (confidence: low)
    virtual int Open(const char* szFile, int iMode, int iA, int iB);  // src: GUESS (confidence: low)
    virtual void Func00c();  // src: GUESS (confidence: low)
    virtual void Func010();  // src: GUESS (confidence: low)
    virtual void Func014();  // src: GUESS (confidence: low)
    virtual void Func018();  // src: GUESS (confidence: low)
    virtual void Func01c();  // src: GUESS (confidence: low)
    virtual void Func020();  // src: GUESS (confidence: low)
    virtual void Func024();  // src: GUESS (confidence: low)
    virtual void Func028();  // src: GUESS (confidence: low)
    virtual void Func02c();  // src: GUESS (confidence: low)
    virtual void Func030();  // src: GUESS (confidence: low)
    virtual void Func034();  // src: GUESS (confidence: low)
    virtual void Func038();  // src: GUESS (confidence: low)
    virtual void Func03c();  // src: GUESS (confidence: low)
    virtual void Func040();  // src: GUESS (confidence: low)
    virtual void Func044();  // src: GUESS (confidence: low)
    virtual void Func048();  // src: GUESS (confidence: low)
    virtual void Write(const void* pvFrom, unsigned int uiSize);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline bool Begin()
    {
        if (m_uiFlags & 2)
            return false;
        m_uiFlags |= 2;
        return true;
    }
    // src: GUESS (confidence: low) [0x00497170]
    bool Record(const char* szFile, int i1, int i2);

    int m_ai004[0xa7];  // src: GUESS (confidence: low)
    int m_i2a0;  // src: GUESS (confidence: low)
    int m_i2a4;  // src: GUESS (confidence: low)
    int m_i2a8;  // src: GUESS (confidence: low)
    int m_i2ac;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Request_004959d0
{
public:
    // src: GUESS (confidence: low) [0x004959d0]
    bool Poll();
};

bool Session_00498220::Record(const char* szFile, int i1, int i2)
{
    if (!Begin())
        return false;
    m_uiFlags |= 1;
    if (Open(szFile, 2, 0, 0) != 0)
    {
        ((Request_004959d0*)this)->Poll();
        return false;
    }
    Header_00497170 kHeader;
    kHeader.m_i00 = 0;
    kHeader.m_i04 = 0;
    Write(&kHeader, sizeof(kHeader));
    m_i2a0 = 0;
    m_i2a4 = 0;
    m_i2a8 = i1;
    m_i2ac = i2;
    return true;
}
