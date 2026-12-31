// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// c5d-pch: string
// Lua functions of the table PreGame that work with the players' choices, the options of the game and the
// saved game that is about to be loaded.
#include <string>
#include "LuaApi.h"

extern "C"
{
// src: LIB
int __cdecl lua_isnumber(lua_State* L, int iArg);
// src: LIB
const char* __cdecl luaL_optlstring(lua_State* L, int iArg, const char* szDefault, unsigned int* puiLength);
// src: SDK (Windows)
__declspec(dllimport) unsigned long __stdcall timeGetTime();
}
typedef std::string CvString;
// src: SDK
class FDataStream;
// src: SDK
struct _GUID
{
    unsigned long Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
};
typedef _GUID GUID;
// src: SDK
enum PlayerTypes
{
};
// src: SDK
enum CivilizationTypes
{
};
// src: SDK
enum LeaderHeadTypes
{
};
// src: SDK
enum PlayerColorTypes
{
};
// src: SDK
enum GameTypes
{
};
// src: SDK
enum VictoryTypes
{
};
// src: SDK
enum GameOptionTypes
{
};
// src: SDK
enum MapOptionTypes
{
};
// src: SDK
enum WorldSizeTypes
{
};
// src: SDK
enum StorageLocation
{
};
// The game setup. The second version of the interface has the turn time of a Pitboss game.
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
    // src: SDK
    virtual bool __stdcall canReadyLocalPlayer() = 0;
    virtual void __stdcall v09() = 0;
    virtual void __stdcall v0a() = 0;
    virtual void __stdcall v0b() = 0;
    virtual void __stdcall v0c() = 0;
    // src: SDK
    virtual CivilizationTypes __stdcall civilization(PlayerTypes p) = 0;
    // src: SDK
    virtual const CvString __stdcall civilizationPassword(PlayerTypes p) = 0;
    virtual void __stdcall v0f() = 0;
    virtual void __stdcall v10() = 0;
    virtual void __stdcall v11() = 0;
    // src: SDK
    virtual bool __stdcall civilizationKeyAvailable(PlayerTypes p) = 0;
    // src: SDK
    virtual const GUID __stdcall civilizationKeyPackageID(PlayerTypes p) = 0;
    // src: SDK
    virtual void __stdcall clearDLCAllowed() = 0;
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
    // src: SDK
    virtual bool __stdcall gameStarted() = 0;
    virtual void __stdcall v20() = 0;
    // src: SDK
    virtual bool __stdcall GetGameOption(unsigned int uiIndex, char* szOptionNameBuffer,
                                         unsigned int nOptionNameBufferSize, int& iValue) = 0;
    // src: SDK
    virtual bool __stdcall GetGameOption(const char* szOptionName, int& iValue) = 0;
    // src: SDK
    virtual bool __stdcall GetGameOption(GameOptionTypes eOption, int& iValue) = 0;
    virtual void __stdcall v24() = 0;
    // src: SDK
    virtual bool __stdcall GetMapOption(unsigned int uiIndex, char* szOptionNameBuffer,
                                        unsigned int nOptionNameBuffersize, int& iValue) = 0;
    // src: SDK
    virtual bool __stdcall GetMapOption(const char* szOptionName, int& iValue) = 0;
    virtual void __stdcall v27() = 0;
    virtual void __stdcall v28() = 0;
    virtual void __stdcall v29() = 0;
    // src: SDK
    virtual GameTypes __stdcall gameType() = 0;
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
    // src: SDK
    virtual bool __stdcall isReady(PlayerTypes p) = 0;
    // src: SDK
    virtual bool __stdcall isVictory(VictoryTypes v) = 0;
    virtual void __stdcall v3b() = 0;
    virtual void __stdcall v3c() = 0;
    // src: SDK
    virtual LeaderHeadTypes __stdcall leaderHead(PlayerTypes p) = 0;
    virtual void __stdcall v3e() = 0;
    virtual void __stdcall v3f() = 0;
    virtual void __stdcall v40() = 0;
    // src: SDK
    virtual bool __stdcall leaderKeyAvailable(PlayerTypes p) = 0;
    // src: SDK
    virtual const GUID __stdcall leaderKeyPackageID(PlayerTypes p) = 0;
    // src: SDK
    virtual const CvString __stdcall loadFileName() = 0;
    virtual void __stdcall v44() = 0;
    virtual void __stdcall v45() = 0;
    virtual void __stdcall v46() = 0;
    virtual void __stdcall v47() = 0;
    virtual void __stdcall v48() = 0;
    // src: SDK
    virtual const CvString __stdcall mapScriptName() = 0;
    virtual void __stdcall v4a() = 0;
    virtual void __stdcall v4b() = 0;
    virtual void __stdcall v4c() = 0;
    virtual void __stdcall v4d() = 0;
    virtual void __stdcall v4e() = 0;
    virtual void __stdcall v4f() = 0;
    virtual void __stdcall v50() = 0;
    virtual void __stdcall v51() = 0;
    // src: SDK
    virtual PlayerColorTypes __stdcall playerColor(PlayerTypes p) = 0;
    virtual void __stdcall v53() = 0;
    // src: SDK
    virtual bool __stdcall quickCombat() = 0;
    // src: SDK
    virtual bool __stdcall quickMovement() = 0;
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
    // src: SDK
    virtual void __stdcall setCivilizationPassword(PlayerTypes p, const CvString & pwd) = 0;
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
    // src: SDK
    virtual bool __stdcall SetGameOption(const char* szOptionName, int iValue) = 0;
    // src: SDK
    virtual bool __stdcall SetGameOption(GameOptionTypes eOption, int iValue) = 0;
    virtual void __stdcall v88() = 0;
    virtual void __stdcall v89() = 0;
    virtual void __stdcall v8a() = 0;
    virtual void __stdcall v8b() = 0;
    virtual void __stdcall v8c() = 0;
    virtual void __stdcall v8d() = 0;
    virtual void __stdcall v8e() = 0;
    // src: SDK
    virtual void __stdcall setLeaderHead(PlayerTypes p, LeaderHeadTypes l) = 0;
    virtual void __stdcall v90() = 0;
    virtual void __stdcall v91() = 0;
    virtual void __stdcall v92() = 0;
    // src: SDK
    virtual void __stdcall setLoadFileName(const CvString & fileName) = 0;
    virtual void __stdcall v94() = 0;
    // src: SDK
    virtual void __stdcall setMapRandomSeed(unsigned int newSeed) = 0;
    virtual void __stdcall v96() = 0;
    virtual void __stdcall v97() = 0;
    // src: SDK
    virtual void __stdcall setMapScriptName(const CvString & s) = 0;
    // src: SDK
    virtual bool __stdcall SetMapOption(const char* szOptionName, int iValue) = 0;
    virtual void __stdcall v9a() = 0;
    virtual void __stdcall v9b() = 0;
    virtual void __stdcall v9c() = 0;
    virtual void __stdcall v9d() = 0;
    virtual void __stdcall v9e() = 0;
    virtual void __stdcall v9f() = 0;
    virtual void __stdcall va0() = 0;
    virtual void __stdcall va1() = 0;
    virtual void __stdcall va2() = 0;
    virtual void __stdcall va3() = 0;
    // src: SDK
    virtual void __stdcall setPlayerColor(PlayerTypes p, PlayerColorTypes c) = 0;
    virtual void __stdcall va5() = 0;
    virtual void __stdcall va6() = 0;
    virtual void __stdcall va7() = 0;
    virtual void __stdcall va8() = 0;
    virtual void __stdcall va9() = 0;
    virtual void __stdcall vaa() = 0;
    virtual void __stdcall vab() = 0;
    virtual void __stdcall vac() = 0;
    // src: SDK
    virtual void __stdcall setReady(PlayerTypes p, bool bIsReady) = 0;
    virtual void __stdcall vae() = 0;
    virtual void __stdcall vaf() = 0;
    virtual void __stdcall vb0() = 0;
    virtual void __stdcall vb1() = 0;
    virtual void __stdcall vb2() = 0;
    virtual void __stdcall vb3() = 0;
    virtual void __stdcall vb4() = 0;
    virtual void __stdcall vb5() = 0;
    virtual void __stdcall vb6() = 0;
    virtual void __stdcall vb7() = 0;
    virtual void __stdcall vb8() = 0;
    virtual void __stdcall vb9() = 0;
    virtual void __stdcall vba() = 0;
    virtual void __stdcall vbb() = 0;
    // src: SDK
    virtual void __stdcall setWorldSize(WorldSizeTypes w, bool bResetSlots) = 0;
    // src: SDK
    virtual void __stdcall setWorldSize(const CvString& w) = 0;
    virtual void __stdcall vbe() = 0;
    virtual void __stdcall vbf() = 0;
    virtual void __stdcall vc0() = 0;
    virtual void __stdcall vc1() = 0;
    virtual void __stdcall vc2() = 0;
    virtual void __stdcall vc3() = 0;
    virtual void __stdcall vc4() = 0;
    virtual void __stdcall vc5() = 0;
    virtual void __stdcall vc6() = 0;
    virtual void __stdcall vc7() = 0;
    virtual void __stdcall vc8() = 0;
    // src: SDK
    virtual int __stdcall readActiveSlotCountFromSaveGame(FDataStream& loadFrom, bool bReadVersion) = 0;
    // src: SDK
    virtual StorageLocation __stdcall LoadFileStorage() = 0;
    // src: SDK
    virtual void __stdcall SetLoadFileName(const char* szFileName, StorageLocation eStorage) = 0;
    virtual void __stdcall vcc() = 0;
    virtual void __stdcall vcd() = 0;
    virtual void __stdcall vce() = 0;
    // src: SDK
    virtual int __stdcall pitBossTurnTime() = 0;
    // src: SDK
    virtual void __stdcall setPitBossTurnTime(int turnTime) = 0;
};

// Holds the game setup until the end of the statement.
// src: GUESS (confidence: low)
struct PreGameHandle_007718a0
{
    PreGameHandle_007718a0(const PreGameHandle_007718a0& kOther);
    __forceinline ~PreGameHandle_007718a0()
    {
        if (m_pObject)
            m_pObject->Destroy();
    }
    __forceinline ICvPreGame2* operator->() const { return m_pObject; }
    // The caller has to destroy the object itself from now on.
    // src: GUESS (confidence: low)
    __forceinline ICvPreGame2* Detach()
    {
        ICvPreGame2* pObject = m_pObject;
        m_pObject = 0;
        return pObject;
    }

    // src: GUESS (confidence: low)
    ICvPreGame2* m_pObject;
};
// src: GUESS (confidence: low) [0x006c7ec0]
PreGameHandle_007718a0 CreateHandle_004455d0();
// src: GUESS (confidence: low) [0x0099f1e0]
extern const _GUID g_kPreGame2_0099f1e0;
// src: GUESS (confidence: low) [0x00a13f97]
extern const char g_szText_00a13f97[];
// The empty text, of which the program has more than one.
// src: EXE [0x0099e85a]
extern const char g_szEmpty_0099e85a[];
// src: EXE [0x0099e85b]
extern const char g_szEmpty_0099e85b[];
// src: EXE [0x0099e866]
extern const char g_szEmpty_0099e866[];

// src: GUESS (confidence: low)
static __forceinline const char* TextOrEmpty_00772cd0(const char* szText)
{
    return szText ? szText : g_szText_00a13f97;
}

// src: GUESS (confidence: low) [0x0077c860]
bool ToBoolOr_00596c00(lua_State* L, int iArg, bool bDefault);

// The names of the packages that civilizations and leaders come from are kept as texts of their ids.
// src: GUESS (confidence: low)
class Text_00461890
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* __stdcall GetInitData_0045e5c0();
    __forceinline Text_00461890() { m_szText = (char*)GetInitData_0045e5c0() + 12; }
    __forceinline ~Text_00461890()
    {
        Header_00771ca0* pHeader = (Header_00771ca0*)(m_szText - 12);
        if (pHeader && pHeader != GetInitData_0045e5c0() && pHeader->m_sNoFree == 0)
            operator delete(pHeader);
        m_szText = 0;
        m_szText = (char*)GetInitData_0045e5c0() + 12;
    }
    // src: GUESS (confidence: low)
    struct Header_00771ca0
    {
        // src: GUESS (confidence: low)
        char m_ac00[10];
        // src: GUESS (confidence: low)
        short m_sNoFree;
    };
    // src: GUESS (confidence: low)
    char* m_szText;
};
// src: GUESS (confidence: low)
class FixedBuffer_00461890
{
public:
    // src: GUESS (confidence: low) [0x00461890]
    FixedBuffer_00461890(Text_00461890& kText);
    // src: GUESS (confidence: low)
    int m_ai00[3];
    // src: GUESS (confidence: low)
    char m_acText[128];
};
// src: GUESS (confidence: low)
class String_0047db30;
// src: GUESS (confidence: low)
struct Guid_0047db00;
// src: GUESS (confidence: low) [0x0047db30]
void GuidToString_0047db30(const Guid_0047db00& kGuid, String_0047db30& kText, bool bBraces);
// src: GUESS (confidence: low) [0x004e8fa0]
void FormatText_004e8fa0(std::string& strText, const char* szFormat, ...);
// Texts that the program keeps apart from their twins elsewhere.
// src: EXE [0x0099f100]
extern const char g_szName_0099f100[];
// src: EXE [0x0099f110]
extern const char g_szName_0099f110[];

// src: GUESS (confidence: low)
class Path_004b2050
{
public:
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004b2050();
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();
    // src: GUESS (confidence: low) [0x004d6b90]
    const char* GetUtf8Path();
    // src: GUESS (confidence: low)
    int m_ai00[134];
};
// src: GUESS (confidence: low) [0x004d6df0]
Path_004b2050 MakePath_004d6df0(const char* szPath);
// src: GUESS (confidence: low)
class Reader_0079aaf0
{
public:
    // src: GUESS (confidence: low) [0x00484f20]
    Reader_0079aaf0();
    // src: GUESS (confidence: low) [0x00484fa0]
    ~Reader_0079aaf0();
    // src: GUESS (confidence: low) [0x00484d40]
    bool Open(const wchar_t* szFile, int iMode, int iA, int iB);
    // src: GUESS (confidence: low)
    int m_ai00[6];
};
// src: GUESS (confidence: low)
class MemoryStream_007743e0
{
public:
    // src: GUESS (confidence: low) [0x0047e2c0]
    MemoryStream_007743e0(unsigned int uiSize, int iUnknown, bool bOwn);
    // src: GUESS (confidence: low) [0x0047e450]
    ~MemoryStream_007743e0();
    // src: GUESS (confidence: low) [0x0048ed20]
    void* GetData() const;
    // src: GUESS (confidence: low)
    int m_ai00[12];
};
// src: GUESS (confidence: low)
class SaveHeader_007b67e0
{
public:
    // src: GUESS (confidence: low) [0x00797b00]
    SaveHeader_007b67e0();
    // src: GUESS (confidence: low) [0x00797c70]
    ~SaveHeader_007b67e0();
    // src: GUESS (confidence: low) [0x007992e0]
    bool Read(Reader_0079aaf0& kReader);
    // src: GUESS (confidence: low) [0x007992e0]
    bool Read(MemoryStream_007743e0& kStream);
    // src: GUESS (confidence: low) [0x00797080]
    int GetSaveVersion_00797080() const;
    // src: GUESS (confidence: low)
    int m_ai00[0x21];
};
// Steamworks ISteamRemoteStorage; only the slots used here are named.
// src: COMMUNITY (Steamworks SDK)
class ISteamRemoteStorage
{
public:
    // src: COMMUNITY (Steamworks SDK)
    virtual bool FileWrite(const char* szFile, const void* pData, int iSize) = 0;
    // src: COMMUNITY (Steamworks SDK)
    virtual int FileRead(const char* szFile, void* pData, int iSize) = 0;
    virtual void Unused08() = 0;
    virtual void Unused0c() = 0;
    virtual void Unused10() = 0;
    virtual void Unused14() = 0;
    // src: COMMUNITY (Steamworks SDK)
    virtual bool FileExists(const char* szFile) = 0;
    virtual void Unused1c() = 0;
    // src: COMMUNITY (Steamworks SDK)
    virtual int GetFileSize(const char* szFile) = 0;
};
// src: EXE (import) [0x00939e4c]
extern "C" __declspec(dllimport) ISteamRemoteStorage* SteamRemoteStorage();

// "SetWorldSize"; src: EXE [0x007718a0]
int Lua_Func_007718a0(lua_State* L)
{
    CreateHandle_004455d0()->setWorldSize((WorldSizeTypes)lua_tointeger(L, 1), true);
    return 0;
}

// "GetCivilization"; src: EXE [0x00771ac0]
int Lua_Func_00771ac0(lua_State* L)
{
    lua_pushinteger(L, CreateHandle_004455d0()->civilization((PlayerTypes)lua_tointeger(L, 1)));
    return 1;
}

// "GetCivilizationPackageID"; src: EXE [0x00771ca0]
int Lua_Func_00771ca0(lua_State* L)
{
    Text_00461890 kText;
    FixedBuffer_00461890 kBuffer(kText);
    GuidToString_0047db30((const Guid_0047db00&)CreateHandle_004455d0()->civilizationKeyPackageID((PlayerTypes)lua_tointeger(L, 1)), (String_0047db30&)kText, false);
    lua_pushstring(L, kText.m_szText);
    return 1;
}

// "GetCivilizationPackageTextKey"; src: EXE [0x00771d60]
int Lua_Func_00771d60(lua_State* L)
{
    std::string strKey;
    Text_00461890 kText;
    FixedBuffer_00461890 kBuffer(kText);
    GuidToString_0047db30((const Guid_0047db00&)CreateHandle_004455d0()->civilizationKeyPackageID((PlayerTypes)lua_tointeger(L, 1)), (String_0047db30&)kText, false);
    FormatText_004e8fa0(strKey, g_szName_0099f100, kText.m_szText);
    lua_pushstring(L, strKey.c_str());
    return 1;
}

// "IsCivilizationKeyAvailable"; src: EXE [0x00771e60]
int Lua_Func_00771e60(lua_State* L)
{
    lua_pushboolean(L, CreateHandle_004455d0()->civilizationKeyAvailable((PlayerTypes)lua_tointeger(L, 1)));
    return 1;
}

// "SetMapScript"; src: EXE [0x00771f50]
int Lua_Func_00771f50(lua_State* L)
{
    CvString strScript(TextOrEmpty_00772cd0(lua_tolstring(L, 1, 0)));
    CreateHandle_004455d0()->setMapScriptName(strScript);
    return 0;
}

// "GetMapScript"; src: EXE [0x00771fd0]
int Lua_Func_00771fd0(lua_State* L)
{
    lua_pushstring(L, CreateHandle_004455d0()->mapScriptName().c_str());
    return 1;
}

// "RandomizeMapSeed"; src: EXE [0x00772030]
int Lua_Func_00772030(lua_State* L)
{
    CreateHandle_004455d0()->setMapRandomSeed(timeGetTime());
    return 0;
}

// "GetLeaderPackageID"; src: EXE [0x00772710]
int Lua_Func_00772710(lua_State* L)
{
    Text_00461890 kText;
    FixedBuffer_00461890 kBuffer(kText);
    GuidToString_0047db30((const Guid_0047db00&)CreateHandle_004455d0()->leaderKeyPackageID((PlayerTypes)lua_tointeger(L, 1)), (String_0047db30&)kText, false);
    lua_pushstring(L, kText.m_szText);
    return 1;
}

// "GetLeaderPackageTextKey"; src: EXE [0x007727e0]
int Lua_Func_007727e0(lua_State* L)
{
    std::string strKey;
    Text_00461890 kText;
    FixedBuffer_00461890 kBuffer(kText);
    GuidToString_0047db30((const Guid_0047db00&)CreateHandle_004455d0()->leaderKeyPackageID((PlayerTypes)lua_tointeger(L, 1)), (String_0047db30&)kText, false);
    FormatText_004e8fa0(strKey, g_szName_0099f110, kText.m_szText);
    return 1;
}

// "IsLeaderKeyAvailable"; src: EXE [0x007728d0]
int Lua_Func_007728d0(lua_State* L)
{
    lua_pushboolean(L, CreateHandle_004455d0()->leaderKeyAvailable((PlayerTypes)lua_tointeger(L, 1)));
    return 1;
}

// "GetCivilizationColor"; src: EXE [0x00772c00]
int Lua_Func_00772c00(lua_State* L)
{
    PlayerTypes ePlayer = (PlayerTypes)luaL_checkinteger(L, 1);
    int iColor = CreateHandle_004455d0()->playerColor(ePlayer);
    lua_pushinteger(L, iColor);
    return 1;
}

// "SetPassword"; src: EXE [0x00772cd0]
int Lua_Func_00772cd0(lua_State* L)
{
    PlayerTypes ePlayer = (PlayerTypes)luaL_checkinteger(L, 1);
    CvString strNew(TextOrEmpty_00772cd0(luaL_checklstring(L, 2, 0)));
    CvString strOld(TextOrEmpty_00772cd0(luaL_optlstring(L, 3, g_szEmpty_0099e85a, 0)));
    if (CreateHandle_004455d0()->civilizationPassword(ePlayer).size() == 0
        || strOld == CreateHandle_004455d0()->civilizationPassword(ePlayer)
        || !CreateHandle_004455d0()->gameStarted())
        CreateHandle_004455d0()->setCivilizationPassword(ePlayer, strNew);
    return 0;
}

// "GetLeaderType"; src: EXE [0x00773020]
int Lua_Func_00773020(lua_State* L)
{
    PlayerTypes ePlayer = (PlayerTypes)luaL_checkinteger(L, 1);
    int iLeader = CreateHandle_004455d0()->leaderHead(ePlayer);
    lua_pushinteger(L, iLeader);
    return 1;
}

// "SetLeaderType"; src: EXE [0x00773080]
int Lua_Func_00773080(lua_State* L)
{
    PlayerTypes ePlayer = (PlayerTypes)luaL_checkinteger(L, 1);
    LeaderHeadTypes eLeader = (LeaderHeadTypes)luaL_checkinteger(L, 2);
    CreateHandle_004455d0()->setLeaderHead(ePlayer, eLeader);
    return 0;
}

// "SetPlayerColor"; src: EXE [0x007730d0]
int Lua_Func_007730d0(lua_State* L)
{
    PlayerTypes ePlayer = (PlayerTypes)luaL_checkinteger(L, 1);
    PlayerColorTypes eColor = (PlayerColorTypes)luaL_checkinteger(L, 2);
    CreateHandle_004455d0()->setPlayerColor(ePlayer, eColor);
    return 0;
}

// "GetPitbossTurnTime"; src: EXE [0x00773420]
int Lua_Func_00773420(lua_State* L)
{
    ICvPreGame2* pPreGame = CreateHandle_004455d0().Detach();
    ICvPreGame2* pPreGame2 = (ICvPreGame2*)pPreGame->QueryInterface(g_kPreGame2_0099f1e0);
    int iTime = 0;
    if (pPreGame2)
        iTime = pPreGame2->pitBossTurnTime();
    lua_pushinteger(L, iTime);
    pPreGame->Destroy();
    return 1;
}

// "SetPitbossTurnTime"; src: EXE [0x007734b0]
int Lua_Func_007734b0(lua_State* L)
{
    ICvPreGame2* pPreGame = CreateHandle_004455d0().Detach();
    ICvPreGame2* pPreGame2 = (ICvPreGame2*)pPreGame->QueryInterface(g_kPreGame2_0099f1e0);
    int iTime = lua_tointeger(L, 1);
    if (pPreGame2)
        pPreGame2->setPitBossTurnTime(iTime);
    pPreGame->Destroy();
    return 0;
}

// "SetReady"; src: EXE [0x007737c0]
int Lua_Func_007737c0(lua_State* L)
{
    CreateHandle_004455d0()->setReady((PlayerTypes)lua_tointeger(L, 1), lua_toboolean(L, 2) != 0);
    return 0;
}

// "IsReady"; src: EXE [0x00773820]
int Lua_Func_00773820(lua_State* L)
{
    lua_pushboolean(L, CreateHandle_004455d0()->isReady((PlayerTypes)lua_tointeger(L, 1)));
    return 1;
}

// "CanReadyLocalPlayer"; src: EXE [0x00773880]
int Lua_Func_00773880(lua_State* L)
{
    lua_pushboolean(L, CreateHandle_004455d0()->canReadyLocalPlayer());
    return 1;
}

// "GetGameType"; src: EXE [0x00773a90]
int Lua_Func_00773a90(lua_State* L)
{
    lua_pushnumber(L, CreateHandle_004455d0()->gameType());
    return 1;
}

// "GetGameOption"; src: EXE [0x00773ae0]
int Lua_Func_00773ae0(lua_State* L)
{
    if (lua_isnumber(L, 1))
    {
        GameOptionTypes eOption = (GameOptionTypes)lua_tointeger(L, 1);
        int iValue = 0;
        bool bFound = CreateHandle_004455d0()->GetGameOption(eOption, iValue);
        if (bFound)
        {
            lua_pushinteger(L, iValue);
            return 1;
        }
    }
    else
    {
        const char* szOption = luaL_checklstring(L, 1, 0);
        int iValue = 0;
        bool bFound = CreateHandle_004455d0()->GetGameOption(szOption, iValue);
        if (bFound)
        {
            lua_pushinteger(L, iValue);
            return 1;
        }
    }
    return 0;
}

// "SetGameOption"; src: EXE [0x00773bd0]
int Lua_Func_00773bd0(lua_State* L)
{
    const char* szOption = luaL_checklstring(L, 1, 0);
    int iValue = lua_type(L, 2) == 1 ? lua_toboolean(L, 2) : luaL_checkinteger(L, 2);
    CreateHandle_004455d0()->SetGameOption(szOption, iValue);
    return 0;
}

// "GetMapOption"; src: EXE [0x00773ee0]
int Lua_Func_00773ee0(lua_State* L)
{
    const char* szOption = luaL_checklstring(L, 1, 0);
    int iValue = 0;
    bool bFound = CreateHandle_004455d0()->GetMapOption(szOption, iValue);
    if (bFound)
    {
        lua_pushinteger(L, iValue);
        return 1;
    }
    return 0;
}

// "SetMapOption"; src: EXE [0x00773f60]
int Lua_Func_00773f60(lua_State* L)
{
    const char* szOption = luaL_checklstring(L, 1, 0);
    int iValue = lua_type(L, 2) == 1 ? lua_toboolean(L, 2) : luaL_checkinteger(L, 2);
    CreateHandle_004455d0()->SetMapOption(szOption, iValue);
    return 0;
}

// "IsVictory"; src: EXE [0x00774000]
int Lua_Func_00774000(lua_State* L)
{
    VictoryTypes eVictory = (VictoryTypes)lua_tointeger(L, 1);
    bool bVictory = CreateHandle_004455d0()->isVictory(eVictory);
    lua_pushboolean(L, bVictory);
    return 1;
}

// "GetQuickCombat"; src: EXE [0x00774110]
int Lua_Func_00774110(lua_State* L)
{
    bool bQuick = CreateHandle_004455d0()->quickCombat();
    lua_pushboolean(L, bQuick);
    return 1;
}

// "GetQuickMovement"; src: EXE [0x007741b0]
int Lua_Func_007741b0(lua_State* L)
{
    bool bQuick = CreateHandle_004455d0()->quickMovement();
    lua_pushboolean(L, bQuick);
    return 1;
}

// "ClearDLCAllowed"; src: EXE [0x00774360]
int Lua_Func_00774360(lua_State* L)
{
    CreateHandle_004455d0()->clearDLCAllowed();
    return 0;
}

// "GameStarted"; src: EXE [0x00774390]
int Lua_Func_00774390(lua_State* L)
{
    bool bStarted = CreateHandle_004455d0()->gameStarted();
    lua_pushboolean(L, bStarted);
    return 1;
}

// "ReadActiveSlotCountFromSaveGame"; src: EXE [0x007747e0]
int Lua_Func_007747e0(lua_State* L)
{
    int iCount = -1;
    CvString strFile = CreateHandle_004455d0()->loadFileName();
    if (strFile.size() > 0)
    {
        bool bCloud = CreateHandle_004455d0()->LoadFileStorage() == 1;
        if (bCloud)
        {
            ISteamRemoteStorage* pStorage = SteamRemoteStorage();
            const char* szFile = strFile.c_str();
            if (pStorage->FileExists(szFile))
            {
                szFile = strFile.c_str();
                int iSize = pStorage->GetFileSize(szFile);
                MemoryStream_007743e0 kStream(iSize, 0, true);
                szFile = strFile.c_str();
                pStorage->FileRead(szFile, kStream.GetData(), iSize);
                SaveHeader_007b67e0 kHeader;
                if (kHeader.Read(kStream))
                    iCount = CreateHandle_004455d0()->readActiveSlotCountFromSaveGame((FDataStream&)kStream,
                            kHeader.GetSaveVersion_00797080() >= 7);
            }
        }
        else
        {
            Reader_0079aaf0 kReader;
            Path_004b2050 kPath = MakePath_004d6df0(strFile.c_str());
            if (kReader.Open(kPath.c_str(), 1, 0, 0))
            {
                SaveHeader_007b67e0 kHeader;
                if (kHeader.Read(kReader))
                    iCount = CreateHandle_004455d0()->readActiveSlotCountFromSaveGame((FDataStream&)kReader,
                            kHeader.GetSaveVersion_00797080() >= 7);
            }
        }
    }
    lua_pushinteger(L, iCount);
    return 1;
}

// src: GUESS (confidence: low)
static __forceinline void SetCloudFile_00774a40(ICvPreGame2* pPreGame, const CvString& strFile)
{
    const char* szFile = strFile.c_str();
    pPreGame->SetLoadFileName(szFile, (StorageLocation)1);
}

// "SetLoadFileName"; src: EXE [0x00774a40]
int Lua_Func_00774a40(lua_State* L)
{
    bool bRead = false;
    CvString strFile(TextOrEmpty_00772cd0(lua_gettop(L) > 0 ? luaL_optlstring(L, 1, g_szEmpty_0099e85b,
            0) : g_szEmpty_0099e866));
    Path_004b2050 kPath = MakePath_004d6df0(strFile.c_str());
    bool bCloud = lua_gettop(L) > 1 ? ToBoolOr_00596c00(L, 1, false) : false;
    if (strFile.size() != 0)
    {
        if (bCloud)
        {
            ISteamRemoteStorage* pStorage = SteamRemoteStorage();
            if (pStorage->FileExists(kPath.GetUtf8Path()))
            {
                int iSize = pStorage->GetFileSize(kPath.GetUtf8Path());
                MemoryStream_007743e0 kStream(iSize, 0, true);
                pStorage->FileRead(kPath.GetUtf8Path(), kStream.GetData(), iSize);
                SaveHeader_007b67e0 kHeader;
                if (kHeader.Read(kStream))
                {
                    SetCloudFile_00774a40(CreateHandle_004455d0().m_pObject, strFile);
                    CreateHandle_004455d0()->readPlayerSlotInfo((FDataStream&)kStream,
                                                                kHeader.GetSaveVersion_00797080() >= 7);
                    bRead = true;
                }
            }
        }
        else
        {
            Reader_0079aaf0 kReader;
            if (kReader.Open(kPath.c_str(), 1, 0, 0))
            {
                SaveHeader_007b67e0 kHeader;
                if (kHeader.Read(kReader))
                {
                    CreateHandle_004455d0()->setLoadFileName(strFile);
                    CreateHandle_004455d0()->readPlayerSlotInfo((FDataStream&)kReader,
                                                                kHeader.GetSaveVersion_00797080() >= 7);
                    bRead = true;
                }
            }
        }
    }
    if (!bRead)
        CreateHandle_004455d0()->setLoadFileName(strFile);
    return 0;
}
