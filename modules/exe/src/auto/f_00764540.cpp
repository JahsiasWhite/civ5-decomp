// c5d-cflags: -/EHsc +/GS-
// c5d-pch: string
// Lua functions of the table Matchmaking that start or leave a game with other players, and choosing the saved
// game that such a game goes on with.
#include <string>
#include "LuaApi.h"

typedef std::string CvString;
// src: SDK
class FDataStream;
// src: SDK
struct _GUID;
typedef _GUID GUID;
// src: SDK
enum PlayerTypes
{
};
// src: SDK
enum SlotStatus
{
};
// src: SDK
enum SlotClaim
{
};
// The game setup.
// src: SDK
class ICvPreGame2
{
public:
    // src: SDK
    virtual void* __stdcall QueryInterface(GUID guidInterface) = 0;
    // src: SDK
    virtual void __stdcall Destroy() = 0;
    virtual void __stdcall v02() = 0;
    virtual void __stdcall v03() = 0;
    virtual void __stdcall v04() = 0;
    virtual void __stdcall v05() = 0;
    virtual void __stdcall v06() = 0;
    virtual void __stdcall v07() = 0;
    virtual void __stdcall v08() = 0;
    virtual void __stdcall v09() = 0;
    virtual void __stdcall v0a() = 0;
    virtual void __stdcall v0b() = 0;
    virtual void __stdcall v0c() = 0;
    virtual void __stdcall v0d() = 0;
    virtual void __stdcall v0e() = 0;
    virtual void __stdcall v0f() = 0;
    virtual void __stdcall v10() = 0;
    virtual void __stdcall v11() = 0;
    virtual void __stdcall v12() = 0;
    virtual void __stdcall v13() = 0;
    virtual void __stdcall v14() = 0;
    virtual void __stdcall v15() = 0;
    virtual void __stdcall v16() = 0;
    virtual void __stdcall v17() = 0;
    virtual void __stdcall v18() = 0;
    virtual void __stdcall v19() = 0;
    virtual void __stdcall v1a() = 0;
    virtual void __stdcall v1b() = 0;
    virtual void __stdcall v1c() = 0;
    virtual void __stdcall v1d() = 0;
    virtual void __stdcall v1e() = 0;
    virtual void __stdcall v1f() = 0;
    virtual void __stdcall v20() = 0;
    virtual void __stdcall v21() = 0;
    virtual void __stdcall v22() = 0;
    virtual void __stdcall v23() = 0;
    virtual void __stdcall v24() = 0;
    virtual void __stdcall v25() = 0;
    virtual void __stdcall v26() = 0;
    virtual void __stdcall v27() = 0;
    virtual void __stdcall v28() = 0;
    virtual void __stdcall v29() = 0;
    virtual void __stdcall v2a() = 0;
    virtual void __stdcall v2b() = 0;
    virtual void __stdcall v2c() = 0;
    virtual void __stdcall v2d() = 0;
    virtual void __stdcall v2e() = 0;
    virtual void __stdcall v2f() = 0;
    virtual void __stdcall v30() = 0;
    virtual void __stdcall v31() = 0;
    virtual void __stdcall v32() = 0;
    virtual void __stdcall v33() = 0;
    virtual void __stdcall v34() = 0;
    virtual void __stdcall v35() = 0;
    virtual void __stdcall v36() = 0;
    virtual void __stdcall v37() = 0;
    virtual void __stdcall v38() = 0;
    virtual void __stdcall v39() = 0;
    virtual void __stdcall v3a() = 0;
    virtual void __stdcall v3b() = 0;
    virtual void __stdcall v3c() = 0;
    virtual void __stdcall v3d() = 0;
    virtual void __stdcall v3e() = 0;
    virtual void __stdcall v3f() = 0;
    virtual void __stdcall v40() = 0;
    virtual void __stdcall v41() = 0;
    virtual void __stdcall v42() = 0;
    virtual void __stdcall v43() = 0;
    virtual void __stdcall v44() = 0;
    virtual void __stdcall v45() = 0;
    virtual void __stdcall v46() = 0;
    virtual void __stdcall v47() = 0;
    virtual void __stdcall v48() = 0;
    virtual void __stdcall v49() = 0;
    virtual void __stdcall v4a() = 0;
    virtual void __stdcall v4b() = 0;
    virtual void __stdcall v4c() = 0;
    virtual void __stdcall v4d() = 0;
    virtual void __stdcall v4e() = 0;
    virtual void __stdcall v4f() = 0;
    virtual void __stdcall v50() = 0;
    virtual void __stdcall v51() = 0;
    virtual void __stdcall v52() = 0;
    // src: SDK
    virtual bool __stdcall privateGame() = 0;
    virtual void __stdcall v54() = 0;
    virtual void __stdcall v55() = 0;
    virtual void __stdcall v56() = 0;
    virtual void __stdcall v57() = 0;
    virtual void __stdcall v58() = 0;
    virtual void __stdcall v59() = 0;
    // src: SDK
    virtual bool __stdcall readPlayerSlotInfo(FDataStream& loadFrom, bool bReadVersion) = 0;
    virtual void __stdcall v5b() = 0;
    virtual void __stdcall v5c() = 0;
    virtual void __stdcall v5d() = 0;
    virtual void __stdcall v5e() = 0;
    virtual void __stdcall v5f() = 0;
    virtual void __stdcall v60() = 0;
    virtual void __stdcall v61() = 0;
    virtual void __stdcall v62() = 0;
    virtual void __stdcall v63() = 0;
    virtual void __stdcall v64() = 0;
    virtual void __stdcall v65() = 0;
    virtual void __stdcall v66() = 0;
    virtual void __stdcall v67() = 0;
    virtual void __stdcall v68() = 0;
    virtual void __stdcall v69() = 0;
    virtual void __stdcall v6a() = 0;
    virtual void __stdcall v6b() = 0;
    virtual void __stdcall v6c() = 0;
    virtual void __stdcall v6d() = 0;
    virtual void __stdcall v6e() = 0;
    virtual void __stdcall v6f() = 0;
    virtual void __stdcall v70() = 0;
    virtual void __stdcall v71() = 0;
    virtual void __stdcall v72() = 0;
    virtual void __stdcall v73() = 0;
    virtual void __stdcall v74() = 0;
    virtual void __stdcall v75() = 0;
    virtual void __stdcall v76() = 0;
    virtual void __stdcall v77() = 0;
    virtual void __stdcall v78() = 0;
    virtual void __stdcall v79() = 0;
    virtual void __stdcall v7a() = 0;
    virtual void __stdcall v7b() = 0;
    virtual void __stdcall v7c() = 0;
    virtual void __stdcall v7d() = 0;
    virtual void __stdcall v7e() = 0;
    virtual void __stdcall v7f() = 0;
    virtual void __stdcall v80() = 0;
    virtual void __stdcall v81() = 0;
    virtual void __stdcall v82() = 0;
    virtual void __stdcall v83() = 0;
    virtual void __stdcall v84() = 0;
    virtual void __stdcall v85() = 0;
    virtual void __stdcall v86() = 0;
    virtual void __stdcall v87() = 0;
    virtual void __stdcall v88() = 0;
    virtual void __stdcall v89() = 0;
    virtual void __stdcall v8a() = 0;
    virtual void __stdcall v8b() = 0;
    virtual void __stdcall v8c() = 0;
    virtual void __stdcall v8d() = 0;
    virtual void __stdcall v8e() = 0;
    virtual void __stdcall v8f() = 0;
    virtual void __stdcall v90() = 0;
    virtual void __stdcall v91() = 0;
    virtual void __stdcall v92() = 0;
    // src: SDK
    virtual void __stdcall setLoadFileName(const CvString & fileName) = 0;
};
// Holds the game setup until the end of the statement.
// src: GUESS (confidence: low)
struct PreGameHandle_00764540
{
    PreGameHandle_00764540(const PreGameHandle_00764540& kOther);
    __forceinline ~PreGameHandle_00764540()
    {
        if (m_pObject)
            m_pObject->Destroy();
    }
    __forceinline ICvPreGame2* operator->() const { return m_pObject; }

    // src: GUESS (confidence: low)
    ICvPreGame2* m_pObject;
};
// src: GUESS (confidence: low) [0x006c7ec0]
PreGameHandle_00764540 CreateHandle_004455d0();

// src: GUESS (confidence: low)
class Registry_00764960
{
public:
    // src: GUESS (confidence: low) [0x0077d010]
    void Clear();
    int m_i00;
};
// src: GUESS (confidence: low)
class Sender_0077e5a0
{
public:
    // src: GUESS (confidence: low) [0x0077e5a0]
    void SendClose();
};
// src: GUESS (confidence: low)
class Registry_004933d0
{
public:
    int m_i00;
    Registry_00764960 m_kList;
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern Registry_004933d0* g_pkRegistry_004933d0;
// src: GUESS (confidence: low)
class Screen_004d3970;
// src: GUESS (confidence: low)
class UIManager_004d3970
{
public:
    // src: GUESS (confidence: low) [0x0067e150]
    Screen_004d3970* FindScreen(const char* szPath);
    // src: GUESS (confidence: low) [0x00683860]
    void QueuePopup(Screen_004d3970* pScreen, unsigned int uiPriority);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;
// src: GUESS (confidence: low)
class Name_00764960
{
public:
    // src: GUESS (confidence: low) [0x004218f0]
    Name_00764960(const char* szText);
    Name_00764960(const Name_00764960& kOther);
    ~Name_00764960();
    char* m_pcData;
};
// src: GUESS (confidence: low)
class Host_004976c0
{
public:
    // src: GUESS (confidence: low) [0x007d79a0]
    int Prepare(int iKind);
    // src: GUESS (confidence: low) [0x007d7990]
    void Leave(bool bQuiet);
    // src: GUESS (confidence: low)
    void* m_pv00;
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_004976c0* g_pHost_004976c0;
// src: GUESS (confidence: low)
class Reader_007d6c00
{
public:
    // src: GUESS (confidence: low) [0x007d6c00]
    int Read(Name_00764960 strName, int iPlayers);
};
// src: GUESS (confidence: low)
class Host_007d4b10
{
public:
    // src: GUESS (confidence: low) [0x007d6cd0]
    int Open(Name_00764960 strName, int iPlayers, int iPrivate);
};
// src: GUESS (confidence: low)
class Host_00575820
{
public:
    // src: GUESS (confidence: low) [0x007d3790]
    int GetVal();
};
// src: GUESS (confidence: low)
class Host_005e88c0
{
public:
    // src: GUESS (confidence: low) [0x007d3080]
    void VirtualCall(int iMode);
    // src: GUESS (confidence: low) [0x007d3130]
    bool IsLobbyReady();
};
// src: GUESS (confidence: low)
class Handle_007d3e70
{
public:
    // src: GUESS (confidence: low) [0x007d3e70]
    void Close();
};
// src: GUESS (confidence: low)
class Mode_00427ac0
{
public:
    // src: GUESS (confidence: low) [0x00427ac0]
    Mode_00427ac0(int iPlayer);
    // src: GUESS (confidence: low)
    int m_ai00[13];
};
// src: EXE [0x0099a044]
extern const char g_szStagingRoom_0099a044[];

// src: GUESS (confidence: low)
class Path_0079bf00
{
public:
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_0079bf00();
    // src: GUESS (confidence: low) [0x004d6ac0]
    const char* GetNarrowPath();
    // src: GUESS (confidence: low)
    int m_ai00[134];
};
// src: GUESS (confidence: low) [0x0079bf00]
Path_0079bf00 FindNewestSave_0079bf00();
// src: GUESS (confidence: low)
class Reader_00484fa0
{
public:
    // src: GUESS (confidence: low) [0x00484f20]
    Reader_00484fa0();
    // src: GUESS (confidence: low) [0x00484fa0]
    ~Reader_00484fa0();
    // src: GUESS (confidence: low) [0x00484cb0]
    bool Open(const char* szFile, int iMode, int iShare, int iFlags);
    // src: GUESS (confidence: low)
    int m_ai00[6];
};
// src: GUESS (confidence: low)
class SaveHeader_0078bd50
{
public:
    // src: GUESS (confidence: low) [0x00797b00]
    SaveHeader_0078bd50();
    // src: GUESS (confidence: low) [0x00797c70]
    ~SaveHeader_0078bd50();
    // src: GUESS (confidence: low) [0x007992e0]
    bool Read(Reader_00484fa0& kStream);
    // src: GUESS (confidence: low) [0x00797080]
    int GetVersion_00797080() const;
    // src: GUESS (confidence: low)
    int m_ai00[33];
};
// src: EXE [0x00999ba6]
extern const char g_szEmpty_00999ba6[];
// src: GUESS (confidence: low) [0x00a13f97]
extern const char g_szText_00a13f97[];
// src: GUESS (confidence: low)
static __forceinline const char* TextOrEmpty_00764ea0(const char* szText)
{
    return szText ? szText : g_szText_00a13f97;
}

// "HostHotSeatGame"; src: EXE [0x00764540]
int l_HostHotSeatGame_00673160(lua_State* L)
{
    g_pkRegistry_004933d0->m_kList.Clear();
    int iResult = 4;
    if (g_pHost_004976c0)
    {
        iResult = g_pHost_004976c0->Prepare(0);
        if (iResult == 1)
        {
            Screen_004d3970* pScreen = g_pUI_004d3970->FindScreen(g_szStagingRoom_0099a044);
            if (pScreen)
                g_pUI_004d3970->QueuePopup(pScreen, 0x18);
        }
    }
    bool bOk = iResult == 2 || iResult == 1;
    lua_pushboolean(L, bOk);
    lua_pushboolean(L, iResult == 2);
    return 2;
}

// "HostLANGame"; src: EXE [0x007647e0]
int l_HostLANGame_005cc830(lua_State* L)
{
    g_pkRegistry_004933d0->m_kList.Clear();
    Host_004976c0* pHost = g_pHost_004976c0;
    const char* szName = lua_tolstring(L, 1, 0);
    int iPlayers = lua_tointeger(L, 2);
    int iResult = 4;
    if (pHost)
    {
        iResult = pHost->Prepare(1);
        if (iResult == 1)
            iResult = ((Reader_007d6c00*)pHost)->Read(szName, iPlayers);
    }
    bool bOk = iResult == 2 || iResult == 1;
    lua_pushboolean(L, bOk);
    lua_pushboolean(L, iResult == 2);
    return 2;
}

// "HostInternetGame"; src: EXE [0x00764880]
int l_HostInternetGame_005d1080(lua_State* L)
{
    g_pkRegistry_004933d0->m_kList.Clear();
    Host_004976c0* pHost = g_pHost_004976c0;
    const char* szName = lua_tolstring(L, 1, 0);
    int iPlayers = lua_tointeger(L, 2);
    int iResult = 4;
    if (pHost)
    {
        iResult = pHost->Prepare(2);
        if (iResult == 1)
        {
            iResult = ((Host_007d4b10*)pHost)->Open(szName, iPlayers, CreateHandle_004455d0()->privateGame());
            if (iResult == 4)
                pHost->Leave(true);
        }
    }
    bool bOk = iResult == 2 || iResult == 1;
    lua_pushboolean(L, bOk);
    lua_pushboolean(L, iResult == 2);
    return 2;
}

// "LeaveMultiplayerGame"; src: EXE [0x00764a60]
int l_LeaveMultiplayerGame_004ac890(lua_State* L)
{
    ((Sender_0077e5a0&)g_pkRegistry_004933d0->m_kList).SendClose();
    Host_004976c0* pHost = g_pHost_004976c0;
    int iResult = 4;
    if (pHost)
    {
        if (pHost->m_pv00)
        {
            Mode_00427ac0 kMode(((Host_00575820*)pHost)->GetVal());
            ((Host_005e88c0*)pHost)->VirtualCall((int)&kMode);
        }
        ((Host_005e88c0*)pHost)->IsLobbyReady();
        ((Handle_007d3e70*)pHost)->Close();
        pHost->Leave(true);
        iResult = 1;
    }
    lua_pushboolean(L, iResult == 1);
    return 1;
}

// "SetMultiplayerResumeGame"; src: EXE [0x00764ea0]
int l_SetMultiplayerResumeGame_0067f5f0(lua_State* L)
{
    bool bNewest = lua_toboolean(L, 1) != 0;
    CvString strFile(g_szEmpty_00999ba6);
    if (bNewest)
    {
        Path_0079bf00 kNewest = FindNewestSave_0079bf00();
        const char* szNewest = kNewest.GetNarrowPath();
        if (szNewest)
            strFile.assign(szNewest);
        else
            strFile.clear();
    }
    Reader_00484fa0 kReader;
    if (kReader.Open(strFile.c_str(), 1, 0, 0))
    {
        SaveHeader_0078bd50 kHeader;
        if (kHeader.Read(kReader))
        {
            CreateHandle_004455d0()->setLoadFileName(TextOrEmpty_00764ea0(strFile.c_str()));
            CreateHandle_004455d0()->readPlayerSlotInfo((FDataStream&)kReader, kHeader.GetVersion_00797080() >= 7);
        }
    }
    else
        CreateHandle_004455d0()->setLoadFileName(TextOrEmpty_00764ea0(strFile.c_str()));
    return 0;
}
