// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The table of a formation's numbers, as the unit viewer uses it: the readers of two whole numbers, the calls through a
// table entry, the command that changes one number, and the calls that unpack a command's arguments.
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct ScopedValue_007ab4d0
{
    ScopedValue_007ab4d0(int& riTarget, int iValue) : m_riTarget(riTarget), m_iPrevious(riTarget) { riTarget = iValue; }
    ~ScopedValue_007ab4d0() { m_riTarget = m_iPrevious; }
    int& m_riTarget;  // src: GUESS (confidence: low)
    int m_iPrevious;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HandlerScope_007ab4d0
{
    explicit __forceinline HandlerScope_007ab4d0(int iHandler)
        : m_kFirst(g_kMessageHandlers_01893980.m_iCurrent, iHandler),
          m_kSecond(g_kMessageHandlers_02894a00.m_iCurrent, iHandler),
          m_kThird(g_kMessageHandlers_02895780.m_iCurrent, iHandler)
    {
    }
    ScopedValue_007ab4d0 m_kFirst;  // src: GUESS (confidence: low)
    ScopedValue_007ab4d0 m_kSecond;  // src: GUESS (confidence: low)
    ScopedValue_007ab4d0 m_kThird;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Properties_007ad790
{
    unsigned int m_ui00;  // src: GUESS (confidence: low)
    unsigned int m_ui04;  // src: GUESS (confidence: low)
    int m_ai08[15];       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007aab10]
float Read00_007aab10(const Properties_007ad790* pkProperties);
// src: GUESS (confidence: low) [0x007aab60]
float Read01_007aab60(const Properties_007ad790* pkProperties);
// Stands for the function whose address it is called on.
// src: GUESS (confidence: low)
class PropertyFunction_007ab5c0
{
public:
    // src: GUESS (confidence: low) [0x007ab5c0]
    float CallRead_007ab5c0(const Properties_007ad790* pkProperties);
    // src: GUESS (confidence: low) [0x007ab5e0]
    void CallWrite_007ab5e0(Properties_007ad790* pkProperties, float fValue);
};
// src: GUESS (confidence: low)
struct Property_007ab4d0
{
    // src: GUESS (confidence: low)
    PropertyFunction_007ab5c0* m_pkWrite;
    void (PropertyFunction_007ab5c0::*m_pfnWrite)(Properties_007ad790* pkProperties,
          float fValue);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_ai08[6];
};
// src: GUESS (confidence: low) [0x00b28190]
extern Property_007ab4d0 g_akWriters_00b28190[];
// src: GUESS (confidence: low)
struct CommandArgs_0079da40
{
    const char* m_pcData;   // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CommandHandler_007a6700
{
public:
    // src: GUESS (confidence: low) [0x007a6700]
    void InvokeCommand_007a6700(void (CommandHandler_007a6700::*pfnHandler)(int iValue), CommandArgs_0079da40* pkArgs);
    // src: GUESS (confidence: low) [0x007a9ff0]
    void InvokeCommand_007a9ff0(void (CommandHandler_007a6700::*pfnHandler)(bool bValue), CommandArgs_0079da40* pkArgs);
};
// src: GUESS (confidence: low)
class FormationLink_007ae100
{
public:
    // src: GUESS (confidence: low) [0x007ab4d0]
    void OnSetUnitFormationProperty_007ab4d0(unsigned int uiProperty, float fValue);

private:
    char m_ac00000[0x24dec];            // src: GUESS (confidence: low)
    bool m_bModified;                   // src: GUESS (confidence: low)
    char m_ac24ded[0x23];               // src: GUESS (confidence: low)
    Properties_007ad790 m_kProperties;  // src: GUESS (confidence: low)
    int m_iContext;                     // src: GUESS (confidence: low)
};

void CommandHandler_007a6700::InvokeCommand_007a6700(void (CommandHandler_007a6700::*pfnHandler)(int iValue),
                                                     CommandArgs_0079da40* pkArgs)
{
    if (pkArgs->m_uiSize < sizeof(int))
    {
        pkArgs->m_uiSize = 0;
        return;
    }
    const int iValue = *(const int*)pkArgs->m_pcData;
    pkArgs->m_uiSize -= sizeof(int);
    pkArgs->m_pcData += sizeof(int);
    (this->*pfnHandler)(iValue);
}

void CommandHandler_007a6700::InvokeCommand_007a9ff0(void (CommandHandler_007a6700::*pfnHandler)(bool bValue),
                                                     CommandArgs_0079da40* pkArgs)
{
    if (pkArgs->m_uiSize < sizeof(bool))
    {
        pkArgs->m_uiSize = 0;
        return;
    }
    const bool bValue = *(const bool*)pkArgs->m_pcData;
    pkArgs->m_pcData += sizeof(bool);
    pkArgs->m_uiSize -= sizeof(bool);
    (this->*pfnHandler)(bValue);
}

float Read00_007aab10(const Properties_007ad790* pkProperties)
{
    return (float)pkProperties->m_ui00;
}

float Read01_007aab60(const Properties_007ad790* pkProperties)
{
    return (float)pkProperties->m_ui04;
}

float PropertyFunction_007ab5c0::CallRead_007ab5c0(const Properties_007ad790* pkProperties)
{
    float (*pfnRead)(const Properties_007ad790*) = (float (*)(const Properties_007ad790*))this;
    return pfnRead(pkProperties);
}

void PropertyFunction_007ab5c0::CallWrite_007ab5e0(Properties_007ad790* pkProperties, float fValue)
{
    ((void (*)(Properties_007ad790*, float))this)(pkProperties, fValue);
}

void FormationLink_007ae100::OnSetUnitFormationProperty_007ab4d0(unsigned int uiProperty, float fValue)
{
    HandlerScope_007ab4d0 kScope(m_iContext);
    if (uiProperty < 15)
    {
        const Property_007ab4d0& kProperty = g_akWriters_00b28190[uiProperty];
        (kProperty.m_pkWrite->*kProperty.m_pfnWrite)(&m_kProperties, fValue);
        m_bModified = true;
    }
}
