// c5d-cflags: -/EHsc
// The network session: its work of every frame, which announces the expansions once the player is the host of a lobby,
// and the number of its players.
// src: GUESS (confidence: low)
struct NetId_007d6870
{
    // src: GUESS (confidence: low) [0x0042dc30]
    bool Equals(const NetId_007d6870& kOther) const;

    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lobby_00432250
{
public:
    // src: GUESS (confidence: low) [0x00432250]
    bool IsReady();
};
// src: GUESS (confidence: low)
struct Event_007c5650
{
    // src: GUESS (confidence: low) [0x007c5650]
    Event_007c5650();
    // src: GUESS (confidence: low) [0x007bfbb0]
    ~Event_007c5650();

    int m_ai00[0x10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Network_007d6870
{
public:
    // src: GUESS (confidence: low)
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    // src: GUESS (confidence: low)
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    // src: GUESS (confidence: low)
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    // src: GUESS (confidence: low)
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    // src: GUESS (confidence: low)
    virtual void v10(); virtual void v11(); virtual void v12();
    // src: GUESS (confidence: low)
    virtual void Send(Event_007c5650* pkEvent, int iFlags);  // +0x4c
    // src: GUESS (confidence: low)
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    // src: GUESS (confidence: low)
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    // src: GUESS (confidence: low)
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    // src: GUESS (confidence: low)
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    // src: GUESS (confidence: low)
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    // src: GUESS (confidence: low)
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    // src: GUESS (confidence: low)
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    // src: GUESS (confidence: low)
    virtual void v30(); virtual void v31();
    // src: GUESS (confidence: low)
    virtual bool IsConnected();  // +0xc8
    // src: GUESS (confidence: low)
    virtual int GetState();  // +0xcc
    // src: GUESS (confidence: low)
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    // src: GUESS (confidence: low)
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    // src: GUESS (confidence: low)
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    // src: GUESS (confidence: low)
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    // src: GUESS (confidence: low)
    virtual void v44(); virtual void v45();
    // src: GUESS (confidence: low)
    virtual NetId_007d6870 GetHostId();  // +0x118
    // src: GUESS (confidence: low)
    virtual void v47(); virtual void v48();
    // src: GUESS (confidence: low)
    virtual Lobby_00432250* GetLobby();  // +0x124
};
// src: GUESS (confidence: low)
class Settings_007da7e0
{
public:
    // src: GUESS (confidence: low)
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    // src: GUESS (confidence: low)
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    // src: GUESS (confidence: low)
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    // src: GUESS (confidence: low)
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    // src: GUESS (confidence: low)
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    // src: GUESS (confidence: low)
    virtual void v14(); virtual void v15(); virtual void v16();
    // src: GUESS (confidence: low)
    virtual int GetLocalPlayer();  // +0x5c
    // src: GUESS (confidence: low)
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    // src: GUESS (confidence: low)
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    // src: GUESS (confidence: low)
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    // src: GUESS (confidence: low)
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    // src: GUESS (confidence: low)
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    // src: GUESS (confidence: low)
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    // src: GUESS (confidence: low)
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    // src: GUESS (confidence: low)
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    // src: GUESS (confidence: low)
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    // src: GUESS (confidence: low)
    virtual NetId_007d6870 GetId(int iPlayer);  // +0xf0
};
// src: GUESS (confidence: low) [0x007cb690]
void* AllocTrace_007cb690();
// src: GUESS (confidence: low) [0x007da7e0]
void WriteExpansions_007da7e0(Settings_007da7e0* pkSettings, bool bUnknown);

// src: GUESS (confidence: low)
class NetSession_007d6870
{
public:
    // src: GUESS (confidence: low) [0x007d32f0]
    void AnnounceExpansions();
    // src: GUESS (confidence: low) [0x007d37d0]
    void SetTimeout_007d37d0(float fSeconds);
    // src: GUESS (confidence: low) [0x007d6870]
    void Update();

    Network_007d6870* m_pkNetwork;    // src: GUESS (confidence: low)
    int m_i04;                        // src: GUESS (confidence: low)
    Settings_007da7e0* m_pkSettings;  // src: GUESS (confidence: low)
};

void NetSession_007d6870::AnnounceExpansions()
{
    if (m_pkSettings)
        WriteExpansions_007da7e0(m_pkSettings, true);
}

void NetSession_007d6870::Update()
{
    SetTimeout_007d37d0(30.0f);
    AllocTrace_007cb690();
    if (m_pkNetwork && (m_pkNetwork->IsConnected() || (m_pkNetwork->GetLobby() && m_pkNetwork->GetLobby()->IsReady())))
    {
        Event_007c5650 kEvent;
        if (m_pkNetwork)
            m_pkNetwork->Send(&kEvent, 1);
    }
    else if (m_pkSettings && m_pkNetwork && m_pkNetwork->GetState() == 2)
    {
        if (m_pkSettings->GetId(m_pkSettings->GetLocalPlayer()).Equals(m_pkNetwork->GetHostId()))
            AnnounceExpansions();
    }
}

// src: GUESS (confidence: low)
class Object_004455d0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    // src: GUESS (confidence: low)
    virtual void __stdcall v02(); virtual void __stdcall v03();
    virtual void __stdcall v04(); virtual void __stdcall v05();
    // src: GUESS (confidence: low)
    virtual void __stdcall v06(); virtual void __stdcall v07();
    virtual void __stdcall v08(); virtual void __stdcall v09();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0a(); virtual void __stdcall v0b();
    virtual void __stdcall v0c(); virtual void __stdcall v0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e(); virtual void __stdcall v0f();
    virtual void __stdcall v10(); virtual void __stdcall v11();
    // src: GUESS (confidence: low)
    virtual void __stdcall v12(); virtual void __stdcall v13();
    virtual void __stdcall v14(); virtual void __stdcall v15();
    // src: GUESS (confidence: low)
    virtual void __stdcall v16(); virtual void __stdcall v17();
    virtual void __stdcall v18(); virtual void __stdcall v19();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1a(); virtual void __stdcall v1b();
    virtual void __stdcall v1c(); virtual void __stdcall v1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1e();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsNetworkGame();  // +0x7c
    // src: GUESS (confidence: low)
    virtual void __stdcall v20(); virtual void __stdcall v21();
    virtual void __stdcall v22(); virtual void __stdcall v23();
    // src: GUESS (confidence: low)
    virtual void __stdcall v24(); virtual void __stdcall v25();
    virtual void __stdcall v26(); virtual void __stdcall v27();
    // src: GUESS (confidence: low)
    virtual void __stdcall v28(); virtual void __stdcall v29();
    virtual void __stdcall v2a(); virtual void __stdcall v2b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2c(); virtual void __stdcall v2d();
    virtual void __stdcall v2e(); virtual void __stdcall v2f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v30(); virtual void __stdcall v31();
    virtual void __stdcall v32(); virtual void __stdcall v33();
    // src: GUESS (confidence: low)
    virtual void __stdcall v34(); virtual void __stdcall v35();
    virtual void __stdcall v36(); virtual void __stdcall v37();
    // src: GUESS (confidence: low)
    virtual void __stdcall v38(); virtual void __stdcall v39();
    virtual void __stdcall v3a(); virtual void __stdcall v3b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3c(); virtual void __stdcall v3d();
    virtual void __stdcall v3e(); virtual void __stdcall v3f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v40(); virtual void __stdcall v41();
    virtual void __stdcall v42(); virtual void __stdcall v43();
    // src: GUESS (confidence: low)
    virtual void __stdcall v44(); virtual void __stdcall v45();
    virtual void __stdcall v46(); virtual void __stdcall v47();
    // src: GUESS (confidence: low)
    virtual void __stdcall v48(); virtual void __stdcall v49();
    virtual void __stdcall v4a(); virtual void __stdcall v4b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v4c(); virtual void __stdcall v4d();
    virtual void __stdcall v4e(); virtual void __stdcall v4f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v50(); virtual void __stdcall v51();
    virtual void __stdcall v52(); virtual void __stdcall v53();
    // src: GUESS (confidence: low)
    virtual void __stdcall v54(); virtual void __stdcall v55();
    virtual void __stdcall v56(); virtual void __stdcall v57();
    // src: GUESS (confidence: low)
    virtual void __stdcall v58(); virtual void __stdcall v59();
    virtual void __stdcall v5a(); virtual void __stdcall v5b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v5c(); virtual void __stdcall v5d();
    virtual void __stdcall v5e(); virtual void __stdcall v5f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v60(); virtual void __stdcall v61();
    virtual void __stdcall v62(); virtual void __stdcall v63();
    // src: GUESS (confidence: low)
    virtual void __stdcall v64(); virtual void __stdcall v65();
    virtual void __stdcall v66(); virtual void __stdcall v67();
    // src: GUESS (confidence: low)
    virtual void __stdcall v68(); virtual void __stdcall v69();
    virtual void __stdcall v6a(); virtual void __stdcall v6b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v6c(); virtual void __stdcall v6d();
    virtual void __stdcall v6e(); virtual void __stdcall v6f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v70(); virtual void __stdcall v71();
    virtual void __stdcall v72(); virtual void __stdcall v73();
    // src: GUESS (confidence: low)
    virtual void __stdcall v74(); virtual void __stdcall v75();
    virtual void __stdcall v76(); virtual void __stdcall v77();
    // src: GUESS (confidence: low)
    virtual void __stdcall v78(); virtual void __stdcall v79();
    virtual void __stdcall v7a(); virtual void __stdcall v7b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v7c(); virtual void __stdcall v7d();
    virtual void __stdcall v7e(); virtual void __stdcall v7f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v80(); virtual void __stdcall v81();
    virtual void __stdcall v82(); virtual void __stdcall v83();
    // src: GUESS (confidence: low)
    virtual void __stdcall v84(); virtual void __stdcall v85();
    virtual void __stdcall v86(); virtual void __stdcall v87();
    // src: GUESS (confidence: low)
    virtual void __stdcall v88(); virtual void __stdcall v89();
    virtual void __stdcall v8a(); virtual void __stdcall v8b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v8c(); virtual void __stdcall v8d();
    virtual void __stdcall v8e(); virtual void __stdcall v8f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v90(); virtual void __stdcall v91();
    virtual void __stdcall v92(); virtual void __stdcall v93();
    // src: GUESS (confidence: low)
    virtual void __stdcall v94(); virtual void __stdcall v95();
    virtual void __stdcall v96(); virtual void __stdcall v97();
    // src: GUESS (confidence: low)
    virtual void __stdcall v98(); virtual void __stdcall v99();
    virtual void __stdcall v9a(); virtual void __stdcall v9b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v9c(); virtual void __stdcall v9d();
    virtual void __stdcall v9e(); virtual void __stdcall v9f();
    // src: GUESS (confidence: low)
    virtual void __stdcall va0(); virtual void __stdcall va1();
    virtual void __stdcall va2(); virtual void __stdcall va3();
    // src: GUESS (confidence: low)
    virtual void __stdcall va4(); virtual void __stdcall va5();
    virtual void __stdcall va6(); virtual void __stdcall va7();
    // src: GUESS (confidence: low)
    virtual void __stdcall va8(); virtual void __stdcall va9();
    virtual void __stdcall vaa(); virtual void __stdcall vab();
    // src: GUESS (confidence: low)
    virtual void __stdcall vac(); virtual void __stdcall vad();
    virtual void __stdcall vae(); virtual void __stdcall vaf();
    // src: GUESS (confidence: low)
    virtual void __stdcall vb0(); virtual void __stdcall vb1();
    virtual void __stdcall vb2(); virtual void __stdcall vb3();
    // src: GUESS (confidence: low)
    virtual void __stdcall vb4(); virtual void __stdcall vb5();
    virtual void __stdcall vb6(); virtual void __stdcall vb7();
    // src: GUESS (confidence: low)
    virtual void __stdcall vb8(); virtual void __stdcall vb9();
    virtual void __stdcall vba(); virtual void __stdcall vbb();
    // src: GUESS (confidence: low)
    virtual void __stdcall vbc(); virtual void __stdcall vbd();
    virtual void __stdcall vbe(); virtual void __stdcall vbf();
    // src: GUESS (confidence: low)
    virtual void __stdcall vc0(); virtual void __stdcall vc1();
    virtual void __stdcall vc2(); virtual void __stdcall vc3();
    // src: GUESS (confidence: low)
    virtual void __stdcall vc4(); virtual void __stdcall vc5();
    virtual void __stdcall vc6(); virtual void __stdcall vc7();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetPlayerCount();  // +0x320
};
// src: GUESS (confidence: low)
struct Handle_004455d0
{
    // Not defined: the function builds its result in the caller's frame.
    // src: GUESS (confidence: low)
    Handle_004455d0(const Handle_004455d0& kOther);
    // src: GUESS (confidence: low)
    ~Handle_004455d0()
    {
        if (m_pkObject)
            m_pkObject->Release();
    }
    // src: GUESS (confidence: low)
    Object_004455d0* operator->() const { return m_pkObject; }

    Object_004455d0* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ec0]
Handle_004455d0 CreateHandle_004455d0();

// src: GUESS (confidence: low)
class PlayerCounter_007d3b10
{
public:
    // src: GUESS (confidence: low) [0x007d3b10]
    int GetPlayerCount();

    char m_ac00[0x40];  // src: GUESS (confidence: low)
    int m_iPlayers;     // +0x40, src: GUESS (confidence: low)
};

int PlayerCounter_007d3b10::GetPlayerCount()
{
    if (CreateHandle_004455d0()->IsNetworkGame())
        return CreateHandle_004455d0()->GetPlayerCount();
    return m_iPlayers;
}
