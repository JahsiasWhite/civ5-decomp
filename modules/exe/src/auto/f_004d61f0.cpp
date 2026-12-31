// c5d-cflags: -/EHsc +/GS-
// c5d-pch: string
// Loads the chosen saved game: gives its name to the setup, then starts the host with every player's settings.
#include <string>

// src: GUESS (confidence: low)
class Game_004d61f0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall v02(); virtual void __stdcall v03(); virtual void __stdcall v04();
    // src: GUESS (confidence: low)
    virtual void __stdcall v05();
    // src: GUESS (confidence: low)
    virtual class Loader_004d61f0* __stdcall MakeLoader();
};
// src: GUESS (confidence: low)
class Loader_004d61f0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual void __stdcall Load(const wchar_t* wszFile, int bSetup);
};
// Lets go of the loader at the end.
// src: GUESS (confidence: low)
struct Ref_004d61f0
{
    // src: GUESS (confidence: low)
    __forceinline Ref_004d61f0(Loader_004d61f0* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~Ref_004d61f0() { m_p->Release(); }

    Loader_004d61f0* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium)
struct UnkHandle_0066a390
{
    // src: GUESS (confidence: medium)
    UnkHandle_0066a390(const UnkHandle_0066a390& kOther);
    // src: GUESS (confidence: medium)
    __forceinline ~UnkHandle_0066a390()
    {
        if (m_p)
            m_p->Release();
    }

    Game_004d61f0* m_p;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium) [0x006c7ea0]
UnkHandle_0066a390 MakeHandle_0066a390();
// src: GUESS (confidence: low)
class GameSetup_004d61f0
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
    virtual void __stdcall v56(); virtual void __stdcall v57(); virtual void __stdcall v58();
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
    virtual void __stdcall v95();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetLoaded(int bLoaded);
    // src: GUESS (confidence: low)
    virtual void __stdcall v97();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetFile(const std::string& strFile);
};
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

    GameSetup_004d61f0* m_p;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium) [0x006c7ec0]
Handle_004455d0 CreateHandle_004455d0();

// src: GUESS (confidence: low)
class Path_004b2050
{
public:
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();
    // src: GUESS (confidence: low) [0x004d6b90]
    const char* GetUtf8Path();

    int m_ai00[4];  // src: GUESS (confidence: low)
};
extern const char g_szText_00a13f97[];  // src: GUESS (confidence: low) [0x00a13f97]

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
class StartEvent_004d61f0 : public Event_007c5d30
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~StartEvent_004d61f0() { ((Event_007c5d80*)this)->Event_007c5d80::~Event_007c5d80(); }
};
// One player's settings.
// src: GUESS (confidence: low)
class Settings_004adc70
{
public:
    // src: GUESS (confidence: low) [0x007ce000]
    Settings_004adc70(int iPlayer);
    // src: GUESS (confidence: low) [0x004adc70]
    virtual ~Settings_004adc70();

    char m_ac04[0x17c];  // src: GUESS (confidence: low)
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
class Dialog_004d6130
{
public:
    // src: GUESS (confidence: low) [0x004d61f0]
    void Load_004d61f0();

    int m_ai00[4];         // src: GUESS (confidence: low)
    Path_004b2050 m_kFile;  // src: GUESS (confidence: low)
};

void Dialog_004d6130::Load_004d61f0()
{
    if (g_pHost_004976c0->Prepare(0) == 1)
    {
        const Ref_004d61f0 pkLoader(MakeHandle_0066a390().m_p->MakeLoader());
        pkLoader.m_p->Load(m_kFile.c_str(), 1);
        {
            const char* szFile = m_kFile.GetUtf8Path();
            const std::string strFile(szFile != 0 ? szFile : g_szText_00a13f97);
            CreateHandle_004455d0().m_p->SetFile(strFile);
        }
        CreateHandle_004455d0().m_p->SetLoaded(1);
        StartEvent_004d61f0 kEvent;
        ((Host_005e88c0*)g_pHost_004976c0)->VirtualCall((int)&kEvent);
        for (int i = 0; i < 0x3f; ++i)
        {
            Settings_004adc70 kSettings(i);
            ((Host_005e88c0*)g_pHost_004976c0)->VirtualCall((int)&kSettings);
        }
        ((Starter_007d4940*)g_pHost_004976c0)->Start();
    }
}
