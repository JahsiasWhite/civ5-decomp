// c5d-cflags: -/EHsc -/arch:SSE2
// Reads a timeline trigger that moves something along a curve from XML; it is written in f_00862e70.cpp.
// Texts that the program holds more than once.
extern const char g_szText_009cbc14[];  // "id"; src: EXE [0x009cbc14]
extern const char g_szText_009cbc18[];  // "refid"; src: EXE [0x009cbc18]
extern const char g_szText_009cbc20[];  // "tangent.x"; src: EXE [0x009cbc20]
extern const char g_szText_009cbc2c[];  // "tangent.y"; src: EXE [0x009cbc2c]
extern const char g_szText_009cbc38[];  // "tangent.z"; src: EXE [0x009cbc38]
extern const char g_szText_009cbc44[];  // "speed"; src: EXE [0x009cbc44]
extern const char g_szText_009cbc4c[];  // "track"; src: EXE [0x009cbc4c]
extern const char g_szText_009cbc54[];  // "tier"; src: EXE [0x009cbc54]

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
class CurveTrigger_00863340 : public TimingData_004864a0
{
public:
    // src: GUESS (confidence: low) [0x00863270]
    void Read(const XmlNode_00486670* pkNode);

    int m_iCode;           // +0x20, src: GUESS (confidence: low)
    int m_iReference;      // src: GUESS (confidence: low)
    float m_afTangent[3];  // +0x28, src: GUESS (confidence: low)
    float m_fSpeed;        // +0x34, src: GUESS (confidence: low)
};

void CurveTrigger_00863340::Read(const XmlNode_00486670* pkNode)
{
    TimingData_004864a0::Read(pkNode);
    const XmlNode_004134d0* pkValues = (const XmlNode_004134d0*)pkNode;
    const XmlNode_004865e0* pkFloats = (const XmlNode_004865e0*)pkNode;
    pkValues->ReadAttribute(&m_iCode, g_szText_009cbc14, 2);
    pkValues->ReadAttribute(&m_iReference, g_szText_009cbc18, 5);
    pkFloats->ReadAttribute(&m_afTangent[0], g_szText_009cbc20, 9);
    pkFloats->ReadAttribute(&m_afTangent[1], g_szText_009cbc2c, 9);
    pkFloats->ReadAttribute(&m_afTangent[2], g_szText_009cbc38, 9);
    pkFloats->ReadAttribute(&m_fSpeed, g_szText_009cbc44, 5);
    int iTrack = 0;
    pkValues->ReadAttribute(&iTrack, g_szText_009cbc4c, 5);
    m_kTrack.SetIndex(iTrack);
    int iTier = -1;
    pkValues->ReadAttribute(&iTier, g_szText_009cbc54, 4);
    m_ucTier = (unsigned char)iTier;
}
