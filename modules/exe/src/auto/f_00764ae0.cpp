// c5d-cflags: -/EHsc +/GS-
// c5d-pch: string
// c5d-review: std::string::empty is called through a member pointer, as the compiler otherwise puts it inline where the game calls the import
// Lua Matchmaking.GetPlayerList: the names and numbers of all players in the game that is being set up, people and
// computer players.
#include <string>
#include "LuaApi.h"
#include "Localization/String.h"
#include "Localization/StringDictionary.h"

typedef std::string CvString;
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
    // src: SDK
    virtual const CvString __stdcall nicknameDisplayed(PlayerTypes p) = 0;
    virtual void __stdcall v51() = 0;
    virtual void __stdcall v52() = 0;
    virtual void __stdcall v53() = 0;
    virtual void __stdcall v54() = 0;
    virtual void __stdcall v55() = 0;
    virtual void __stdcall v56() = 0;
    virtual void __stdcall v57() = 0;
    virtual void __stdcall v58() = 0;
    virtual void __stdcall v59() = 0;
    virtual void __stdcall v5a() = 0;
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
    virtual void __stdcall v93() = 0;
    virtual void __stdcall v94() = 0;
    virtual void __stdcall v95() = 0;
    virtual void __stdcall v96() = 0;
    virtual void __stdcall v97() = 0;
    virtual void __stdcall v98() = 0;
    virtual void __stdcall v99() = 0;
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
    virtual void __stdcall va4() = 0;
    virtual void __stdcall va5() = 0;
    virtual void __stdcall va6() = 0;
    virtual void __stdcall va7() = 0;
    virtual void __stdcall va8() = 0;
    virtual void __stdcall va9() = 0;
    virtual void __stdcall vaa() = 0;
    virtual void __stdcall vab() = 0;
    virtual void __stdcall vac() = 0;
    virtual void __stdcall vad() = 0;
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
    virtual void __stdcall vbc() = 0;
    virtual void __stdcall vbd() = 0;
    // src: SDK
    virtual SlotClaim __stdcall slotClaim(PlayerTypes p) = 0;
    // src: SDK
    virtual SlotStatus __stdcall slotStatus(PlayerTypes eID) = 0;
};
// Holds the game setup until the end of the statement.
// src: GUESS (confidence: low)
struct PreGameHandle_00764ae0
{
    PreGameHandle_00764ae0(const PreGameHandle_00764ae0& kOther);
    __forceinline ~PreGameHandle_00764ae0()
    {
        if (m_pObject)
            m_pObject->Destroy();
    }
    __forceinline ICvPreGame2* operator->() const { return m_pObject; }

    // src: GUESS (confidence: low)
    ICvPreGame2* m_pObject;
};
// src: GUESS (confidence: low) [0x006c7ec0]
PreGameHandle_00764ae0 CreateHandle_004455d0();

// Texts that the program keeps apart from their twins elsewhere.
// src: EXE [0x0099a0b0]
extern const char g_szPlayerName_0099a0b0[];

// "GetPlayerList"; src: EXE [0x00764ae0]
int l_GetPlayerList_005ba200(lua_State* L)
{
    int iPlayers = 0;
    for (int i = 0; i < 63; ++i)
    {
        if (CreateHandle_004455d0()->slotClaim((PlayerTypes)i) == 2 ||
            CreateHandle_004455d0()->slotClaim((PlayerTypes)i) == 1)
            ++iPlayers;
    }
    unsigned int uiPlayers = iPlayers;
    int iEntry = 0;
    lua_createtable(L, iPlayers, 0);
    for (int i = 0; i < 63; ++i)
    {
        if (CreateHandle_004455d0()->slotClaim((PlayerTypes)i) == 2 ||
            CreateHandle_004455d0()->slotClaim((PlayerTypes)i) == 1)
        {
            lua_createtable(L, 0, 0);
            const CvString strName = CreateHandle_004455d0()->nicknameDisplayed((PlayerTypes)i);
            bool (std::string::*pfnEmpty)() const = &std::string::empty;
            if (!(strName.*pfnEmpty)())
                lua_pushstring(L, strName.c_str());
            else
            {
                bool bPerson = CreateHandle_004455d0()->slotStatus((PlayerTypes)i) == 3;
                if (bPerson)
                {
                    Localization::String strDefault = Localization::Lookup("TXT_KEY_MULTIPLAYER_DEFAULT_PLAYER_NAME");
                    strDefault.PushArgument(i + 1);
                    lua_pushstring(L, strDefault.toUTF8());
                }
                else
                    lua_pushstring(L, Localization::Lookup("TXT_KEY_AI_NICKNAME").toUTF8());
            }
            lua_setfield(L, -2, g_szPlayerName_0099a0b0);
            lua_pushinteger(L, i);
            lua_setfield(L, -2, "playerID");
            ++iEntry;
            lua_rawseti(L, -2, iEntry);
        }
    }
    return uiPlayers > 0;
}
