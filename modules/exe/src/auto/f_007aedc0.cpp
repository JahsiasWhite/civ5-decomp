// c5d-cflags: -/EHsc -/GL +/GS-
// Runs in Lua: writes what a map script tells about itself, its options and the DLC it needs to the game database.
#include <stdio.h>
#include <string.h>
#include "LuaApi.h"
#include "Database/Connection.h"
#include "Database/Results.h"

// src: LIB
enum { LUA_TBOOLEAN = 1, LUA_TSTRING = 4 };

// src: GUESS (confidence: low)
class Path_0079f070
{
public:
    // src: GUESS (confidence: medium) [0x004d6b90]
    const char* GetUtf8Path();
};
// src: GUESS (confidence: low)
struct MapScript_007aedc0
{
    Database::Connection* m_pkDatabase;  // src: GUESS (confidence: low)
    Path_0079f070* m_pkPath;             // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium) [0x004d67a0]
const char* FindBaseName_004d67a0(const char* text, unsigned int length, unsigned int* outLength);
// src: GUESS (confidence: low) [0x004af290]
void Format_007747f0(char* szOut, const char* szFormat, ...);

// The exe has more than one copy of these texts.
// src: EXE [0x009aa9cc]
extern const char g_szName_009aa9cc[];
// src: EXE [0x009aa9d4]
extern const char g_szDescription_009aa9d4[];
// src: EXE [0x009aaa30]
extern const char g_szHidden_009aaa30[];
// src: EXE [0x009aaa44]
extern const char g_szIconAtlas_009aaa44[];
// src: EXE [0x009aab8c]
extern const char g_szName_009aab8c[];
// src: EXE [0x009aaba0]
extern const char g_szDescription_009aaba0[];
// src: EXE [0x009aabb8]
extern const char g_szHidden_009aabb8[];

// src: GUESS (confidence: medium) [0x007aedc0]
int LoadMapScript_007aedc0(lua_State* L)
{
    MapScript_007aedc0* pkScript = (MapScript_007aedc0*)lua_touserdata(L, 1);
    Database::Connection& kDatabase = *pkScript->m_pkDatabase;
    const char* szFile = pkScript->m_pkPath->GetUtf8Path();
    const unsigned int uiFile = strlen(szFile);

    Database::Results kScript(0);
    kDatabase.Execute(kScript, "INSERT INTO MapScripts VALUES(?,?,?,?,?,?,?,?,?,?,?)", -1);
    Database::Results kRequiredDLC(0);
    kDatabase.Execute(kRequiredDLC, "INSERT INTO MapScriptRequiredDLC (FileName, PackageID) VALUES (?,?);", -1);

    lua_getfield(L, LUA_GLOBALSINDEX, "GetMapScriptInfo");
    if (lua_type(L, -1) > LUA_TNIL)
    {
        if (lua_type(L, -1) == LUA_TFUNCTION)
            lua_call(L, 0, 1);
        if (lua_type(L, -1) != LUA_TTABLE)
        {
            lua_settop(L, -2);
            lua_createtable(L, 0, 0);
        }
        if (lua_type(L, -1) == LUA_TTABLE)
        {
            const int iInfo = lua_gettop(L);
            kScript.Bind(1, szFile, uiFile, false);

            lua_getfield(L, iInfo, g_szName_009aa9cc);
            if (lua_type(L, -1) > LUA_TNIL)
                kScript.Bind(2, lua_tolstring(L, -1, 0), true);
            else
            {
                unsigned int uiName;
                const char* szName = FindBaseName_004d67a0(szFile, uiFile, &uiName);
                kScript.Bind(2, szName, uiName, false);
            }

            lua_getfield(L, iInfo, g_szDescription_009aa9d4);
            if (lua_type(L, -1) > LUA_TNIL)
                kScript.Bind(3, lua_tolstring(L, -1, 0), true);

            lua_getfield(L, iInfo, "IsAdvancedMap");
            if (lua_type(L, -1) > LUA_TNIL)
            {
                if (lua_type(L, -1) == LUA_TBOOLEAN)
                    kScript.Bind(4, lua_toboolean(L, -1));
                else
                    kScript.Bind(4, lua_tointeger(L, -1));
            }
            else
                kScript.Bind(4, 1);

            lua_getfield(L, iInfo, "SupportsSinglePlayer");
            if (lua_type(L, -1) > LUA_TNIL)
            {
                if (lua_type(L, -1) == LUA_TBOOLEAN)
                    kScript.Bind(5, lua_toboolean(L, -1));
                else
                    kScript.Bind(5, lua_tointeger(L, -1));
            }
            else
                kScript.Bind(5, 1);

            lua_getfield(L, iInfo, "SupportsMultiplayer");
            if (lua_type(L, -1) > LUA_TNIL)
            {
                if (lua_type(L, -1) == LUA_TBOOLEAN)
                    kScript.Bind(6, lua_toboolean(L, -1));
                else
                    kScript.Bind(6, lua_tointeger(L, -1));
            }
            else
                kScript.Bind(6, 1);

            lua_getfield(L, iInfo, "DefaultCityStates");
            if (lua_type(L, -1) > LUA_TNIL)
                kScript.Bind(7, lua_tointeger(L, -1));
            else
                kScript.BindNULL(7);

            lua_getfield(L, iInfo, g_szHidden_009aaa30);
            if (lua_type(L, -1) > LUA_TNIL)
                kScript.Bind(8, lua_tointeger(L, -1));
            else
                kScript.Bind(8, 0);

            lua_getfield(L, iInfo, "IconIndex");
            if (lua_type(L, -1) > LUA_TNIL)
                kScript.Bind(9, lua_tointeger(L, -1));
            else
                kScript.Bind(9, 0);

            lua_getfield(L, iInfo, g_szIconAtlas_009aaa44);
            if (lua_type(L, -1) > LUA_TNIL)
                kScript.Bind(10, lua_tolstring(L, -1, 0), true);
            else
                kScript.Bind(10, "WORLDTYPE_ATLAS", true);

            lua_getfield(L, iInfo, "Folder");
            if (lua_type(L, -1) > LUA_TNIL)
                kScript.Bind(11, lua_tolstring(L, -1, 0), true);
            else
                kScript.BindNULL(11);

            kScript.Execute();
            kScript.Reset();
            lua_settop(L, iInfo);

            lua_getfield(L, iInfo, "CustomOptions");
            if (lua_type(L, -1) > LUA_TNIL)
            {
                Database::Results kOption(0);
                kDatabase.Execute(kOption, "INSERT INTO MapScriptOptions(FileName, OptionID, Name, Description, ReadOnly, Hidden, DefaultValue, SortPriority) VALUES(?,?,?,?,?,?,?,?);", -1);
                Database::Results kValue(0);
                kDatabase.Execute(kValue, "INSERT INTO MapScriptOptionPossibleValues(FileName,OptionID, Name, Description, Value, SortIndex) VALUES(?,?,?,?,?,?)", -1);

                const int iOptions = lua_gettop(L);
                int iUnnamed = 1;
                lua_pushnil(L);
                while (lua_next(L, iOptions))
                {
                    printf("%s - %s\n", lua_typename(L, lua_type(L, -2)), lua_typename(L, lua_type(L, -1)));
                    const int iOption = lua_gettop(L);
                    lua_pushvalue(L, -2);
                    const char* szOption = lua_tolstring(L, -1, 0);
                    if (szOption != 0)
                    {
                        kOption.Bind(1, szFile, uiFile, false);
                        kOption.Bind(2, szOption, false);

                        lua_getfield(L, iOption, g_szName_009aab8c);
                        if (lua_type(L, -1) > LUA_TNIL)
                        {
                            const char* szName = lua_tolstring(L, -1, 0);
                            kOption.Bind(3, szName, false);
                        }
                        else
                        {
                            char szName[64] = "";
                            Format_007747f0(szName, "Option %i", iUnnamed);
                            ++iUnnamed;
                            kOption.Bind(3, szName, true);
                        }

                        lua_getfield(L, iOption, g_szDescription_009aaba0);
                        if (lua_type(L, -1) > LUA_TNIL)
                        {
                            const char* szDescription = lua_tolstring(L, -1, 0);
                            kOption.Bind(4, szDescription, false);
                        }

                        lua_getfield(L, iOption, "ReadOnly");
                        kOption.Bind(5, lua_toboolean(L, -1));

                        lua_getfield(L, iOption, g_szHidden_009aabb8);
                        kOption.Bind(6, lua_toboolean(L, -1));

                        lua_getfield(L, iOption, "DefaultValue");
                        if (lua_type(L, -1) == LUA_TBOOLEAN)
                            kOption.Bind(7, lua_toboolean(L, -1));
                        else
                            kOption.Bind(7, lua_tointeger(L, -1));

                        lua_getfield(L, iOption, "SortPriority");
                        kOption.Bind(8, lua_tointeger(L, -1));

                        kOption.Execute();
                        kOption.Reset();
                        lua_settop(L, iOption);

                        lua_getfield(L, iOption, "Values");
                        if (lua_type(L, -1) == LUA_TTABLE)
                        {
                            const int iValues = lua_gettop(L);
                            const int iCount = lua_objlen(L, -1);
                            for (int i = 1; i <= iCount; ++i)
                            {
                                kValue.Bind(1, szFile, uiFile, false);
                                kValue.Bind(2, szOption, false);
                                kValue.Bind(5, i);
                                kValue.Bind(6, i);
                                lua_rawgeti(L, iValues, i);
                                const int iType = lua_type(L, -1);
                                if (iType == LUA_TSTRING)
                                {
                                    kValue.Bind(3, lua_tolstring(L, -1, 0), true);
                                    kValue.BindNULL(4);
                                    kValue.Execute();
                                }
                                else if (iType == LUA_TTABLE)
                                {
                                    const int iValue = lua_gettop(L);
                                    lua_rawgeti(L, iValue, 1);
                                    lua_rawgeti(L, iValue, 2);
                                    kValue.Bind(3, lua_tolstring(L, -2, 0), true);
                                    kValue.Bind(4, lua_tolstring(L, -1, 0), true);
                                    kValue.Execute();
                                    lua_settop(L, iValue);
                                }
                                kValue.Reset();
                                lua_settop(L, -2);
                            }
                        }
                        lua_settop(L, -2);
                    }
                    lua_settop(L, -2);
                }
            }

            lua_getfield(L, iInfo, "RequiredDLC");
            if (lua_type(L, -1) > LUA_TNIL)
            {
                const int iCount = lua_objlen(L, -1);
                for (int i = 1; i <= iCount; ++i)
                {
                    lua_rawgeti(L, -1, i);
                    const char* szPackage = lua_tolstring(L, -1, 0);
                    if (szPackage != 0)
                    {
                        kRequiredDLC.Bind(1, szFile, uiFile, false);
                        kRequiredDLC.Bind(2, szPackage, false);
                        kRequiredDLC.Execute();
                        kRequiredDLC.Reset();
                    }
                    lua_settop(L, -2);
                }
            }
            lua_settop(L, -2);
        }
    }
    return 0;
}
