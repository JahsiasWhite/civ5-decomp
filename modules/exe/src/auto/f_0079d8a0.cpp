// c5d-cflags: -/EHsc -/GL
// Sends a message for every effect of a list, each with its name and a number.
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct PacketBuffer_007d9a10;
// src: GUESS (confidence: low)
class PacketWriter_007d9a10
{
public:
    // src: GUESS (confidence: low) [0x004220a0]
    PacketWriter_007d9a10(PacketBuffer_007d9a10* pkBuffer, unsigned short usSize);
    // src: GUESS (confidence: low)
    __forceinline ~PacketWriter_007d9a10() { Flush(); }
    // src: GUESS (confidence: low) [0x00420b70]
    bool WriteString(const char* szText);
    // src: GUESS (confidence: low) [0x004220e0]
    void Flush();
    // src: GUESS (confidence: low)
    __forceinline void Write(const int& iValue)
    {
        if (m_uiRemaining >= sizeof(iValue))
        {
            *(int*)m_pcCurrent = iValue;
            m_uiRemaining -= sizeof(iValue);
            m_pcCurrent += sizeof(iValue);
        }
    }

    char* m_pcCurrent;           // src: GUESS (confidence: low)
    int m_i04;                   // src: GUESS (confidence: low)
    unsigned int m_uiRemaining;  // src: GUESS (confidence: low)
    int m_i0c;                   // src: GUESS (confidence: low)
};

// Sets a global for the guard's lifetime and puts the old value back.
// src: GUESS (confidence: low)
struct ScopedValue_0079d8a0
{
    // src: GUESS (confidence: low)
    __forceinline ScopedValue_0079d8a0(int& riTarget, int iValue) : m_piTarget(&riTarget), m_iPrevious(riTarget)
    {
        riTarget = iValue;
    }
    // src: GUESS (confidence: low)
    __forceinline ~ScopedValue_0079d8a0() { *m_piTarget = m_iPrevious; }

    int* m_piTarget;  // src: GUESS (confidence: low)
    int m_iPrevious;  // src: GUESS (confidence: low)
};
// Points all three handler globals at one value while it lives.
// src: GUESS (confidence: low)
struct HandlerScope_0079d8a0
{
    // src: GUESS (confidence: low)
    __forceinline explicit HandlerScope_0079d8a0(int iHandler)
        : m_kFirst(g_kMessageHandlers_01893980.m_iCurrent, iHandler),
          m_kSecond(g_kMessageHandlers_02894a00.m_iCurrent, iHandler),
          m_kThird(g_kMessageHandlers_02895780.m_iCurrent, iHandler)
    {
    }

    ScopedValue_0079d8a0 m_kFirst;   // src: GUESS (confidence: low)
    ScopedValue_0079d8a0 m_kSecond;  // src: GUESS (confidence: low)
    ScopedValue_0079d8a0 m_kThird;   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Effect_0079d8a0
{
    const char* m_szName;  // src: GUESS (confidence: low)
    int m_iValue;          // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EffectList_0079d8a0
{
    Effect_0079d8a0 m_akEffects[32];  // src: GUESS (confidence: low)
    unsigned int m_uiCount;           // +0x100, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class EffectSender_0079d8a0
{
public:
    // src: GUESS (confidence: low) [0x0079d8a0]
    void Send(const EffectList_0079d8a0* pkList);

    int m_i00;  // src: GUESS (confidence: low)
    PacketBuffer_007d9a10* m_pkBuffer;  // src: GUESS (confidence: low)
    unsigned short m_usSize;            // src: GUESS (confidence: low)
    char m_ac0c[0x418];  // src: GUESS (confidence: low)
    int m_iHandlers;                    // +0x424, src: GUESS (confidence: low)
};

void EffectSender_0079d8a0::Send(const EffectList_0079d8a0* pkList)
{
    const HandlerScope_0079d8a0 kScope(m_iHandlers);
    for (unsigned int i = 0; i < pkList->m_uiCount; ++i)
    {
        if (m_pkBuffer)
        {
            PacketWriter_007d9a10 kWriter(m_pkBuffer, m_usSize);
            kWriter.WriteString("AddEffect");
            kWriter.WriteString(pkList->m_akEffects[i].m_szName);
            kWriter.Write(pkList->m_akEffects[i].m_iValue);
        }
    }
}
