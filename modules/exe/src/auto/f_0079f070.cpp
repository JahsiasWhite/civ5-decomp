// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// What the world builder's map tool can ask the game to do: make a new map, or scatter resources or goody huts over one
// that exists. The tool gets a message with the file's name when that is done.
#include <stdio.h>
#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <windows.h>

// src: LIB (mmsystem.h)
extern "C" __declspec(dllimport) unsigned long __stdcall timeGetTime();
// Texts that the program holds more than once.
extern const char g_szEmpty_009a7dba[];         // src: EXE [0x009a7dba]
extern const char g_szLoader_009a8014[];        // src: EXE [0x009a8014]
extern const char g_szResources_009a802c[];     // src: EXE [0x009a802c]
extern const char g_szNoResources_009a8048[];   // src: EXE [0x009a8048]
extern const char g_szLoader_009a8064[];        // src: EXE [0x009a8064]
extern const char g_szGoodies_009a807c[];       // src: EXE [0x009a807c]
extern const char g_szNoGoodies_009a8094[];     // src: EXE [0x009a8094]

struct lua_State;
// src: GUESS (confidence: low) [0x0086ac00]
bool LoadLibrary_007587a0(lua_State* L, int (*pfnLoad)(lua_State*), unsigned int uiTable);
// src: GUESS (confidence: low) [0x0079ef40]
int ScatterGoodies_0079ef40(lua_State* L);
// src: GUESS (confidence: low) [0x0079ef90]
int ScatterResources_0079ef90(lua_State* L);
// src: GUESS (confidence: low)
class Path_0079f070
{
public:
    // src: GUESS (confidence: low) [0x004d6e50]
    Path_0079f070(const wchar_t* wszPath);
    // Not defined: the paths are made in place.
    // src: GUESS (confidence: low)
    Path_0079f070(const Path_0079f070& kOther);
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_0079f070();
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();
    // src: GUESS (confidence: low) [0x004d6ac0]
    const char* GetNarrowPath();
    // src: GUESS (confidence: low) [0x004d6b90]
    const char* GetUtf8Path();

    char m_ac000[0x218];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004d6d90]
Path_0079f070 MakePath_0079f070(const char* szPath);
struct PacketBuffer_007d9a10;
// src: GUESS (confidence: low)
class PacketWriter_0079f070
{
public:
    // src: GUESS (confidence: low) [0x004220a0]
    PacketWriter_0079f070(PacketBuffer_007d9a10* pkBuffer, unsigned short usSize);
    // src: GUESS (confidence: low)
    __forceinline ~PacketWriter_0079f070() { Flush(); }
    // src: GUESS (confidence: low) [0x00420b70]
    bool WriteString(const char* szText);
    // src: GUESS (confidence: low) [0x004220e0]
    void Flush();

    int m_ai00[4];  // src: GUESS (confidence: low)
};
// What the game's libraries hand out: whoever takes it over empties it.
// src: GUESS (confidence: low)
template <class T>
class Lent_0079f070
{
public:
    // src: GUESS (confidence: low)
    Lent_0079f070(const Lent_0079f070& k);
    // src: GUESS (confidence: low)
    __forceinline ~Lent_0079f070()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Take()
    {
        T* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;  // src: GUESS (confidence: low)
};
// Holds what it took over for as long as it is in use.
// src: GUESS (confidence: low)
template <class T>
class Holder_0079f070
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Holder_0079f070(T* pk) : m_pk(pk) {}
    // src: GUESS (confidence: low)
    __forceinline Holder_0079f070(const Lent_0079f070<T>& k) : m_pk(const_cast<Lent_0079f070<T>&>(k).Take()) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_0079f070() { m_pk->Release(); }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MapInfo_0079f070
{
    int m_iWidth;   // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    int m_ai08[2];  // src: GUESS (confidence: low)
    int m_i10;      // src: GUESS (confidence: low)
    int m_i14;      // src: GUESS (confidence: low)
    bool m_bWrapX;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MapSetup_0079f070
{
    // src: GUESS (confidence: low)
    __forceinline MapSetup_0079f070()
    {
        m_iWidth = 0;
        m_iHeight = 0;
        m_bWrapX = true;
        m_bWrapY = false;
        m_iTopLatitude = 90;
        m_iBottomLatitude = -90;
    }

    int m_iWidth;           // src: GUESS (confidence: low)
    int m_iHeight;          // src: GUESS (confidence: low)
    int m_iTopLatitude;     // src: GUESS (confidence: low)
    int m_iBottomLatitude;  // src: GUESS (confidence: low)
    bool m_bWrapX;          // src: GUESS (confidence: low)
    bool m_bWrapY;          // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MapLoader_0079f070
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    // src: GUESS (confidence: low)
    virtual const MapInfo_0079f070* __stdcall GetInfo();  // +0x8
    // src: GUESS (confidence: low)
    virtual bool __stdcall Open(const wchar_t* wszPath, bool bUnknown);  // +0xc
    virtual void __stdcall v04(); virtual void __stdcall v05(); virtual void __stdcall v06();
    // src: GUESS (confidence: low)
    virtual void __stdcall FillMap();  // +0x1c
    // src: GUESS (confidence: low)
    virtual void __stdcall Save(const wchar_t* wszPath, const char* szName);  // +0x20
    virtual void __stdcall v09(); virtual void __stdcall v0a(); virtual void __stdcall v0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall ClearResources();  // +0x30
    // src: GUESS (confidence: low)
    virtual void __stdcall ClearGoodies();  // +0x34
    virtual void __stdcall v0e(); virtual void __stdcall v0f(); virtual void __stdcall v10();
    virtual void __stdcall v11(); virtual void __stdcall v12(); virtual void __stdcall v13();
    virtual void __stdcall v14(); virtual void __stdcall v15(); virtual void __stdcall v16();
    virtual void __stdcall v17();
    // src: GUESS (confidence: low)
    virtual void __stdcall Generate(const char* szScript);  // +0x60
};
// src: GUESS (confidence: low)
class Dll_0079f070
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    virtual void __stdcall v02(); virtual void __stdcall v03(); virtual void __stdcall v04();
    virtual void __stdcall v05();
    // src: GUESS (confidence: low)
    virtual MapLoader_0079f070* __stdcall GetMapLoader();  // +0x18
};
// src: GUESS (confidence: low)
class World_0079f070
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetType();  // +0x8
};
// src: GUESS (confidence: low)
class PreGame_0079f070
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    virtual void __stdcall v02(); virtual void __stdcall v03(); virtual void __stdcall v04();
    virtual void __stdcall v05(); virtual void __stdcall v06(); virtual void __stdcall v07();
    virtual void __stdcall v08(); virtual void __stdcall v09(); virtual void __stdcall v0a();
    virtual void __stdcall v0b(); virtual void __stdcall v0c(); virtual void __stdcall v0d();
    virtual void __stdcall v0e(); virtual void __stdcall v0f(); virtual void __stdcall v10();
    virtual void __stdcall v11(); virtual void __stdcall v12(); virtual void __stdcall v13();
    virtual void __stdcall v14(); virtual void __stdcall v15(); virtual void __stdcall v16();
    virtual void __stdcall v17(); virtual void __stdcall v18(); virtual void __stdcall v19();
    virtual void __stdcall v1a(); virtual void __stdcall v1b(); virtual void __stdcall v1c();
    virtual void __stdcall v1d(); virtual void __stdcall v1e(); virtual void __stdcall v1f();
    virtual void __stdcall v20(); virtual void __stdcall v21(); virtual void __stdcall v22();
    virtual void __stdcall v23(); virtual void __stdcall v24(); virtual void __stdcall v25();
    virtual void __stdcall v26(); virtual void __stdcall v27(); virtual void __stdcall v28();
    virtual void __stdcall v29(); virtual void __stdcall v2a(); virtual void __stdcall v2b();
    virtual void __stdcall v2c(); virtual void __stdcall v2d(); virtual void __stdcall v2e();
    virtual void __stdcall v2f(); virtual void __stdcall v30(); virtual void __stdcall v31();
    virtual void __stdcall v32(); virtual void __stdcall v33(); virtual void __stdcall v34();
    virtual void __stdcall v35(); virtual void __stdcall v36(); virtual void __stdcall v37();
    virtual void __stdcall v38(); virtual void __stdcall v39(); virtual void __stdcall v3a();
    virtual void __stdcall v3b(); virtual void __stdcall v3c(); virtual void __stdcall v3d();
    virtual void __stdcall v3e(); virtual void __stdcall v3f(); virtual void __stdcall v40();
    virtual void __stdcall v41(); virtual void __stdcall v42(); virtual void __stdcall v43();
    virtual void __stdcall v44(); virtual void __stdcall v45(); virtual void __stdcall v46();
    virtual void __stdcall v47(); virtual void __stdcall v48(); virtual void __stdcall v49();
    virtual void __stdcall v4a(); virtual void __stdcall v4b(); virtual void __stdcall v4c();
    virtual void __stdcall v4d(); virtual void __stdcall v4e(); virtual void __stdcall v4f();
    virtual void __stdcall v50(); virtual void __stdcall v51(); virtual void __stdcall v52();
    virtual void __stdcall v53(); virtual void __stdcall v54(); virtual void __stdcall v55();
    virtual void __stdcall v56(); virtual void __stdcall v57(); virtual void __stdcall v58();
    virtual void __stdcall v59(); virtual void __stdcall v5a(); virtual void __stdcall v5b();
    virtual void __stdcall v5c(); virtual void __stdcall v5d(); virtual void __stdcall v5e();
    virtual void __stdcall v5f(); virtual void __stdcall v60(); virtual void __stdcall v61();
    virtual void __stdcall v62(); virtual void __stdcall v63(); virtual void __stdcall v64();
    virtual void __stdcall v65(); virtual void __stdcall v66(); virtual void __stdcall v67();
    virtual void __stdcall v68(); virtual void __stdcall v69(); virtual void __stdcall v6a();
    virtual void __stdcall v6b(); virtual void __stdcall v6c(); virtual void __stdcall v6d();
    virtual void __stdcall v6e(); virtual void __stdcall v6f(); virtual void __stdcall v70();
    virtual void __stdcall v71(); virtual void __stdcall v72(); virtual void __stdcall v73();
    virtual void __stdcall v74(); virtual void __stdcall v75(); virtual void __stdcall v76();
    virtual void __stdcall v77();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetMapSize(int iWidth, int iHeight, int iUnknown0, int iUnknown1);  // +0x1e0
    virtual void __stdcall v79(); virtual void __stdcall v7a(); virtual void __stdcall v7b();
    virtual void __stdcall v7c(); virtual void __stdcall v7d(); virtual void __stdcall v7e();
    virtual void __stdcall v7f(); virtual void __stdcall v80(); virtual void __stdcall v81();
    virtual void __stdcall v82(); virtual void __stdcall v83(); virtual void __stdcall v84();
    virtual void __stdcall v85(); virtual void __stdcall v86(); virtual void __stdcall v87();
    virtual void __stdcall v88(); virtual void __stdcall v89(); virtual void __stdcall v8a();
    virtual void __stdcall v8b(); virtual void __stdcall v8c(); virtual void __stdcall v8d();
    virtual void __stdcall v8e(); virtual void __stdcall v8f(); virtual void __stdcall v90();
    virtual void __stdcall v91(); virtual void __stdcall v92(); virtual void __stdcall v93();
    virtual void __stdcall v94();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetSeed(unsigned int uiSeed);  // +0x254
    virtual void __stdcall v96(); virtual void __stdcall v97(); virtual void __stdcall v98();
    virtual void __stdcall v99(); virtual void __stdcall v9a(); virtual void __stdcall v9b();
    virtual void __stdcall v9c(); virtual void __stdcall v9d(); virtual void __stdcall v9e();
    virtual void __stdcall v9f(); virtual void __stdcall va0(); virtual void __stdcall va1();
    virtual void __stdcall va2(); virtual void __stdcall va3(); virtual void __stdcall va4();
    virtual void __stdcall va5(); virtual void __stdcall va6(); virtual void __stdcall va7();
    virtual void __stdcall va8(); virtual void __stdcall va9(); virtual void __stdcall vaa();
    virtual void __stdcall vab(); virtual void __stdcall vac(); virtual void __stdcall vad();
    virtual void __stdcall vae(); virtual void __stdcall vaf(); virtual void __stdcall vb0();
    virtual void __stdcall vb1(); virtual void __stdcall vb2(); virtual void __stdcall vb3();
    virtual void __stdcall vb4(); virtual void __stdcall vb5(); virtual void __stdcall vb6();
    virtual void __stdcall vb7(); virtual void __stdcall vb8(); virtual void __stdcall vb9();
    virtual void __stdcall vba(); virtual void __stdcall vbb(); virtual void __stdcall vbc();
    virtual void __stdcall vbd(); virtual void __stdcall vbe(); virtual void __stdcall vbf();
    virtual void __stdcall vc0(); virtual void __stdcall vc1(); virtual void __stdcall vc2();
    virtual void __stdcall vc3(); virtual void __stdcall vc4(); virtual void __stdcall vc5();
    // src: GUESS (confidence: low)
    virtual World_0079f070* __stdcall GetWorld();  // +0x318
};
// src: GUESS (confidence: low)
class Game_0079f070
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    virtual void __stdcall v02(); virtual void __stdcall v03(); virtual void __stdcall v04();
    virtual void __stdcall v05(); virtual void __stdcall v06(); virtual void __stdcall v07();
    virtual void __stdcall v08(); virtual void __stdcall v09(); virtual void __stdcall v0a();
    virtual void __stdcall v0b(); virtual void __stdcall v0c(); virtual void __stdcall v0d();
    virtual void __stdcall v0e(); virtual void __stdcall v0f(); virtual void __stdcall v10();
    virtual void __stdcall v11(); virtual void __stdcall v12(); virtual void __stdcall v13();
    virtual void __stdcall v14(); virtual void __stdcall v15(); virtual void __stdcall v16();
    virtual void __stdcall v17(); virtual void __stdcall v18(); virtual void __stdcall v19();
    virtual void __stdcall v1a(); virtual void __stdcall v1b(); virtual void __stdcall v1c();
    virtual void __stdcall v1d(); virtual void __stdcall v1e(); virtual void __stdcall v1f();
    virtual void __stdcall v20(); virtual void __stdcall v21(); virtual void __stdcall v22();
    virtual void __stdcall v23(); virtual void __stdcall v24(); virtual void __stdcall v25();
    // src: GUESS (confidence: low)
    virtual void __stdcall Prepare(int iUnknown);  // +0x98
};
// src: GUESS (confidence: low)
class Map_0079f070
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    // src: GUESS (confidence: low)
    virtual void __stdcall Create(const MapSetup_0079f070* pkSetup);  // +0x8
};
// src: GUESS (confidence: low) [0x006c7ec0]
Lent_0079f070<PreGame_0079f070> CreatePreGame_0079f070();
// src: GUESS (confidence: low) [0x006c7ea0]
Lent_0079f070<Dll_0079f070> CreateDll_0079f070();
// src: GUESS (confidence: low) [0x006c7f30]
Lent_0079f070<Game_0079f070> CreateGame_0079f070();
// src: GUESS (confidence: low) [0x006c7f60]
Lent_0079f070<Map_0079f070> CreateMap_0079f070();
// src: GUESS (confidence: low)
class Scripts_0079f070
{
public:
    // src: GUESS (confidence: low)
    virtual lua_State* NewThread(const char* szName);  // +0x0
    // src: GUESS (confidence: low)
    virtual void FreeThread(lua_State* L);  // +0x4
};
// src: GUESS (confidence: low)
class Utility_0079f070
{
public:
    virtual void v00(); virtual void v01(); virtual void v02();
    // src: GUESS (confidence: low)
    virtual Scripts_0079f070* GetScripts();  // +0xc
};
// src: GUESS (confidence: low)
class Screen_004d0c00
{
public:
    // src: GUESS (confidence: low) [0x004c9240]
    void EndGame(bool bEnd);
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // src: GUESS (confidence: low) [0x00492c90]
    Screen_004d0c00* GetScreen(int iScreen);

    char m_ac0000[0x1460];           // src: GUESS (confidence: low)
    Utility_0079f070* m_pkUtility;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
class MapLink_0079f070;
// What the lists of handlers hold: an object and the function to call on it.
// src: GUESS (confidence: low)
struct Delegate_0079f070
{
    // src: GUESS (confidence: low)
    __forceinline Delegate_0079f070(MapLink_0079f070* pkObject, void (*pfnCall)())
    {
        m_pfnCall = pfnCall;
        m_pkObject = pkObject;
    }

    int m_i00;                      // src: GUESS (confidence: low)
    MapLink_0079f070* m_pkObject;  // src: GUESS (confidence: low)
    void (*m_pfnCall)();            // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00777870]
void Register_0079f070(const Delegate_0079f070& kDelegate);
// src: GUESS (confidence: low) [0x00777670]
void Unregister_0079f070(const Delegate_0079f070& kDelegate);
// src: GUESS (confidence: low) [0x0079eef0]
void SendOutput_0079eef0();

// src: GUESS (confidence: low)
class MapLink_0079f070
{
public:
    // src: GUESS (confidence: low) [0x0079f070]
    void ScatterResources(const char* szFile);
    // src: GUESS (confidence: low) [0x0079f320]
    void ScatterGoodies(const char* szFile);
    // src: GUESS (confidence: low) [0x0079f6f0]
    void Generate(const char* szScript, int iWidth, int iHeight);
    // src: GUESS (confidence: low)
    __forceinline void Send(const char* szName, const char* szText)
    {
        if (m_pkBuffer)
        {
            PacketWriter_0079f070 kWriter(m_pkBuffer, m_usSize);
            kWriter.WriteString(szName);
            kWriter.WriteString(szText);
        }
    }

    int m_i00;                          // src: GUESS (confidence: low)
    PacketBuffer_007d9a10* m_pkBuffer;  // src: GUESS (confidence: low)
    unsigned short m_usSize;            // src: GUESS (confidence: low)
};

void MapLink_0079f070::ScatterResources(const char* szFile)
{
    Path_0079f070 kPath = MakePath_0079f070(szFile);
    const wchar_t* wszPath = kPath.c_str();
    Holder_0079f070<MapLoader_0079f070> pkLoader(CreateDll_0079f070()->GetMapLoader());
    if (pkLoader->Open(wszPath, false))
    {
        pkLoader->ClearResources();
        const MapInfo_0079f070* pkInfo = pkLoader->GetInfo();
        CreatePreGame_0079f070()->SetMapSize(pkInfo->m_iWidth, pkInfo->m_iHeight, pkInfo->m_i10, pkInfo->m_i14);
        CreatePreGame_0079f070()->SetSeed(timeGetTime());
        Holder_0079f070<Game_0079f070> pkGame(CreateGame_0079f070());
        pkGame->Prepare(-1);
        MapSetup_0079f070 kSetup;
        kSetup.m_bWrapX = pkInfo->m_bWrapX;
        kSetup.m_bWrapY = false;
        kSetup.m_iWidth = pkInfo->m_iWidth;
        kSetup.m_iHeight = pkInfo->m_iHeight;
        Holder_0079f070<Map_0079f070> pkMap(CreateMap_0079f070());
        pkMap->Create(&kSetup);
        pkLoader->FillMap();
        Scripts_0079f070* pkScripts = g_pEngineOwner_0076c1c0->m_pkUtility->GetScripts();
        if (pkScripts)
        {
            lua_State* L = pkScripts->NewThread(g_szLoader_009a8014);
            if (L)
            {
                LoadLibrary_007587a0(L, &ScatterResources_0079ef90, 0);
                pkScripts->FreeThread(L);
            }
        }
        pkLoader->Save(wszPath, 0);
        Send(g_szResources_009a802c, szFile);
        Screen_004d0c00* pkScreen = g_pEngineOwner_0076c1c0->GetScreen(1);
    pkScreen->EndGame(true);
    }
    else
    {
        Send(g_szNoResources_009a8048, szFile);
    }
}

void MapLink_0079f070::ScatterGoodies(const char* szFile)
{
    Path_0079f070 kPath = MakePath_0079f070(szFile);
    const wchar_t* wszPath = kPath.c_str();
    Holder_0079f070<MapLoader_0079f070> pkLoader(CreateDll_0079f070()->GetMapLoader());
    if (pkLoader->Open(wszPath, true))
    {
        pkLoader->ClearGoodies();
        const MapInfo_0079f070* pkInfo = pkLoader->GetInfo();
        CreatePreGame_0079f070()->SetMapSize(pkInfo->m_iWidth, pkInfo->m_iHeight, pkInfo->m_i10, pkInfo->m_i14);
        CreatePreGame_0079f070()->SetSeed(timeGetTime());
        Holder_0079f070<Game_0079f070> pkGame(CreateGame_0079f070());
        pkGame->Prepare(-1);
        MapSetup_0079f070 kSetup;
        kSetup.m_bWrapX = pkInfo->m_bWrapX;
        kSetup.m_bWrapY = false;
        kSetup.m_iWidth = pkInfo->m_iWidth;
        kSetup.m_iHeight = pkInfo->m_iHeight;
        Holder_0079f070<Map_0079f070> pkMap(CreateMap_0079f070());
        pkMap->Create(&kSetup);
        pkLoader->FillMap();
        Scripts_0079f070* pkScripts = g_pEngineOwner_0076c1c0->m_pkUtility->GetScripts();
        if (pkScripts)
        {
            lua_State* L = pkScripts->NewThread(g_szLoader_009a8064);
            if (L)
            {
                LoadLibrary_007587a0(L, &ScatterGoodies_0079ef40, 0);
                pkScripts->FreeThread(L);
            }
        }
        pkLoader->Save(wszPath, 0);
        Send(g_szGoodies_009a807c, szFile);
        Screen_004d0c00* pkScreen = g_pEngineOwner_0076c1c0->GetScreen(1);
    pkScreen->EndGame(true);
    }
    else
    {
        Send(g_szNoGoodies_009a8094, szFile);
    }
}

void MapLink_0079f070::Generate(const char* szScript, int iWidth, int iHeight)
{
    CreatePreGame_0079f070()->SetSeed(timeGetTime());
    CreatePreGame_0079f070()->SetMapSize(iWidth, iHeight, 0, 0);
    Holder_0079f070<World_0079f070> pkWorld(CreatePreGame_0079f070()->GetWorld());
    char szSize[128];
    sprintf_s(szSize, 128, "The world size is %s", pkWorld->GetType());
    Send("MapGenerationOutputMessage", szSize);
    Holder_0079f070<Game_0079f070> pkGame(CreateGame_0079f070());
    pkGame->Prepare(-1);
    Holder_0079f070<Map_0079f070> pkMap(CreateMap_0079f070());
    pkMap->Create(0);
    Register_0079f070(Delegate_0079f070(this, &SendOutput_0079eef0));
    Path_0079f070 kScript = MakePath_0079f070(szScript);
    Holder_0079f070<MapLoader_0079f070> pkLoader(CreateDll_0079f070()->GetMapLoader());
    pkLoader->Generate(kScript.GetUtf8Path());
    Unregister_0079f070(Delegate_0079f070(this, &SendOutput_0079eef0));
    wchar_t wszFolder[MAX_PATH] = {0};
    GetTempPathW(MAX_PATH, wszFolder);
    wchar_t wszFile[MAX_PATH] = {0};
    swprintf_s(wszFile, MAX_PATH, L"%sTempMap.Civ5Map", wszFolder);
    Path_0079f070 kFile(wszFile);
    pkLoader->Save(wszFile, g_szEmpty_009a7dba);
    const char* szFile = kFile.GetNarrowPath();
    Send("MapGenerationComplete", szFile);
    Screen_004d0c00* pkScreen = g_pEngineOwner_0076c1c0->GetScreen(1);
    pkScreen->EndGame(true);
}
