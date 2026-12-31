// c5d-cflags: -/EHsc +/GS-
// Lua methods of a database that scripts opened: Query, GetValue and SetValue.
#include "LuaApi.h"
#include "Database/Connection.h"
#include "Database/Results.h"

namespace Database {
namespace Scripting {
// src: EXE
class Lua
{
public:
    // src: EXE
    __declspec(dllimport) static Results* PushDatabaseQuery(lua_State* L, Connection* pConnection, const char* szSQL);
};
}
}

// src: GUESS (confidence: low)
struct UserDatabase_0076afa0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Database::Connection m_kConnection;
};
// src: GUESS (confidence: low) [0x0076b100]
int l_QueryIterator_0076b100(lua_State* L);

// Texts that the program keeps apart from their twins elsewhere.
// src: EXE [0x0099c108]
extern const char g_szSetValueTakes2ArgumentsN_0099c108[];
// src: EXE [0x0099c1a4]
extern const char g_szInvalidArgumentForDataba_0099c1a4[];

// Texts that the program keeps apart from their twins elsewhere.
// src: EXE [0x0099c134]
extern const char g_szINSERTORREPLACEIntoSimpl_0099c134[];
// src: EXE [0x0099c174]
extern const char g_szMustBeOfTypeBooleanNilNu_0099c174[];

// src: GUESS (confidence: medium) [0x0076b1a0]
int Lua_MetaQuery_007b6190(lua_State* L)
{
    const char* szSQL = luaL_checklstring(L, 1, 0);
    UserDatabase_0076afa0* pDatabase = (UserDatabase_0076afa0*)lua_touserdata(L, lua_upvalueindex(1));
    if (pDatabase)
    {
        int nArgs = lua_gettop(L);
        Database::Results* pResults = Database::Scripting::Lua::PushDatabaseQuery(L, &pDatabase->m_kConnection, szSQL);
        if (pResults)
        {
            for (int i = 2; i <= nArgs; ++i)
            {
                switch (lua_type(L, i))
                {
                case 0:
                    pResults->BindNULL(i - 1);
                    break;
                case 1:
                    pResults->Bind(i - 1, lua_toboolean(L, i));
                    break;
                case 3:
                    pResults->Bind(i - 1, lua_tonumber(L, i));
                    break;
                case 4:
                    pResults->Bind(i - 1, lua_tolstring(L, i, 0), true);
                    break;
                default:
                    luaL_argerror(L, i, g_szInvalidArgumentForDataba_0099c1a4);
                    break;
                }
            }
        }
        lua_pushvalue(L, lua_upvalueindex(1));
        lua_pushcclosure(L, l_QueryIterator_0076b100, 2);
        return 1;
    }
    return 0;
}

// src: GUESS (confidence: medium) [0x0076afa0]
int l_SetValue_0076afa0(lua_State* L)
{
    const char* szName = luaL_checklstring(L, 1, 0);
    if (lua_gettop(L) > 2)
        luaL_error(L, g_szSetValueTakes2ArgumentsN_0099c108);
    lua_pushboolean(L, false);
    UserDatabase_0076afa0* pDatabase = (UserDatabase_0076afa0*)lua_touserdata(L, lua_upvalueindex(1));
    if (pDatabase)
    {
        Database::Results kResults(0);
        if (pDatabase->m_kConnection.Execute(kResults, g_szINSERTORREPLACEIntoSimpl_0099c134, -1))
        {
            kResults.Bind(1, szName, -1, false);
            const char* szValue;
            switch (lua_type(L, 2))
            {
            case 4:
                szValue = lua_tolstring(L, 2, 0);
                kResults.Bind(2, szValue, -1, false);
                break;
            case 0:
                kResults.BindNULL(2);
                break;
            case 3:
                kResults.Bind(2, lua_tonumber(L, 2));
                break;
            case 1:
                kResults.Bind(2, lua_toboolean(L, 2));
                break;
            default:
                luaL_argerror(L, 2, g_szMustBeOfTypeBooleanNilNu_0099c174);
                break;
            }
            lua_pushboolean(L, kResults.Execute());
        }
    }
    return 1;
}
// src: GUESS (confidence: low)
struct UserDatabase_0076b5e0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Database::Connection m_kConnection;
};
// src: GUESS (confidence: low) [0x0076b740]
int l_QueryIterator_0076b740(lua_State* L);

// Texts that the program keeps apart from their twins elsewhere.
// src: EXE [0x0099c458]
extern const char g_szSetValueTakes2ArgumentsN_0099c458[];
// src: EXE [0x0099c484]
extern const char g_szSELECTValueFromSimpleVal_0099c484[];
// src: EXE [0x0099c4b4]
extern const char g_szSetValueTakes2ArgumentsN_0099c4b4[];
// src: EXE [0x0099c550]
extern const char g_szInvalidArgumentForDataba_0099c550[];

// src: GUESS (confidence: medium) [0x0076b7b0]
int l_Query_0076b7b0(lua_State* L)
{
    const char* szSQL = luaL_checklstring(L, 1, 0);
    UserDatabase_0076b5e0* pDatabase = (UserDatabase_0076b5e0*)lua_touserdata(L, lua_upvalueindex(1));
    if (pDatabase)
    {
        int nArgs = lua_gettop(L);
        Database::Results* pResults = Database::Scripting::Lua::PushDatabaseQuery(L, &pDatabase->m_kConnection, szSQL);
        if (pResults)
        {
            for (int i = 2; i <= nArgs; ++i)
            {
                switch (lua_type(L, i))
                {
                case 0:
                    pResults->BindNULL(i - 1);
                    break;
                case 1:
                    pResults->Bind(i - 1, lua_toboolean(L, i));
                    break;
                case 3:
                    pResults->Bind(i - 1, lua_tonumber(L, i));
                    break;
                case 4:
                    pResults->Bind(i - 1, lua_tolstring(L, i, 0), true);
                    break;
                default:
                    luaL_argerror(L, i, g_szInvalidArgumentForDataba_0099c550);
                    break;
                }
            }
        }
        lua_pushvalue(L, lua_upvalueindex(1));
        lua_pushcclosure(L, l_QueryIterator_0076b740, 2);
        return 1;
    }
    return 0;
}

// src: GUESS (confidence: medium) [0x0076b490]
int l_GetValue_0076b490(lua_State* L)
{
    const char* szName = luaL_checklstring(L, 1, 0);
    if (lua_gettop(L) > 2)
        luaL_error(L, g_szSetValueTakes2ArgumentsN_0099c458);
    lua_pushnil(L);
    UserDatabase_0076b5e0* pDatabase = (UserDatabase_0076b5e0*)lua_touserdata(L, lua_upvalueindex(1));
    if (pDatabase)
    {
        Database::Results kResults(0);
        if (pDatabase->m_kConnection.Execute(kResults, g_szSELECTValueFromSimpleVal_0099c484, -1))
        {
            kResults.Bind(1, szName, -1, false);
            if (kResults.Step())
            {
                switch (kResults.ColumnType(0))
                {
                case Database::CT_NONE:
                    lua_pushnil(L);
                    break;
                case Database::CT_INTEGER:
                    lua_pushinteger(L, kResults.GetInt(0));
                    break;
                case Database::CT_FLOAT:
                    lua_pushnumber(L, kResults.GetFloat(0));
                    break;
                case Database::CT_TEXT:
                    lua_pushstring(L, kResults.GetText(0));
                    break;
                case Database::CT_BOOL:
                    lua_pushboolean(L, kResults.GetBool(0));
                    break;
                }
            }
        }
    }
    return 1;
}

// src: GUESS (confidence: medium) [0x0076b5e0]
int l_SetValue_0076b5e0(lua_State* L)
{
    const char* szName = luaL_checklstring(L, 1, 0);
    if (lua_gettop(L) > 2)
        luaL_error(L, g_szSetValueTakes2ArgumentsN_0099c4b4);
    lua_pushboolean(L, false);
    UserDatabase_0076b5e0* pDatabase = (UserDatabase_0076b5e0*)lua_touserdata(L, lua_upvalueindex(1));
    if (pDatabase)
    {
        Database::Results kResults(0);
        if (pDatabase->m_kConnection.Execute(kResults, "INSERT OR REPLACE Into SimpleValues(Name, Value) VALUES(?,?)",
                                             -1))
        {
            kResults.Bind(1, szName, -1, false);
            const char* szValue;
            switch (lua_type(L, 2))
            {
            case 4:
                szValue = lua_tolstring(L, 2, 0);
                kResults.Bind(2, szValue, -1, false);
                break;
            case 0:
                kResults.BindNULL(2);
                break;
            case 3:
                kResults.Bind(2, lua_tonumber(L, 2));
                break;
            case 1:
                kResults.Bind(2, lua_toboolean(L, 2));
                break;
            default:
                luaL_argerror(L, 2, "Must be of type boolean, nil, number, or string");
                break;
            }
            lua_pushboolean(L, kResults.Execute());
        }
    }
    return 1;
}

