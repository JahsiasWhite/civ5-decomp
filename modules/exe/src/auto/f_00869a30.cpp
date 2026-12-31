// c5d-cflags: -/EHsc
// Two conditions of the state machine that look at the entity's animation graph, and a third one's settings.
#include <stdio.h>
// Texts that the program holds more than once.
extern const char g_szText_009ccc64[];  // src: EXE [0x009ccc64]
extern const char g_szText_009ccc68[];  // src: EXE [0x009ccc68]

// src: GUESS (confidence: low)
struct Type_0048c940;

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

// src: GUESS (confidence: low)
class Writer_0048d3d0;

// src: GUESS (confidence: low)
class Order_0048d3d0
{
public:
    // src: GUESS (confidence: low) [0x0048d3d0]
    void Save(Writer_0048d3d0* pkWriter);
};

// src: GUESS (confidence: low)
class Graph_00869a30
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused0(); virtual void Unused1(); virtual void Unused2(); virtual void Unused3();
    // src: GUESS (confidence: low)
    virtual void Unused4(); virtual void Unused5(); virtual void Unused6(); virtual void Unused7();
    // src: GUESS (confidence: low)
    virtual void Unused8(); virtual void Unused9(); virtual void Unused10(); virtual void Unused11();
    // src: GUESS (confidence: low)
    virtual float GetTimeLeft();  // +0x30

    char m_ac04[0x90];  // src: GUESS (confidence: low)
    bool m_bDone;       // +0x94, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Entity_00869a30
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
    virtual Graph_00869a30* GetGraph(int iIndex);
};

// src: GUESS (confidence: low) [0x0048c940]
Type_0048c940* GetEntityType_0048c940();

// src: GUESS (confidence: low)
class FirstPart_00869a30
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused0();

    int m_i04;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class CastPart_00869a30
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused0();
    // src: GUESS (confidence: low)
    virtual void Unused1();
    // src: GUESS (confidence: low)
    virtual void Unused2();
    // src: GUESS (confidence: low)
    virtual Entity_00869a30* CastTo(Type_0048c940* pkType);
};

// src: GUESS (confidence: low)
class Context_00869a30 : public FirstPart_00869a30, public CastPart_00869a30
{
};

// src: GUESS (confidence: low)
inline Entity_00869a30* GetEntity_00869a30(CastPart_00869a30* pkObject)
{
    return pkObject ? pkObject->CastTo(GetEntityType_0048c940()) : 0;
}

// src: GUESS (confidence: low)
class DoneCondition_00869a30
{
public:
    // src: GUESS (confidence: low) [0x00869a30]
    bool Test(Context_00869a30* pkContext);
};

// src: GUESS (confidence: low)
class TimeCondition_00869bb0 : public Order_0048d3d0
{
public:
    // src: GUESS (confidence: low) [0x00869bb0]
    void Read(const XmlNode_004134d0* pkNode);
    // src: GUESS (confidence: low) [0x00869c40]
    int Test(Context_00869a30* pkContext);

private:
    int m_ai00[6];           // src: GUESS (confidence: low)
    unsigned short m_usCode; // +0x18, src: GUESS (confidence: low)
    float m_fValue;          // +0x1c, src: GUESS (confidence: low)
    float m_fTime;           // +0x20, src: GUESS (confidence: low)
};

bool DoneCondition_00869a30::Test(Context_00869a30* pkContext)
{
    return GetEntity_00869a30(pkContext)->GetGraph(0)->m_bDone;
}

void TimeCondition_00869bb0::Read(const XmlNode_004134d0* pkNode)
{
    Save((Writer_0048d3d0*)pkNode);
    int iCode = 0;
    pkNode->ReadAttribute(&iCode, g_szText_009ccc64, 2);
    ((const XmlNode_004865e0*)pkNode)->ReadAttribute(&m_fValue, g_szText_009ccc68, 5);
    m_usCode = (unsigned short)iCode;
}

int TimeCondition_00869bb0::Test(Context_00869a30* pkContext)
{
    if (GetEntity_00869a30(pkContext)->GetGraph(0)->GetTimeLeft() > m_fTime)
        return 1;
    return 0;
}
