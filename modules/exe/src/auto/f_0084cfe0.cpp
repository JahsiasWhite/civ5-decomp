// c5d-cflags: -/EHsc
// Reads and writes two kinds of timeline triggers as XML: an event at a bone, and an event alone.
// Texts that the program holds more than once.
extern const char g_szText_009ca5d8[];  // src: EXE [0x009ca5d8]
extern const char g_szText_009ca5e0[];  // src: EXE [0x009ca5e0]
extern const char g_szText_009ca5e8[];  // src: EXE [0x009ca5e8]
extern const char g_szText_009ca5ec[];  // src: EXE [0x009ca5ec]
extern const char g_szText_009ca5f4[];  // src: EXE [0x009ca5f4]
extern const char g_szText_009ca5fc[];  // src: EXE [0x009ca5fc]
extern const char g_szText_009ca604[];  // src: EXE [0x009ca604]
extern const char g_szText_009ca60c[];  // src: EXE [0x009ca60c]
extern const char g_szText_009ca610[];  // src: EXE [0x009ca610]
extern const char g_szText_009ca618[];  // src: EXE [0x009ca618]
extern const char g_szText_009ca6fc[];  // src: EXE [0x009ca6fc]
extern const char g_szText_009ca704[];  // src: EXE [0x009ca704]
extern const char g_szText_009ca708[];  // src: EXE [0x009ca708]
extern const char g_szText_009ca710[];  // src: EXE [0x009ca710]
extern const char g_szText_009ca718[];  // src: EXE [0x009ca718]
extern const char g_szText_009ca720[];  // src: EXE [0x009ca720]
extern const char g_szText_009ca724[];  // src: EXE [0x009ca724]
extern const char g_szText_009ca72c[];  // src: EXE [0x009ca72c]

// src: GUESS (confidence: low)
class XmlNode_00486670
{
public:
    // src: GUESS (confidence: low) [0x00486760]
    bool SetAttribute(const char* szName, unsigned int uiLength, int iValue);
};

// src: GUESS (confidence: low)
class XmlNode_004134d0
{
public:
    // src: GUESS (confidence: low) [0x004134d0]
    bool ReadAttribute(int* piValue, const char* szName, unsigned int uiLength) const;
};

// The track that a trigger is on.
// src: GUESS (confidence: low)
class Track_0084cfe0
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
    Track_0084cfe0 m_kTrack; // +0x14, src: GUESS (confidence: low)
    unsigned char m_ucTier;  // +0x1c, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class XmlElementRef_00479720
{
public:
    // src: GUESS (confidence: low) [0x0047b450]
    bool AddAttribute(const char* szName, unsigned int uiLength, const char* szValue);
};

// src: GUESS (confidence: low)
struct XmlReader_0047a6d0;

// src: GUESS (confidence: low) [0x0084cdb0]
bool ReadAttributeText_0084cdb0(const XmlReader_0047a6d0* pkNode, const char* szName, char* szText,
                                unsigned int uiSize);
// src: GUESS (confidence: low) [0x0084ce50]
bool ReadAttributeText_0084ce50(const XmlReader_0047a6d0* pkNode, const char* szName, char* szText,
                                unsigned int uiSize);

// src: GUESS (confidence: low)
class BoneEventTrigger_0084cfe0 : public TimingData_004864a0
{
public:
    // src: GUESS (confidence: low) [0x0084cfe0]
    void Read(const XmlNode_00486670* pkNode);
    // src: GUESS (confidence: low) [0x0084d140]
    void Write(XmlNode_00486670* pkNode);

    char m_szEvent[0x40];  // +0x20, src: GUESS (confidence: low)
    char m_szBone[0x20];   // +0x60, src: GUESS (confidence: low)
    int m_iCode;           // +0x80, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class EventTrigger_0084d460 : public TimingData_004864a0
{
public:
    // src: GUESS (confidence: low) [0x0084d460]
    void Read(const XmlNode_00486670* pkNode);
    // src: GUESS (confidence: low) [0x0084d680]
    void Write(XmlNode_00486670* pkNode);

    int m_i20;             // src: GUESS (confidence: low)
    char m_szEvent[0x40];  // +0x24, src: GUESS (confidence: low)
    char m_ac64[0x2c];     // src: GUESS (confidence: low)
    int m_iCode;           // +0x90, src: GUESS (confidence: low)
};

void BoneEventTrigger_0084cfe0::Read(const XmlNode_00486670* pkNode)
{
    TimingData_004864a0::Read(pkNode);
    if (!ReadAttributeText_0084cdb0((const XmlReader_0047a6d0*)pkNode, g_szText_009ca5d8, m_szEvent, 0x40))
        m_szEvent[0] = 0;
    if (!ReadAttributeText_0084ce50((const XmlReader_0047a6d0*)pkNode, g_szText_009ca5e0, m_szBone, 0x20))
        m_szBone[0] = 0;
    const XmlNode_004134d0* pkValues = (const XmlNode_004134d0*)pkNode;
    pkValues->ReadAttribute(&m_iCode, g_szText_009ca5e8, 2);
    int iTrack = 0;
    pkValues->ReadAttribute(&iTrack, g_szText_009ca5ec, 5);
    m_kTrack.SetIndex(iTrack);
    int iTier = -1;
    pkValues->ReadAttribute(&iTier, g_szText_009ca5f4, 4);
    m_ucTier = (unsigned char)iTier;
}

void BoneEventTrigger_0084cfe0::Write(XmlNode_00486670* pkNode)
{
    TimingData_004864a0::Write(pkNode);
    ((XmlElementRef_00479720*)pkNode)->AddAttribute(g_szText_009ca5fc, 5, m_szEvent);
    ((XmlElementRef_00479720*)pkNode)->AddAttribute(g_szText_009ca604, 4, m_szBone);
    pkNode->SetAttribute(g_szText_009ca60c, 2, m_iCode);
    pkNode->SetAttribute(g_szText_009ca610, 5, (&m_kTrack)->GetIndex());
    pkNode->SetAttribute(g_szText_009ca618, 4, m_ucTier);
}

void EventTrigger_0084d460::Read(const XmlNode_00486670* pkNode)
{
    TimingData_004864a0::Read(pkNode);
    if (!ReadAttributeText_0084cdb0((const XmlReader_0047a6d0*)pkNode, g_szText_009ca6fc, m_szEvent, 0x40))
        m_szEvent[0] = 0;
    const XmlNode_004134d0* pkValues = (const XmlNode_004134d0*)pkNode;
    pkValues->ReadAttribute(&m_iCode, g_szText_009ca704, 2);
    int iTrack = 0;
    pkValues->ReadAttribute(&iTrack, g_szText_009ca708, 5);
    m_kTrack.SetIndex(iTrack);
    int iTier = -1;
    pkValues->ReadAttribute(&iTier, g_szText_009ca710, 4);
    m_ucTier = (unsigned char)iTier;
}

void EventTrigger_0084d460::Write(XmlNode_00486670* pkNode)
{
    TimingData_004864a0::Write(pkNode);
    ((XmlElementRef_00479720*)pkNode)->AddAttribute(g_szText_009ca718, 5, m_szEvent);
    pkNode->SetAttribute(g_szText_009ca720, 2, m_iCode);
    pkNode->SetAttribute(g_szText_009ca724, 5, (&m_kTrack)->GetIndex());
    pkNode->SetAttribute(g_szText_009ca72c, 4, m_ucTier);
}
