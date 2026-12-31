// c5d-cflags: -/EHsc
// Each switches the three message systems to the object's own context, writes one entry, and switches back.
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x0079d980]
void* AllocTrace_0079d980();
// src: GUESS (confidence: low) [0x0079d9e0]
void* AllocTrace_0079d9e0();

// src: GUESS (confidence: low)
class ContextScope_0079dc30
{
public:
    // src: GUESS (confidence: low)
    __forceinline ContextScope_0079dc30(int iContext)
        : m_iOld1(g_kMessageHandlers_01893980.m_iCurrent)
        , m_iOld2(g_kMessageHandlers_02894a00.m_iCurrent)
        , m_iOld3(g_kMessageHandlers_02895780.m_iCurrent)
    {
        g_kMessageHandlers_01893980.m_iCurrent = iContext;
        g_kMessageHandlers_02894a00.m_iCurrent = iContext;
        g_kMessageHandlers_02895780.m_iCurrent = iContext;
    }
    // src: GUESS (confidence: low)
    __forceinline ~ContextScope_0079dc30()
    {
        g_kMessageHandlers_02894a00.m_iCurrent = m_iOld2;
        g_kMessageHandlers_01893980.m_iCurrent = m_iOld1;
        g_kMessageHandlers_02895780.m_iCurrent = m_iOld3;
    }

private:
    int m_iOld1;  // src: GUESS (confidence: low)
    int m_iOld2;  // src: GUESS (confidence: low)
    int m_iOld3;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_0079dc30
{
public:
    // src: GUESS (confidence: low) [0x0079dc30]
    void WriteTrace();

    char m_ac00[0x424];  // src: GUESS (confidence: low)
    int m_iContext;      // src: GUESS (confidence: low)
};
void Object_0079dc30::WriteTrace()
{
    ContextScope_0079dc30 kScope(m_iContext);
    AllocTrace_0079d980();
}
// src: GUESS (confidence: low)
class Object_0079dcf0
{
public:
    // src: GUESS (confidence: low) [0x0079dcf0]
    void WriteTrace();

    char m_ac00[0x424];  // src: GUESS (confidence: low)
    int m_iContext;      // src: GUESS (confidence: low)
};
void Object_0079dcf0::WriteTrace()
{
    ContextScope_0079dc30 kScope(m_iContext);
    AllocTrace_0079d9e0();
}
// src: GUESS (confidence: low)
class FormationLink_007ae100
{
public:
    // src: GUESS (confidence: low) [0x007ab750]
    void OnReloadEffects_007ab750();

    char m_ac00[0x24e54];  // src: GUESS (confidence: low)
    int m_iContext;        // src: GUESS (confidence: low)
};
void FormationLink_007ae100::OnReloadEffects_007ab750()
{
    ContextScope_0079dc30 kScope(m_iContext);
    AllocTrace_0079d9e0();
}
