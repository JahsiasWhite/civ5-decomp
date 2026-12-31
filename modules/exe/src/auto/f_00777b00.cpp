// c5d-cflags: -/EHsc +/GS-
// Lua: include, loadstring without compiled code, and what a script state of the game may use of the standard
// library.
#include <string.h>
#include "LuaApi.h"

// Texts that this file has a copy of its own of.
extern const char g_szTable_009a00f8[];  // src: EXE [0x009a00f8], "table"
extern const char g_szMath_009a0100[];  // src: EXE [0x009a0100], "math"
extern const char g_szOs_009a0108[];  // src: EXE [0x009a0108], "os"
extern const char g_szLoadString_009a010c[];  // src: EXE [0x009a010c], "loadstring"

extern "C"
{
// src: LIB
const char* __cdecl luaL_optlstring(lua_State* L, int numArg, const char* def, unsigned int* l);
// src: LIB
int __cdecl luaL_loadbuffer(lua_State* L, const char* buff, unsigned int sz, const char* name);
}

// src: GUESS (confidence: medium) [0x0077c860]
bool ToBoolOr_00596c00(lua_State* L, int iIndex, bool bDefault);
// src: GUESS (confidence: low) [0x0077c9d0]
void FindThreadKey_0077c9d0(lua_State* L, lua_State* pThread);
// src: GUESS (confidence: low) [0x0077c910]
void CopyFields_006d36a0(lua_State* L, int iTable, const char** pszNames);
// src: GUESS (confidence: low) [0x0077ca60]
void WrapReadOnlyTable_0049b410(lua_State* L);
// src: GUESS (confidence: low) [0x00777f70]
void RegisterInclude_00777f70(lua_State* L);
// src: GUESS (confidence: low) [0x00777a70]
void SetTracebackField_00777a70(lua_State* L);
// src: GUESS (confidence: low) [0x0040a120]
void FormatBuffer512_0068a250(char* szBuffer, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x0086a750]
bool RunFile_0086a750(lua_State* L, const wchar_t* szFile);

// src: GUESS (confidence: low)
class SelfReturner_006a9650
{
public:
    // src: GUESS (confidence: low) [0x005cc5b0]
    SelfReturner_006a9650* GetSelf();
};
// src: GUESS (confidence: low)
struct PathResource_004d6c60
{
    // src: GUESS (confidence: low) [0x00496290]
    ~PathResource_004d6c60();
    // src: GUESS (confidence: low)
    int m_ai00[134];
};
// src: GUESS (confidence: low) [0x004d6df0]
PathResource_004d6c60 MakePath_004d6df0(const char* szPath);

// src: GUESS (confidence: low)
class Config_007781b0
{
public:
    virtual void v00() = 0;
    virtual void v01() = 0;
    virtual void v02() = 0;
    // src: GUESS (confidence: low)
    virtual bool GetValue(const char* szSection, const char* szKey, int* piValue, const char* szHelp, int iFlags) = 0;
};
// src: GUESS (confidence: low)
class MemberGetter_00433a70
{
public:
    // src: GUESS (confidence: low) [0x00492d00]
    int GetMember() const;
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0;
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// Texts that the program keeps apart from their twins elsewhere.
// src: EXE [0x0099fb14]
extern const char g_szLoadfile_0099fb14[];
// src: EXE [0x0099fc0c]
extern const char g_szAssert_0099fc0c[];
// src: EXE [0x0099fc14]
extern const char g_szCollectgarbage_0099fc14[];
// src: EXE [0x0099fc24]
extern const char g_szDofile_0099fc24[];
// src: EXE [0x0099fc2c]
extern const char g_szError_0099fc2c[];
// src: EXE [0x0099fc34]
extern const char g_szGetfenv_0099fc34[];
// src: EXE [0x0099fc3c]
extern const char g_szGetmetatable_0099fc3c[];
// src: EXE [0x0099fc4c]
extern const char g_szIpairs_0099fc4c[];
// src: EXE [0x0099fc54]
extern const char g_szLoad_0099fc54[];
// src: EXE [0x0099fc5c]
extern const char g_szLoadstring_0099fc5c[];
// src: EXE [0x0099fc68]
extern const char g_szNext_0099fc68[];
// src: EXE [0x0099fc70]
extern const char g_szPairs_0099fc70[];
// src: EXE [0x0099fc78]
extern const char g_szPcall_0099fc78[];
// src: EXE [0x0099fc80]
extern const char g_szPrint_0099fc80[];
// src: EXE [0x0099fc88]
extern const char g_szRawequal_0099fc88[];
// src: EXE [0x0099fc94]
extern const char g_szRawget_0099fc94[];
// src: EXE [0x0099fc9c]
extern const char g_szRawset_0099fc9c[];
// src: EXE [0x0099fca4]
extern const char g_szSelect_0099fca4[];
// src: EXE [0x0099fcac]
extern const char g_szSetfenv_0099fcac[];
// src: EXE [0x0099fcb4]
extern const char g_szSetmetatable_0099fcb4[];
// src: EXE [0x0099fcc4]
extern const char g_szTonumber_0099fcc4[];
// src: EXE [0x0099fcd0]
extern const char g_szTostring_0099fcd0[];
// src: EXE [0x0099fcdc]
extern const char g_szType_0099fcdc[];
// src: EXE [0x0099fce4]
extern const char g_szUnpack_0099fce4[];
// src: EXE [0x0099fcec]
extern const char g_szVERSION_0099fcec[];
// src: EXE [0x0099fcf8]
extern const char g_szWhere_0099fcf8[];
// src: EXE [0x0099fd00]
extern const char g_szXpcall_0099fd00[];
// src: EXE [0x0099fd08]
extern const char g_szCoroutine_0099fd08[];
// src: EXE [0x0099fd14]
extern const char g_szModule_0099fd14[];
// src: EXE [0x0099fd1c]
extern const char g_szRequire_0099fd1c[];
// src: EXE [0x0099fd24]
extern const char g_szPackage_0099fd24[];
// src: EXE [0x0099fd2c]
extern const char g_szString_0099fd2c[];
// src: EXE [0x0099fd34]
extern const char g_szTable_0099fd34[];
// src: EXE [0x0099fd3c]
extern const char g_szMath_0099fd3c[];
// src: EXE [0x0099fd44]
extern const char g_szIo_0099fd44[];
// src: EXE [0x0099fd48]
extern const char g_szOs_0099fd48[];
// src: EXE [0x0099fd4c]
extern const char g_szDebug_0099fd4c[];
// src: EXE [0x0099fd54]
extern const char g_szAssert_0099fd54[];
// src: EXE [0x0099fd5c]
extern const char g_szCollectgarbage_0099fd5c[];
// src: EXE [0x0099fd6c]
extern const char g_szError_0099fd6c[];
// src: EXE [0x0099fd74]
extern const char g_szGetmetatable_0099fd74[];
// src: EXE [0x0099fd84]
extern const char g_szIpairs_0099fd84[];
// src: EXE [0x0099fd8c]
extern const char g_szNext_0099fd8c[];
// src: EXE [0x0099fd94]
extern const char g_szPairs_0099fd94[];
// src: EXE [0x0099fd9c]
extern const char g_szPcall_0099fd9c[];
// src: EXE [0x0099fda4]
extern const char g_szPrint_0099fda4[];
// src: EXE [0x0099fdac]
extern const char g_szSelect_0099fdac[];
// src: EXE [0x0099fdb4]
extern const char g_szSetmetatable_0099fdb4[];
// src: EXE [0x0099fdc4]
extern const char g_szTonumber_0099fdc4[];
// src: EXE [0x0099fdd0]
extern const char g_szTostring_0099fdd0[];
// src: EXE [0x0099fddc]
extern const char g_szType_0099fddc[];
// src: EXE [0x0099fde4]
extern const char g_szUnpack_0099fde4[];
// src: EXE [0x0099fdec]
extern const char g_szVERSION_0099fdec[];
// src: EXE [0x0099fdf8]
extern const char g_szWhere_0099fdf8[];
// src: EXE [0x0099fe00]
extern const char g_szXpcall_0099fe00[];
// src: EXE [0x0099fe08]
extern const char g_szAssert_0099fe08[];
// src: EXE [0x0099fe10]
extern const char g_szCollectgarbage_0099fe10[];
// src: EXE [0x0099fe20]
extern const char g_szError_0099fe20[];
// src: EXE [0x0099fe28]
extern const char g_szGetmetatable_0099fe28[];
// src: EXE [0x0099fe38]
extern const char g_szIpairs_0099fe38[];
// src: EXE [0x0099fe40]
extern const char g_szLoadstring_0099fe40[];
// src: EXE [0x0099fe4c]
extern const char g_szNext_0099fe4c[];
// src: EXE [0x0099fe54]
extern const char g_szPairs_0099fe54[];
// src: EXE [0x0099fe5c]
extern const char g_szPcall_0099fe5c[];
// src: EXE [0x0099fe64]
extern const char g_szPrint_0099fe64[];
// src: EXE [0x0099fe6c]
extern const char g_szSelect_0099fe6c[];
// src: EXE [0x0099fe74]
extern const char g_szSetmetatable_0099fe74[];
// src: EXE [0x0099fe84]
extern const char g_szTonumber_0099fe84[];
// src: EXE [0x0099fe90]
extern const char g_szTostring_0099fe90[];
// src: EXE [0x0099fe9c]
extern const char g_szType_0099fe9c[];
// src: EXE [0x0099fea4]
extern const char g_szUnpack_0099fea4[];
// src: EXE [0x0099feac]
extern const char g_szVERSION_0099feac[];
// src: EXE [0x0099feb8]
extern const char g_szWhere_0099feb8[];
// src: EXE [0x0099fec0]
extern const char g_szXpcall_0099fec0[];
// src: EXE [0x0099fec8]
extern const char g_szDebug_0099fec8[];
// src: EXE [0x0099fed0]
extern const char g_szCreate_0099fed0[];
// src: EXE [0x0099fed8]
extern const char g_szResume_0099fed8[];
// src: EXE [0x0099fee0]
extern const char g_szRunning_0099fee0[];
// src: EXE [0x0099fee8]
extern const char g_szStatus_0099fee8[];
// src: EXE [0x0099fef0]
extern const char g_szWrap_0099fef0[];
// src: EXE [0x0099fef8]
extern const char g_szYield_0099fef8[];
// src: EXE [0x0099ff00]
extern const char g_szByte_0099ff00[];
// src: EXE [0x0099ff08]
extern const char g_szChar_0099ff08[];
// src: EXE [0x0099ff10]
extern const char g_szFind_0099ff10[];
// src: EXE [0x0099ff18]
extern const char g_szFormat_0099ff18[];
// src: EXE [0x0099ff20]
extern const char g_szGmatch_0099ff20[];
// src: EXE [0x0099ff28]
extern const char g_szGsub_0099ff28[];
// src: EXE [0x0099ff30]
extern const char g_szLen_0099ff30[];
// src: EXE [0x0099ff34]
extern const char g_szLower_0099ff34[];
// src: EXE [0x0099ff3c]
extern const char g_szMatch_0099ff3c[];
// src: EXE [0x0099ff44]
extern const char g_szRep_0099ff44[];
// src: EXE [0x0099ff48]
extern const char g_szReverse_0099ff48[];
// src: EXE [0x0099ff50]
extern const char g_szSub_0099ff50[];
// src: EXE [0x0099ff54]
extern const char g_szUpper_0099ff54[];
// src: EXE [0x0099ff5c]
extern const char g_szConcat_0099ff5c[];
// src: EXE [0x0099ff64]
extern const char g_szCount_0099ff64[];
// src: EXE [0x0099ff6c]
extern const char g_szFill_0099ff6c[];
// src: EXE [0x0099ff74]
extern const char g_szInsert_0099ff74[];
// src: EXE [0x0099ff7c]
extern const char g_szMaxn_0099ff7c[];
// src: EXE [0x0099ff84]
extern const char g_szRemove_0099ff84[];
// src: EXE [0x0099ff8c]
extern const char g_szSort_0099ff8c[];
// src: EXE [0x0099ff94]
extern const char g_szAbs_0099ff94[];
// src: EXE [0x0099ff98]
extern const char g_szAcos_0099ff98[];
// src: EXE [0x0099ffa0]
extern const char g_szAsin_0099ffa0[];
// src: EXE [0x0099ffa8]
extern const char g_szAtan_0099ffa8[];
// src: EXE [0x0099ffb0]
extern const char g_szAtan2_0099ffb0[];
// src: EXE [0x0099ffb8]
extern const char g_szCeil_0099ffb8[];
// src: EXE [0x0099ffc0]
extern const char g_szCos_0099ffc0[];
// src: EXE [0x0099ffc4]
extern const char g_szCosh_0099ffc4[];
// src: EXE [0x0099ffcc]
extern const char g_szClamp_0099ffcc[];
// src: EXE [0x0099ffd4]
extern const char g_szDeg_0099ffd4[];
// src: EXE [0x0099ffd8]
extern const char g_szExp_0099ffd8[];
// src: EXE [0x0099ffdc]
extern const char g_szFloor_0099ffdc[];
// src: EXE [0x0099ffe4]
extern const char g_szFmod_0099ffe4[];
// src: EXE [0x0099ffec]
extern const char g_szFrexp_0099ffec[];
// src: EXE [0x0099fff4]
extern const char g_szHuge_0099fff4[];
// src: EXE [0x0099fffc]
extern const char g_szLdexp_0099fffc[];
// src: EXE [0x009a0004]
extern const char g_szLog_009a0004[];
// src: EXE [0x009a0008]
extern const char g_szLog10_009a0008[];
// src: EXE [0x009a0010]
extern const char g_szMax_009a0010[];
// src: EXE [0x009a0014]
extern const char g_szMin_009a0014[];
// src: EXE [0x009a0018]
extern const char g_szModf_009a0018[];
// src: EXE [0x009a0020]
extern const char g_szPi_009a0020[];
// src: EXE [0x009a0024]
extern const char g_szPow_009a0024[];
// src: EXE [0x009a0028]
extern const char g_szRad_009a0028[];
// src: EXE [0x009a002c]
extern const char g_szRandom_009a002c[];
// src: EXE [0x009a0034]
extern const char g_szRandomseed_009a0034[];
// src: EXE [0x009a0040]
extern const char g_szSin_009a0040[];
// src: EXE [0x009a0044]
extern const char g_szSinh_009a0044[];
// src: EXE [0x009a004c]
extern const char g_szSqrt_009a004c[];
// src: EXE [0x009a0054]
extern const char g_szTan_009a0054[];
// src: EXE [0x009a0058]
extern const char g_szTanh_009a0058[];
// src: EXE [0x009a0060]
extern const char g_szClock_009a0060[];
// src: EXE [0x009a0068]
extern const char g_szDate_009a0068[];
// src: EXE [0x009a0070]
extern const char g_szDifftime_009a0070[];
// src: EXE [0x009a007c]
extern const char g_szTime_009a007c[];
// src: EXE [0x009a0084]
extern const char g_szTmpname_009a0084[];
// src: EXE [0x009a008c]
extern const char g_szEnablesTheUseOfTheStanda_009a008c[];
// src: EXE [0x009a01c4]
extern const char g_szString_009a01c4[];
// src: EXE [0x009a01cc]
extern const char g_szFind_009a01cc[];

// Texts that the program keeps apart from their twins elsewhere.
// src: EXE [0x009a00d8]
extern const char g_szDebugging_009a00d8[];
// src: EXE [0x009a00f0]
extern const char g_szString_009a00f0[];

// src: GUESS (confidence: medium) [0x00777b00]
int l_LoadString_00777b00(lua_State* L)
{
    unsigned int uiLength = 0;
    const char* szText = luaL_checklstring(L, 1, &uiLength);
    const char* szName = luaL_optlstring(L, 2, szText, 0);
    if (uiLength > 0 && szText[0] == '\x1b')
    {
        lua_pushnil(L);
        lua_pushstring(L, "invalid");
        return 2;
    }
    if (luaL_loadbuffer(L, szText, uiLength, szName) == 0)
        return 1;
    lua_pushnil(L);
    lua_insert(L, -2);
    return 2;
}

// Runs the listed files whose name has the first argument in it: the first one, or all.
// src: GUESS (confidence: medium) [0x00777bb0]
int lInclude_00777bb0(lua_State* L)
{
    bool bAll = ToBoolOr_00596c00(L, 2, false);
    lua_pushvalue(L, lua_upvalueindex(1));
    if (lua_type(L, -1) != LUA_TTABLE)
        luaL_error(L, "An internal error has occurred.");
    int iFiles = lua_gettop(L);
    lua_getfield(L, LUA_GLOBALSINDEX, g_szString_009a01c4);
    lua_getfield(L, -1, g_szFind_009a01cc);
    if (lua_type(L, -1) != LUA_TFUNCTION)
        luaL_error(L, "string.find must be a valid function.");
    int iFind = lua_gettop(L);
    lua_createtable(L, 0, 0);
    int iIncluded = lua_gettop(L);
    int iNext = 1;
    int nFiles = lua_objlen(L, iFiles);
    for (int i = 1; i <= nFiles; ++i)
    {
        lua_rawgeti(L, iFiles, i);
        if (lua_type(L, -1) != 4)
        {
            char acError[512] = "";
            FormatBuffer512_0068a250(acError, "Wrong Type in the array! %i, %s", lua_type(L, -1), lua_tolstring(L, -1,
                    0));
            lua_settop(L, -2);
            continue;
        }
        lua_pushvalue(L, iFind);
        lua_pushvalue(L, -2);
        lua_pushvalue(L, 1);
        lua_call(L, 2, 1);
        if (lua_type(L, -1) == LUA_TNIL)
        {
            lua_settop(L, -3);
            continue;
        }
        lua_settop(L, -2);
        {
            PathResource_004d6c60 kFile = MakePath_004d6df0(lua_tolstring(L, -1, 0));
            RunFile_0086a750(L, (const wchar_t*)((SelfReturner_006a9650&)kFile).GetSelf());
            lua_rawseti(L, iIncluded, iNext);
            ++iNext;
        }
        if (!bAll)
            break;
    }
    lua_settop(L, iIncluded);
    return 1;
}

// src: GUESS (confidence: medium) [0x00778000]
extern "C" int fn778000(lua_State* L)
{
    const char* aszGlobals[] = {g_szAssert_0099fc0c, g_szCollectgarbage_0099fc14, g_szDofile_0099fc24,
        g_szError_0099fc2c, g_szGetfenv_0099fc34, g_szGetmetatable_0099fc3c, g_szIpairs_0099fc4c,
        g_szLoad_0099fc54, g_szLoadfile_0099fb14, g_szLoadstring_0099fc5c, g_szNext_0099fc68,
        g_szPairs_0099fc70, g_szPcall_0099fc78, g_szPrint_0099fc80, g_szRawequal_0099fc88, g_szRawget_0099fc94,
        g_szRawset_0099fc9c, g_szSelect_0099fca4, g_szSetfenv_0099fcac, g_szSetmetatable_0099fcb4,
        g_szTonumber_0099fcc4, g_szTostring_0099fcd0, g_szType_0099fcdc, g_szUnpack_0099fce4,
        g_szVERSION_0099fcec, g_szWhere_0099fcf8, g_szXpcall_0099fd00, g_szCoroutine_0099fd08,
        g_szModule_0099fd14, g_szRequire_0099fd1c, g_szPackage_0099fd24, g_szString_0099fd2c,
        g_szTable_0099fd34, g_szMath_0099fd3c, g_szIo_0099fd44, g_szOs_0099fd48, g_szDebug_0099fd4c, 0};
    lua_State* pThread = (lua_State*)lua_touserdata(L, 1);
    lua_gc(L, 0, 0);
    FindThreadKey_0077c9d0(L, pThread);
    CopyFields_006d36a0(L, LUA_GLOBALSINDEX, aszGlobals);
    RegisterInclude_00777f70(L);
    SetTracebackField_00777a70(L);
    lua_gc(L, 1, 0);
    return 0;
}

// Gives the table on the stack a read-only copy of the named fields of a library.
// src: GUESS (confidence: low)
__forceinline void CopyLibrary_007781b0(lua_State* L, const char* szLibrary, const char** pszNames)
{
    lua_getfield(L, LUA_GLOBALSINDEX, szLibrary);
    lua_createtable(L, 0, 0);
    CopyFields_006d36a0(L, -2, pszNames);
    lua_remove(L, -2);
    WrapReadOnlyTable_0049b410(L);
    lua_setfield(L, -2, szLibrary);
}

// src: GUESS (confidence: medium) [0x007781b0]
extern "C" int fn7781B0(lua_State* L)
{
    const char* aszGlobals[] = {g_szAssert_0099fd54, g_szCollectgarbage_0099fd5c, g_szError_0099fd6c,
        g_szGetmetatable_0099fd74, g_szIpairs_0099fd84, g_szNext_0099fd8c, g_szPairs_0099fd94,
        g_szPcall_0099fd9c, g_szPrint_0099fda4, g_szSelect_0099fdac, g_szSetmetatable_0099fdb4,
        g_szTonumber_0099fdc4, g_szTostring_0099fdd0, g_szType_0099fddc, g_szUnpack_0099fde4,
        g_szVERSION_0099fdec, g_szWhere_0099fdf8, g_szXpcall_0099fe00, 0};
    const char* aszDebugGlobals[] = {g_szAssert_0099fe08, g_szCollectgarbage_0099fe10, g_szError_0099fe20,
        g_szGetmetatable_0099fe28, g_szIpairs_0099fe38, g_szLoadstring_0099fe40, g_szNext_0099fe4c,
        g_szPairs_0099fe54, g_szPcall_0099fe5c, g_szPrint_0099fe64, g_szSelect_0099fe6c,
        g_szSetmetatable_0099fe74, g_szTonumber_0099fe84, g_szTostring_0099fe90, g_szType_0099fe9c,
        g_szUnpack_0099fea4, g_szVERSION_0099feac, g_szWhere_0099feb8, g_szXpcall_0099fec0, g_szDebug_0099fec8,
        0};
    const char* aszCoroutine[] = {g_szCreate_0099fed0, g_szResume_0099fed8, g_szRunning_0099fee0,
        g_szStatus_0099fee8, g_szWrap_0099fef0, g_szYield_0099fef8, 0};
    const char* aszString[] = {g_szByte_0099ff00, g_szChar_0099ff08, g_szFind_0099ff10, g_szFormat_0099ff18,
        g_szGmatch_0099ff20, g_szGsub_0099ff28, g_szLen_0099ff30, g_szLower_0099ff34, g_szMatch_0099ff3c,
        g_szRep_0099ff44, g_szReverse_0099ff48, g_szSub_0099ff50, g_szUpper_0099ff54, 0};
    const char* aszTable[] = {g_szConcat_0099ff5c, g_szCount_0099ff64, g_szFill_0099ff6c, g_szInsert_0099ff74,
        g_szMaxn_0099ff7c, g_szRemove_0099ff84, g_szSort_0099ff8c, 0};
    const char* aszMath[] = {g_szAbs_0099ff94, g_szAcos_0099ff98, g_szAsin_0099ffa0, g_szAtan_0099ffa8,
        g_szAtan2_0099ffb0, g_szCeil_0099ffb8, g_szCos_0099ffc0, g_szCosh_0099ffc4, g_szClamp_0099ffcc,
        g_szDeg_0099ffd4, g_szExp_0099ffd8, g_szFloor_0099ffdc, g_szFmod_0099ffe4, g_szFrexp_0099ffec,
        g_szHuge_0099fff4, g_szLdexp_0099fffc, g_szLog_009a0004, g_szLog10_009a0008, g_szMax_009a0010,
        g_szMin_009a0014, g_szModf_009a0018, g_szPi_009a0020, g_szPow_009a0024, g_szRad_009a0028,
        g_szRandom_009a002c, g_szRandomseed_009a0034, g_szSin_009a0040, g_szSinh_009a0044, g_szSqrt_009a004c,
        g_szTan_009a0054, g_szTanh_009a0058, 0};
    const char* aszOs[] = {g_szClock_009a0060, g_szDate_009a0068, g_szDifftime_009a0070, g_szTime_009a007c,
        g_szTmpname_009a0084, 0};
    lua_State* pThread = (lua_State*)lua_touserdata(L, 1);
    lua_gc(L, 0, 0);
    FindThreadKey_0077c9d0(L, pThread);

    int iDebugLibrary = 0;
    Config_007781b0* pConfig = (Config_007781b0*)((MemberGetter_00433a70*)g_pEngineOwner_0076c1c0)->GetMember();
    if (pConfig)
        pConfig->GetValue(g_szDebugging_009a00d8, "EnableLuaDebugLibrary", &iDebugLibrary,
                          g_szEnablesTheUseOfTheStanda_009a008c, 0);
    if (iDebugLibrary == 1)
        CopyFields_006d36a0(L, LUA_GLOBALSINDEX, aszDebugGlobals);
    else
        CopyFields_006d36a0(L, LUA_GLOBALSINDEX, aszGlobals);
    CopyLibrary_007781b0(L, "coroutine", aszCoroutine);
    CopyLibrary_007781b0(L, g_szString_009a00f0, aszString);
    CopyLibrary_007781b0(L, g_szTable_009a00f8, aszTable);
    CopyLibrary_007781b0(L, g_szMath_009a0100, aszMath);
    CopyLibrary_007781b0(L, g_szOs_009a0108, aszOs);

    RegisterInclude_00777f70(L);
    SetTracebackField_00777a70(L);
    lua_pushcclosure(L, l_LoadString_00777b00, 0);
    lua_setfield(L, -2, g_szLoadString_009a010c);
    lua_gc(L, 1, 0);
    return 0;
}
