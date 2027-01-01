#include "HandlerSet_0078cbb0.h"

// src: GUESS (confidence: medium) [0x00b26170]
extern unsigned int g_auiRemap_00b26170[142];
// src: GUESS (confidence: low)
struct Event_0078cac0
{
    // src: GUESS (confidence: low)
    char m_ac00[8];
    // src: GUESS (confidence: medium)
    unsigned int m_uiKey;
};

void HandlerSet_0078cbb0::OnEvent_0078cac0(int iArg)
{
    unsigned int uiKey = ((const Event_0078cac0*)iArg)->m_uiKey;
    if (uiKey < 142)
        uiKey = g_auiRemap_00b26170[uiKey];
    if (m_kEvents.find(uiKey) == m_kEvents.end())
        return;

    const int iNext = (int)uiKey;
    if (m_kQueue.Empty() || m_kQueue.GetLast() != (int)uiKey)
        m_kQueue.Push(iNext);
}
