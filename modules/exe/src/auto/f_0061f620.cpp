// c5d-cflags: -/EHsc -/GL
// Sends the thing of the message one message per formation: its settings and its name. While events are held back the
// message waits.

#include <string.h>

// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_00620b60;
// src: GUESS (confidence: low)
struct Handler_0061f120
{
    // src: GUESS (confidence: low)
    typedef void (HandlerSet_00620b60::*Callback)(int);
    // src: GUESS (confidence: low)
    __forceinline Handler_0061f120(HandlerSet_00620b60* pkObject, Callback pfnCallback)
    {
        m_pfnCallback = pfnCallback;
        m_pkObject = pkObject;
    }
    HandlerSet_00620b60* m_pkObject;  // src: GUESS (confidence: low)
    Callback m_pfnCallback;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0061f120
{
public:
    // src: GUESS (confidence: low) [0x0064b6d0]
    void Add(int iItem, const Handler_0061f120& kHandler, int iPool);
    char m_ac00[0x10];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct StateBlock_00615cc0
{
    int m_ai[17];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageBody1f_0061f170
{
    int m_iId;  // src: GUESS (confidence: low)
    char m_szName[0x20];  // src: GUESS (confidence: low)
    StateBlock_00615cc0 m_kState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MessageQueue_007d2800
{
public:
    // src: GUESS (confidence: low) [0x0061f170]
    MessageBody1f_0061f170* PushMessage1f();
};
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
    char m_ac00[0x28];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895008]
extern MessageQueue_005d9d50 g_msgQueues_02895008[];
// src: GUESS (confidence: low)
struct MessageHandlers_02894a00
{
    int m_iCurrent;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02894a00]
extern MessageHandlers_02894a00 g_kMessageHandlers_02894a00;
// The states and the names of all formations.
// src: GUESS (confidence: low)
class PairReset_00404990
{
public:
    StateBlock_00615cc0* m_pkStates;  // src: GUESS (confidence: low)
    unsigned int m_uiStates;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    char (*m_pacNames)[0x20];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a33f80]
extern PairReset_00404990 g_kFormations_00a33f80;

// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x0061f620]
    void OnEvent_0061f620(int iArg);

private:
    char m_ac00[0x118];  // src: GUESS (confidence: low)
    Queue_0061f120 m_kQueue;  // src: GUESS (confidence: low)
    unsigned int m_bHold : 1;  // src: GUESS (confidence: low)
};

void HandlerSet_00620b60::OnEvent_0061f620(int iArg)
{
    if (m_bHold)
    {
        m_kQueue.Add(iArg, Handler_0061f120(this, &HandlerSet_00620b60::OnEvent_0061f620), 0);
        return;
    }
    for (unsigned int i = 0; i < g_kFormations_00a33f80.m_uiStates; ++i)
    {
        MessageBody1f_0061f170* pkMessage =
            ((MessageQueue_007d2800*)&g_msgQueues_02895008[g_kMessageHandlers_02894a00.m_iCurrent])->PushMessage1f();
        pkMessage->m_kState = g_kFormations_00a33f80.m_pkStates[i];
        strcpy_s(pkMessage->m_szName, sizeof(pkMessage->m_szName), g_kFormations_00a33f80.m_pacNames[i]);
        pkMessage->m_iId = *(const int*)iArg;
    }
}
