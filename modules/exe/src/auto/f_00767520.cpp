// c5d-cflags: -/EHsc +/GS- -/GL
// c5d-pch: string
#include <string>
#include "LuaApi.h"
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_pad0000[0xaf8];
    // src: GUESS (confidence: low)
    Database::Connection m_kModsDb; // +0xaf8
};

// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: medium) [0x0099b440]
extern const char g_szVersion_0099b440[];

// src: GUESS (confidence: low) [0x00767520]
int lGetInstalledModProperties_00767520(lua_State* L)
{
    Database::Connection* pDb = &g_pEngineOwner_0076c1c0->m_kModsDb;
    lua_pushstring(L, "ID");
    int iKeys = lua_gettop(L);
    int iEnabledKey = iKeys + 1;
    lua_pushstring(L, "Enabled");
    int iVersionKey = iKeys + 2;
    lua_pushstring(L, g_szVersion_0099b440);
    lua_createtable(L, 0, 0);
    int iTable = lua_gettop(L);

    Database::Results kResults(0);
    if (pDb->Execute(kResults, "SELECT ModID,  Mods.Version, Name, Value, Mods.Enabled from ModProperties natural join Mods where Mods.Installed = 1 order by ModID, Mods.Version", -1))
    {
        std::string strLastModID;
        int iLastVersion = -1;
        int idx = 1;
        while (kResults.Step())
        {
            const char* szModID = kResults.GetText(0);
            int iVersion = kResults.GetInt(1);
            const char* szName = kResults.GetText(2);
            const char* szValue = kResults.GetText(3);
            if (strLastModID != szModID || iLastVersion != iVersion)
            {
                ++idx;
                lua_createtable(L, 0, 3);
                lua_pushvalue(L, -1);
                lua_rawseti(L, iTable, idx);
                lua_pushvalue(L, iKeys);
                lua_pushstring(L, szModID);
                lua_rawset(L, -3);
                lua_pushvalue(L, iVersionKey);
                lua_pushinteger(L, iVersion);
                lua_rawset(L, -3);
                bool bEnabled = kResults.GetBool(4);
                lua_pushvalue(L, iEnabledKey);
                lua_pushboolean(L, bEnabled);
                lua_rawset(L, -3);
                strLastModID = szModID;
                iLastVersion = iVersion;
            }
            else
            {
                lua_rawgeti(L, iTable, idx);
            }
            lua_pushstring(L, szName);
            lua_pushstring(L, szValue);
            lua_rawset(L, -3);
            lua_settop(L, -2);
        }
    }
    return 1;
}
