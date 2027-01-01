// c5d-cflags: -/GL
#include "Sender_007ac700.h"

// The path index is unsigned. VC9 folds both packet overloads into the same function.
// src: GUESS (confidence: medium) [0x007ab0c0]
void Sender_007ab0c0::Send(const char* szName, const int& iFirst, const unsigned int& uiSecond, const float& fThird)
{
    SendValue(szName, iFirst, uiSecond, fThird);
}

// src: EXE [0x009aa104]
extern const char g_szOnStateEntered_009aa104[];
// src: EXE [0x009aa114]
extern const char g_szPathValueUpdate_009aa114[];

// src: GUESS (confidence: medium)
struct StateEntered_007ab550
{
    // src: GUESS (confidence: low)
    char m_ac00[0xc];
    // src: GUESS (confidence: low)
    const char* m_szState;
    // src: GUESS (confidence: medium)
    int m_iPath;
    // src: GUESS (confidence: low)
    char m_ac14[4];
    // src: GUESS (confidence: high)
    float m_afValues[9];
};

void Sender_007ac700::OnEvent3c(int iEvent)
{
    const StateEntered_007ab550& kEvent = *reinterpret_cast<const StateEntered_007ab550*>(iEvent);
    Send(g_szOnStateEntered_009aa104, kEvent.m_szState, kEvent.m_iPath);
    for (unsigned int i = 0; i < sizeof(kEvent.m_afValues) / sizeof(float); ++i)
        Send(g_szPathValueUpdate_009aa114, kEvent.m_iPath, i, kEvent.m_afValues[i]);
}
