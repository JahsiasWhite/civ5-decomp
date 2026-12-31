// c5d-cflags: -/EHsc +/GS-
// c5d-pch: string
// Goes into a new game from the setup screen: picks a map script when the player asked for any, and starts the host.
#include <stdlib.h>
#include <string>

// src: GUESS (confidence: low)
class Class_0051e6d0
{
public:
    // src: GUESS (confidence: low) [0x00665520]
    void SetVal(char cValue);
};
// src: GUESS (confidence: medium)
struct EngineOwner_0076c1c0
{
    char m_ac000[0xd0];        // src: GUESS (confidence: low)
    Class_0051e6d0* m_pkFlag;  // src: GUESS (confidence: low)
};
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;  // src: GUESS (confidence: high) [0x00b49338]
// src: GUESS (confidence: low)
class App_00494fd0
{
public:
    // src: GUESS (confidence: low) [0x00494fd0]
    void KeepGameSetup();
};
// src: GUESS (confidence: low)
class UIManager
{
public:
    // src: GUESS (confidence: low) [0x00683bc0]
    void PopAllInterrupts();
};
// src: GUESS (confidence: low)
class UIManager_004d3970;
extern UIManager_004d3970* g_pUI_004d3970;  // src: GUESS (confidence: low) [0x02c5941c]
// Three of the map scripts' names; the original has each of them more than once.
// src: EXE [0x0094f128]
extern const char g_szPangaea_0094f128[];
// src: EXE [0x0094f140]
extern const char g_szContinents_0094f140[];
// src: EXE [0x0094f15c]
extern const char g_szArchipelago_0094f15c[];
extern const char g_szText_00a13f97[];      // src: GUESS (confidence: low) [0x00a13f97]

// src: GUESS (confidence: low)
class Game_004d3a90
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall v02(); virtual void __stdcall v03(); virtual void __stdcall v04();
    // src: GUESS (confidence: low)
    virtual void __stdcall v05(); virtual void __stdcall v06(); virtual void __stdcall v07();
    // src: GUESS (confidence: low)
    virtual void __stdcall v08(); virtual void __stdcall v09(); virtual void __stdcall v0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b(); virtual void __stdcall v0c(); virtual void __stdcall v0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e(); virtual void __stdcall v0f(); virtual void __stdcall v10();
    // src: GUESS (confidence: low)
    virtual void __stdcall v11(); virtual void __stdcall v12(); virtual void __stdcall v13();
    // src: GUESS (confidence: low)
    virtual void __stdcall v14(); virtual void __stdcall v15(); virtual void __stdcall v16();
    // src: GUESS (confidence: low)
    virtual void __stdcall v17(); virtual void __stdcall v18(); virtual void __stdcall v19();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1a(); virtual void __stdcall v1b(); virtual void __stdcall v1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1d(); virtual void __stdcall v1e(); virtual void __stdcall v1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v20(); virtual void __stdcall v21(); virtual void __stdcall v22();
    // src: GUESS (confidence: low)
    virtual void __stdcall v23(); virtual void __stdcall v24(); virtual void __stdcall v25();
    // src: GUESS (confidence: low)
    virtual void __stdcall v26(); virtual void __stdcall v27(); virtual void __stdcall v28();
    // src: GUESS (confidence: low)
    virtual void __stdcall v29(); virtual void __stdcall v2a(); virtual void __stdcall v2b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2c(); virtual void __stdcall v2d();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsSetupKept();
};
// src: GUESS (confidence: low)
class GameSetup_004d3a90
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall v02(); virtual void __stdcall v03(); virtual void __stdcall v04();
    // src: GUESS (confidence: low)
    virtual void __stdcall v05(); virtual void __stdcall v06(); virtual void __stdcall v07();
    // src: GUESS (confidence: low)
    virtual void __stdcall v08(); virtual void __stdcall v09(); virtual void __stdcall v0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b(); virtual void __stdcall v0c(); virtual void __stdcall v0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e(); virtual void __stdcall v0f(); virtual void __stdcall v10();
    // src: GUESS (confidence: low)
    virtual void __stdcall v11(); virtual void __stdcall v12(); virtual void __stdcall v13();
    // src: GUESS (confidence: low)
    virtual void __stdcall v14(); virtual void __stdcall v15(); virtual void __stdcall v16();
    // src: GUESS (confidence: low)
    virtual void __stdcall v17(); virtual void __stdcall v18(); virtual void __stdcall v19();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1a(); virtual void __stdcall v1b(); virtual void __stdcall v1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1d(); virtual void __stdcall v1e(); virtual void __stdcall v1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v20(); virtual void __stdcall v21(); virtual void __stdcall v22();
    // src: GUESS (confidence: low)
    virtual void __stdcall v23(); virtual void __stdcall v24(); virtual void __stdcall v25();
    // src: GUESS (confidence: low)
    virtual void __stdcall v26(); virtual void __stdcall v27(); virtual void __stdcall v28();
    // src: GUESS (confidence: low)
    virtual void __stdcall v29(); virtual void __stdcall v2a(); virtual void __stdcall v2b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2c(); virtual void __stdcall v2d(); virtual void __stdcall v2e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2f(); virtual void __stdcall v30(); virtual void __stdcall v31();
    // src: GUESS (confidence: low)
    virtual void __stdcall v32(); virtual void __stdcall v33(); virtual void __stdcall v34();
    // src: GUESS (confidence: low)
    virtual void __stdcall v35(); virtual void __stdcall v36(); virtual void __stdcall v37();
    // src: GUESS (confidence: low)
    virtual void __stdcall v38(); virtual void __stdcall v39(); virtual void __stdcall v3a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3b(); virtual void __stdcall v3c(); virtual void __stdcall v3d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3e(); virtual void __stdcall v3f(); virtual void __stdcall v40();
    // src: GUESS (confidence: low)
    virtual void __stdcall v41(); virtual void __stdcall v42(); virtual void __stdcall v43();
    // src: GUESS (confidence: low)
    virtual void __stdcall v44(); virtual void __stdcall v45(); virtual void __stdcall v46();
    // src: GUESS (confidence: low)
    virtual void __stdcall v47(); virtual void __stdcall v48(); virtual void __stdcall v49();
    // src: GUESS (confidence: low)
    virtual void __stdcall v4a(); virtual void __stdcall v4b(); virtual void __stdcall v4c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v4d(); virtual void __stdcall v4e(); virtual void __stdcall v4f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v50(); virtual void __stdcall v51(); virtual void __stdcall v52();
    // src: GUESS (confidence: low)
    virtual void __stdcall v53(); virtual void __stdcall v54(); virtual void __stdcall v55();
    // src: GUESS (confidence: low)
    virtual void __stdcall v56(); virtual void __stdcall v57();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsRandomMapScript();
    // src: GUESS (confidence: low)
    virtual void __stdcall v59(); virtual void __stdcall v5a(); virtual void __stdcall v5b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v5c(); virtual void __stdcall v5d(); virtual void __stdcall v5e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v5f(); virtual void __stdcall v60(); virtual void __stdcall v61();
    // src: GUESS (confidence: low)
    virtual void __stdcall v62(); virtual void __stdcall v63(); virtual void __stdcall v64();
    // src: GUESS (confidence: low)
    virtual void __stdcall v65(); virtual void __stdcall v66(); virtual void __stdcall v67();
    // src: GUESS (confidence: low)
    virtual void __stdcall v68(); virtual void __stdcall v69(); virtual void __stdcall v6a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v6b(); virtual void __stdcall v6c(); virtual void __stdcall v6d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v6e(); virtual void __stdcall v6f(); virtual void __stdcall v70();
    // src: GUESS (confidence: low)
    virtual void __stdcall v71(); virtual void __stdcall v72(); virtual void __stdcall v73();
    // src: GUESS (confidence: low)
    virtual void __stdcall v74(); virtual void __stdcall v75(); virtual void __stdcall v76();
    // src: GUESS (confidence: low)
    virtual void __stdcall v77(); virtual void __stdcall v78(); virtual void __stdcall v79();
    // src: GUESS (confidence: low)
    virtual void __stdcall v7a(); virtual void __stdcall v7b(); virtual void __stdcall v7c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v7d(); virtual void __stdcall v7e(); virtual void __stdcall v7f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v80(); virtual void __stdcall v81(); virtual void __stdcall v82();
    // src: GUESS (confidence: low)
    virtual void __stdcall v83(); virtual void __stdcall v84(); virtual void __stdcall v85();
    // src: GUESS (confidence: low)
    virtual void __stdcall v86(); virtual void __stdcall v87(); virtual void __stdcall v88();
    // src: GUESS (confidence: low)
    virtual void __stdcall v89(); virtual void __stdcall v8a(); virtual void __stdcall v8b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v8c(); virtual void __stdcall v8d(); virtual void __stdcall v8e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v8f(); virtual void __stdcall v90(); virtual void __stdcall v91();
    // src: GUESS (confidence: low)
    virtual void __stdcall v92(); virtual void __stdcall v93(); virtual void __stdcall v94();
    // src: GUESS (confidence: low)
    virtual void __stdcall v95(); virtual void __stdcall v96(); virtual void __stdcall v97();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetMapScript(const std::string& strScript);
};
// src: GUESS (confidence: medium)
struct Handle_0042c640
{
    // src: GUESS (confidence: medium)
    Handle_0042c640(const Handle_0042c640& kOther);
    // src: GUESS (confidence: medium)
    __forceinline ~Handle_0042c640()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: medium)
    __forceinline Game_004d3a90* Detach()
    {
        Game_004d3a90* p = m_p;
        m_p = 0;
        return p;
    }

    Game_004d3a90* m_p;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium) [0x006c7f30]
Handle_0042c640 CreateHandle_0042c640();
// src: GUESS (confidence: medium)
struct Handle_004455d0
{
    // src: GUESS (confidence: medium)
    Handle_004455d0(const Handle_004455d0& kOther);
    // src: GUESS (confidence: medium)
    __forceinline ~Handle_004455d0()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: medium)
    __forceinline GameSetup_004d3a90* operator->() const { return m_p; }

    GameSetup_004d3a90* m_p;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium) [0x006c7ec0]
Handle_004455d0 CreateHandle_004455d0();

// src: GUESS (confidence: low)
class Event_007c5d30
{
public:
    // src: GUESS (confidence: low) [0x007c5d30]
    Event_007c5d30();

    char m_ac00[0x34];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Event_007c5d80
{
public:
    // src: GUESS (confidence: low) [0x007c5d80]
    virtual ~Event_007c5d80();
};
// The message that the game starts; its constructor and its destructor are known by two names.
// src: GUESS (confidence: low)
class StartEvent_004d3a90 : public Event_007c5d30
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~StartEvent_004d3a90() { ((Event_007c5d80*)this)->Event_007c5d80::~Event_007c5d80(); }
};
// src: GUESS (confidence: low)
class Host_004976c0
{
public:
    // src: GUESS (confidence: low) [0x007d79a0]
    int Prepare(int iKind);
};
extern Host_004976c0* g_pHost_004976c0;  // src: GUESS (confidence: low) [0x02c712e4]
// src: GUESS (confidence: low)
class Host_005e88c0
{
public:
    // src: GUESS (confidence: low) [0x007d3080]
    void VirtualCall(int iMessage);
};
// src: GUESS (confidence: low)
class Starter_007d4940
{
public:
    // src: GUESS (confidence: low) [0x007d4940]
    void Start();
};

// src: GUESS (confidence: low)
class SetupScreen_004d3a90
{
public:
    // src: GUESS (confidence: low) [0x004d3a90]
    void OnStartGame(int iUnused);
};

void SetupScreen_004d3a90::OnStartGame(int iUnused)
{
    g_pEngineOwner_0076c1c0->m_pkFlag->SetVal(0);
    Game_004d3a90* pGame = CreateHandle_0042c640().Detach();
    if (!pGame->IsSetupKept())
        ((App_00494fd0*)g_pEngineOwner_0076c1c0)->KeepGameSetup();
    ((UIManager*)g_pUI_004d3970)->PopAllInterrupts();
    const bool bRandom = CreateHandle_004455d0()->IsRandomMapScript();
    if (bRandom)
    {
        const char* aszScripts[4] = {g_szPangaea_0094f128, g_szContinents_0094f140, g_szArchipelago_0094f15c,
                                     "Assets/Maps/Fractal.lua"};
        const char* szScript = aszScripts[rand() % 4];
        const std::string strScript(szScript != 0 ? szScript : g_szText_00a13f97);
        CreateHandle_004455d0()->SetMapScript(strScript);
    }
    if (g_pHost_004976c0->Prepare(0) == 1)
    {
        StartEvent_004d3a90 kEvent;
        ((Host_005e88c0*)g_pHost_004976c0)->VirtualCall((int)&kEvent);
        ((Starter_007d4940*)g_pHost_004976c0)->Start();
    }
    pGame->Release();
}
