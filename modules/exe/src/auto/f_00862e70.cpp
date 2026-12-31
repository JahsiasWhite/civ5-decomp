// c5d-cflags: -/EHsc -/arch:SSE2
// Reads and writes two kinds of timeline triggers as XML: an action, and a movement along a curve.
// Texts that the program holds more than once.
extern const char g_szText_009cbac0[];  // src: EXE [0x009cbac0]
extern const char g_szText_009cbac8[];  // src: EXE [0x009cbac8]
extern const char g_szText_009cbacc[];  // src: EXE [0x009cbacc]
extern const char g_szText_009cbad4[];  // src: EXE [0x009cbad4]
extern const char g_szText_009cbadc[];  // src: EXE [0x009cbadc]
extern const char g_szText_009cbae4[];  // src: EXE [0x009cbae4]
extern const char g_szText_009cbae8[];  // src: EXE [0x009cbae8]
extern const char g_szText_009cbaf0[];  // src: EXE [0x009cbaf0]
extern const char g_szText_009cbc5c[];  // src: EXE [0x009cbc5c]
extern const char g_szText_009cbc60[];  // src: EXE [0x009cbc60]
extern const char g_szText_009cbc68[];  // src: EXE [0x009cbc68]
extern const char g_szText_009cbc70[];  // src: EXE [0x009cbc70]
extern const char g_szText_009cbc7c[];  // src: EXE [0x009cbc7c]
extern const char g_szText_009cbc88[];  // src: EXE [0x009cbc88]
extern const char g_szText_009cbc94[];  // src: EXE [0x009cbc94]
extern const char g_szText_009cbc9c[];  // src: EXE [0x009cbc9c]

// src: GUESS (confidence: low)
class XmlNode_00486670
{
public:
    // src: GUESS (confidence: low) [0x00486760]
    bool SetAttribute(const char* szName, unsigned int uiLength, int iValue);
    // src: GUESS (confidence: low) [0x00486670]
    bool SetAttribute(const char* szName, unsigned int uiLength, float fValue);
};

// src: GUESS (confidence: low)
class XmlNode_004134d0
{
public:
    // src: GUESS (confidence: low) [0x004134d0]
    bool ReadAttribute(int* piValue, const char* szName, unsigned int uiLength) const;
};

// src: GUESS (confidence: low)
class XmlNode_004865e0
{
public:
    // src: GUESS (confidence: low) [0x004865e0]
    bool ReadAttribute(float* pfValue, const char* szName, unsigned int uiLength) const;
};

// The track that a trigger is on.
// src: GUESS (confidence: low)
class Track_00862e70
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused0();
    // src: GUESS (confidence: low)
    virtual void Unused1();
    // src: GUESS (confidence: low)
    virtual void Unused2();
    // src: GUESS (confidence: low)
    virtual void Unused3();
    // src: GUESS (confidence: low)
    virtual void Unused4();
    // src: GUESS (confidence: low)
    virtual void Unused5();
    // src: GUESS (confidence: low)
    virtual void Unused6();
    // src: GUESS (confidence: low)
    virtual int GetIndex();
    // src: GUESS (confidence: low)
    virtual void SetIndex(int iIndex);

private:
    int m_i04;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class TimingData_004864a0
{
public:
    // src: GUESS (confidence: low) [0x004864a0]
    void Read(const XmlNode_00486670* pkNode);
    // src: GUESS (confidence: low) [0x00486500]
    void Write(XmlNode_00486670* pkNode);

    int m_ai00[5];           // src: GUESS (confidence: low)
    Track_00862e70 m_kTrack; // +0x14, src: GUESS (confidence: low)
    unsigned char m_ucTier;  // +0x1c, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class ActionTrigger_00862e70 : public TimingData_004864a0
{
public:
    // src: GUESS (confidence: low) [0x00862e70]
    void Read(const XmlNode_00486670* pkNode);
    // src: GUESS (confidence: low) [0x00862f00]
    void Write(XmlNode_00486670* pkNode);

    int m_ai20[8];   // src: GUESS (confidence: low)
    int m_iAction;   // +0x40, src: GUESS (confidence: low)
    int m_iCode;     // +0x44, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class CurveTrigger_00863340 : public TimingData_004864a0
{
public:
    // src: GUESS (confidence: low) [0x00863340]
    void Write(XmlNode_00486670* pkNode);

    int m_iCode;           // +0x20, src: GUESS (confidence: low)
    int m_iReference;      // src: GUESS (confidence: low)
    float m_afTangent[3];  // +0x28, src: GUESS (confidence: low)
    float m_fSpeed;        // +0x34, src: GUESS (confidence: low)
};

void ActionTrigger_00862e70::Read(const XmlNode_00486670* pkNode)
{
    TimingData_004864a0::Read(pkNode);
    const XmlNode_004134d0* pkValues = (const XmlNode_004134d0*)pkNode;
    pkValues->ReadAttribute(&m_iAction, g_szText_009cbac0, 6);
    pkValues->ReadAttribute(&m_iCode, g_szText_009cbac8, 2);
    int iTrack = 0;
    pkValues->ReadAttribute(&iTrack, g_szText_009cbacc, 5);
    m_kTrack.SetIndex(iTrack);
    int iTier = -1;
    pkValues->ReadAttribute(&iTier, g_szText_009cbad4, 4);
    m_ucTier = (unsigned char)iTier;
}

void ActionTrigger_00862e70::Write(XmlNode_00486670* pkNode)
{
    TimingData_004864a0::Write(pkNode);
    pkNode->SetAttribute(g_szText_009cbadc, 6, m_iAction);
    pkNode->SetAttribute(g_szText_009cbae4, 2, m_iCode);
    pkNode->SetAttribute(g_szText_009cbae8, 5, (&m_kTrack)->GetIndex());
    pkNode->SetAttribute(g_szText_009cbaf0, 4, m_ucTier);
}

void CurveTrigger_00863340::Write(XmlNode_00486670* pkNode)
{
    TimingData_004864a0::Write(pkNode);
    pkNode->SetAttribute(g_szText_009cbc5c, 2, m_iCode);
    pkNode->SetAttribute(g_szText_009cbc60, 5, (&m_kTrack)->GetIndex());
    pkNode->SetAttribute(g_szText_009cbc68, 5, m_iReference);
    pkNode->SetAttribute(g_szText_009cbc70, 9, m_afTangent[0]);
    pkNode->SetAttribute(g_szText_009cbc7c, 9, m_afTangent[1]);
    pkNode->SetAttribute(g_szText_009cbc88, 9, m_afTangent[2]);
    pkNode->SetAttribute(g_szText_009cbc94, 5, m_fSpeed);
    pkNode->SetAttribute(g_szText_009cbc9c, 4, m_ucTier);
}
