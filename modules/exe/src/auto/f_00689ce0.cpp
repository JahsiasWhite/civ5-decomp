// c5d-cflags: -/EHsc -/GL
// A net-session event: when the filter shows the plot the event is about, posts the plot and the event's flag to
// handler 88 of the current context.
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct Position_00689b50
{
    // src: GUESS (confidence: low)
    __forceinline Position_00689b50() : m_sX(0), m_sY(0) {}
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Filter_00689b50
{
public:
    // src: GUESS (confidence: low) [0x00689b50]
    bool IsShown(Position_00689b50 kPosition);
};
// src: GUESS (confidence: low)
struct Event_00689ce0
{
    int m_i00;                      // src: GUESS (confidence: low)
    Position_00689b50 m_kPosition;  // src: GUESS (confidence: low)
    char m_cShown;                  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_00689ce0
{
    Position_00689b50 m_kPosition;  // src: GUESS (confidence: low)
    bool m_bShown;                  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Poster_0068b2e0 : public Filter_00689b50
{
public:
    // src: GUESS (confidence: low) [0x00689ce0]
    void OnEvent_00689ce0(int iArg);
};

void Poster_0068b2e0::OnEvent_00689ce0(int iArg)
{
    Message_00689ce0 kMessage;
    const Event_00689ce0* pEvent = reinterpret_cast<const Event_00689ce0*>(iArg);
    if (IsShown(pEvent->m_kPosition))
    {
        kMessage.m_kPosition = pEvent->m_kPosition;
        kMessage.m_bShown = pEvent->m_cShown != 0;
        MessageHandler& kHandler =
            g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[88];
        kHandler.m_pfnHandle(&kMessage, kHandler.m_pContext);
    }
}
