// c5d-cflags: -/EHsc
// Lua bindings of the game's database: GameInfo, GameDefines and DB.CreateQuery.
#include "LuaApi.h"
#include "Database/Connection.h"
#include "Database/Results.h"

extern "C"
{
// src: LIB
int __cdecl lua_error(lua_State* L);
}

namespace Database {
namespace Scripting {
// src: EXE
class Lua
{
public:
    // src: EXE
    __declspec(dllimport) static void PushDatabase(lua_State* L, Connection& kConnection);
    // src: EXE
    __declspec(dllimport) static Results* PushDatabaseQuery(lua_State* L, Connection* pConnection, const char* szSQL);
};
}
}

// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // src: GUESS (confidence: low)
    __forceinline Database::Connection& GetDatabase() { return *(Database::Connection*)m_akDatabase; }
    // src: GUESS (confidence: low)
    char m_ac0000[0x944];
    // src: GUESS (confidence: low)
    int m_akDatabase[1];
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low) [0x006e3b80]
int lCachedLookup_006e3b80(lua_State* L);
// src: GUESS (confidence: low) [0x006e3c90]
int l_QueryIterator_006e3c90(lua_State* L);

// Texts that the program keeps apart from their twins elsewhere.
// src: EXE [0x00986eb4]
extern const char g_szIndex_00986eb4[];
// src: EXE [0x00986fec]
extern const char g_szInvalidArgumentForDataba_00986fec[];

// "GameInfo"; src: EXE [0x006e3b60]
int Lua_RegisterGameInfo_006e3b60(lua_State* L)
{
    Database::Scripting::Lua::PushDatabase(L, g_pEngineOwner_0076c1c0->GetDatabase());
    return 1;
}

// src: GUESS (confidence: medium) [0x006e3d00]
int lRunQuery_006e3d00(lua_State* L)
{
    int nArgs = lua_gettop(L);
    Database::Results** ppResults = (Database::Results**)lua_touserdata(L, lua_upvalueindex(1));
    if (!ppResults)
    {
        lua_pushstring(L, "Failed to iterate table due to query error.  Check Database.log for more details.");
        lua_error(L);
    }
    Database::Results* pResults = *ppResults;
    pResults->Reset();
    for (int i = 1; i <= nArgs; ++i)
    {
        switch (lua_type(L, i))
        {
        case 0:
            pResults->BindNULL(i);
            break;
        case 1:
            pResults->Bind(i, lua_toboolean(L, i));
            break;
        case 3:
            pResults->Bind(i, lua_tonumber(L, i));
            break;
        case 4:
            pResults->Bind(i, lua_tolstring(L, i, 0), true);
            break;
        default:
            luaL_argerror(L, i, g_szInvalidArgumentForDataba_00986fec);
            break;
        }
    }
    lua_pushvalue(L, lua_upvalueindex(1));
    lua_pushcclosure(L, l_QueryIterator_006e3c90, 1);
    return 1;
}

// "StatementSQL"; src: EXE [0x006e3e10]
int Lua_DbStatementCount_00663810(lua_State* L)
{
    lua_pushinteger(L, g_pEngineOwner_0076c1c0->GetDatabase().StatementCount());
    return 1;
}

// "GameDefines"; src: EXE [0x006e3e80]
int Lua_RegisterGameDefines_006e3e80(lua_State* L)
{
    lua_createtable(L, 0, 0);
    int iTable = lua_gettop(L);
    lua_createtable(L, 0, 0);
    int iMeta = lua_gettop(L);
    lua_pushstring(L, g_szIndex_00986eb4);
    Database::Scripting::Lua::PushDatabaseQuery(L, &g_pEngineOwner_0076c1c0->GetDatabase(),
                                                "SELECT Value FROM Defines WHERE Name = ? LIMIT 1");
    lua_pushcclosure(L, lCachedLookup_006e3b80, 1);
    lua_rawset(L, iMeta);
    lua_setmetatable(L, iTable);
    return 1;
}

// src: GUESS (confidence: medium) [0x006e4080]
int Lua_DbCreateQuery_00672db0(lua_State* L)
{
    const char* szSQL = luaL_checklstring(L, 1, 0);
    Database::Scripting::Lua::PushDatabaseQuery(L, &g_pEngineOwner_0076c1c0->GetDatabase(), szSQL);
    lua_pushcclosure(L, lRunQuery_006e3d00, 1);
    return 1;
}
