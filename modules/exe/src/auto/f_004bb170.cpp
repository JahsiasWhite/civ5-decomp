// Takes the leader screen down: off the interface, no messages any more, and its picture given back.
// src: GUESS (confidence: low)
class Listener_00681a60
{
public:
    // src: GUESS (confidence: low)
    int m_i00;
};
// src: GUESS (confidence: low)
class GlobalState_0055bbf0
{
public:
    // src: GUESS (confidence: low) [0x00681a60]
    void RemoveListener(struct Listener_00681a60* pkListener);
};
// src: GUESS (confidence: low)
class UIManager_004d3970;
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;
// src: GUESS (confidence: low)
class Screen_006773a0
{
public:
    // src: GUESS (confidence: low) [0x006773a0]
    void Shut();
};
// src: GUESS (confidence: low)
class Panel_004bb170
{
public:
    // src: GUESS (confidence: low) [0x006bce10]
    void Shut_006bce10();
};
// src: GUESS (confidence: low)
struct Message_004bb200;
// src: GUESS (confidence: low) [0x004bacf0]
void OnMessage_004bb200(Message_004bb200* pkMessage);
// src: GUESS (confidence: low)
struct Delegate_0071f560
{
    // src: GUESS (confidence: low)
    Delegate_0071f560(void* pObject, void (*pfnCall)(Message_004bb200*))
    {
        m_pfnCall = pfnCall;
        m_pObject = pObject;
    }
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    void* m_pObject;
    // src: GUESS (confidence: low)
    void (*m_pfnCall)(Message_004bb200*);
};
// src: GUESS (confidence: low) [0x0049a510]
void Unregister_0071f560(const Delegate_0071f560& kDelegate);
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // src: GUESS (confidence: low)
    char m_ac000[0x938];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
struct Task_0044d0f0;
// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x008255b0]
    void DeleteTask(Task_0044d0f0* pkTask);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low)
class LeaderScreen_004bb170
{
public:
    // src: GUESS (confidence: low) [0x004bb170]
    void Shut();

    // src: GUESS (confidence: low)
    char m_ac000[0x10];
    // src: GUESS (confidence: low)
    char m_ac010[0x594];
    // src: GUESS (confidence: low)
    char m_ac5a4[0x178];
    // src: GUESS (confidence: low)
    Task_0044d0f0* m_pkPicture;
    // src: GUESS (confidence: low)
    bool m_bOpen;
};

// src: GUESS (confidence: low) [0x004bb170]
void LeaderScreen_004bb170::Shut()
{
    if (m_bOpen)
    {
        ((GlobalState_0055bbf0*)g_pUI_004d3970)->RemoveListener((Listener_00681a60*)m_ac5a4);
        ((GlobalState_0055bbf0*)g_pUI_004d3970)->RemoveListener((Listener_00681a60*)m_ac010);
        ((Screen_006773a0*)m_ac010)->Shut();
        ((Panel_004bb170*)m_ac5a4)->Shut_006bce10();
        Unregister_0071f560(Delegate_0071f560(this, OnMessage_004bb200));
        if ((g_pEngineOwner_0076c1c0->m_uiFlags & 1) == 0)
            g_pkTextures_0044d0f0->DeleteTask(m_pkPicture);
        m_bOpen = false;
    }
}
