// c5d-cflags: -/EHsc -/GL
// Reads a sound trigger from its XML element, then notes the hash of its name and the number of its sound.

#include <string.h>

// src: GUESS (confidence: low)
class XmlNode_00486670;
// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* pucData, unsigned int uiLength, unsigned int uiCrc) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;
// src: GUESS (confidence: low)
class Sounds_0078fbb0
{
public:
    // src: GUESS (confidence: low) [0x0078fbb0]
    unsigned int Register(const char* szFile);
};
// src: GUESS (confidence: low)
class Switch_0078fba0;
// src: GUESS (confidence: low) [0x00b26760]
extern Switch_0078fba0 g_kObject_00b26760;
// src: GUESS (confidence: low)
class NameA_0064d9c0
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual void V03();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V05();
    // src: GUESS (confidence: low)
    virtual const char* GetText();
    int m_ai04[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NameB_0064d9c0
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual const char* GetText();
    int m_ai04[28];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class EventTrigger_0084d460
{
public:
    // src: GUESS (confidence: low) [0x0084d460]
    void Read(const XmlNode_00486670* pkNode);
};
// src: GUESS (confidence: low)
__forceinline unsigned int Hash_0064d9c0(const char* szText)
{
    return g_kCrc32_00b48858.Update((const unsigned char*)szText, szText != 0 ? strlen(szText) : 0, 0xffffffff);
}
// src: GUESS (confidence: low)
class cvSoundTrigger_0064d9c0 : public EventTrigger_0084d460
{
public:
    // src: GUESS (confidence: low) [0x0064d9c0]
    void Read_0064d9c0(const XmlNode_00486670* pkNode);

private:
    char m_ac00[0x14];  // src: GUESS (confidence: low)
    NameA_0064d9c0 m_kName;  // src: GUESS (confidence: low)
    NameB_0064d9c0 m_kFile;  // src: GUESS (confidence: low)
    unsigned int m_uiName;  // src: GUESS (confidence: low)
    unsigned int m_uiSound;  // src: GUESS (confidence: low)
};

void cvSoundTrigger_0064d9c0::Read_0064d9c0(const XmlNode_00486670* pkNode)
{
    Read(pkNode);
    m_uiName = Hash_0064d9c0(m_kName.GetText());
    m_uiSound = ((Sounds_0078fbb0&)g_kObject_00b26760).Register(m_kFile.GetText());
}
