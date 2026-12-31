// c5d-cflags: -/EHsc
// Functions that the game core calls through the interface object of Civ5AppIFace.cpp: values of the engine's owner,
// messages, sound volumes and the creation of the engine.
#include <windows.h>

// The owner of the engine and of the window.
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    int m_i000;
    bool m_b004;
    char m_ac005[0x7b];
    int m_iFullScreenWidth;    // +0x80, src: GUESS (confidence: low)
    int m_iFullScreenHeight;   // +0x84, src: GUESS (confidence: low)
    int m_iWindowWidth;        // +0x88, src: GUESS (confidence: low)
    int m_iWindowHeight;       // +0x8c, src: GUESS (confidence: low)
    char m_c090;
    bool m_bFullScreen;        // +0x91, src: GUESS (confidence: low)
    char m_ac092[0x8a6];
    unsigned int m_bFlag0 : 1;  // +0x938
    unsigned int m_uiFlags1 : 4;
    unsigned int m_bFlag5 : 1;
    unsigned int m_uiFlags6 : 26;
    int m_i93c;
    unsigned int m_uiOther : 10;  // +0x940
    unsigned int m_bSound : 1;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low) [0x007caf60]
void CheckTurnSlice_007caf60();
// src: GUESS (confidence: low)
class Host_005e88c0
{
public:
    // src: GUESS (confidence: low) [0x007d96b0]
    void Frame(float fSeconds);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_005e88c0* g_netHost_02c712e4;

// src: GUESS (confidence: medium) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iAlign);

// src: GUESS (confidence: low)
class AppInterface_0049fb30
{
public:
    // src: GUESS (confidence: low) [0x0049fb30]
    int GetFlag0();
};

int AppInterface_0049fb30::GetFlag0()
{
    return g_pEngineOwner_0076c1c0->m_bFlag0;
}

