// c5d-cflags: -/EHsc +/GS-
// Lua functions of the table Locale that look at or change a text: its length in characters, its encoding, its
// case, a shorter form of it and a number in a format given by the caller.
#include <windows.h>
#include <string.h>
#include "LuaApi.h"
#include "Localization/String.h"
#include "Localization/StringDictionary.h"

// src: LIB
struct luaL_Buffer
{
    // src: LIB
    char* p;
    // src: LIB
    int lvl;
    // src: LIB
    lua_State* L;
    // src: LIB
    char buffer[512];
};
extern "C"
{
// src: LIB
void __cdecl luaL_buffinit(lua_State* L, luaL_Buffer* B);
// src: LIB
void __cdecl luaL_addlstring(luaL_Buffer* B, const char* s, unsigned int l);
// src: LIB [0x0088968a]
void __cdecl luaL_addstring(luaL_Buffer* B, const char* s);
// src: LIB
void __cdecl luaL_pushresult(luaL_Buffer* B);
}

// src: SDK
class TempHeap
{
public:
    // src: SDK [0x00476ab0]
    unsigned char* Allocate(unsigned int uiBytes);
    // src: GUESS (confidence: medium) [0x00476b30]
    void Release(int iAddress);
};
// src: GUESS (confidence: low) [0x06027810]
extern TempHeap g_kTempHeap_00459e00;
// How many bytes follow the first byte of a character.
// src: GUESS (confidence: medium) [0x00999a10]
extern const unsigned char g_aucUtf8TrailingBytes_00999a10[256];
// src: GUESS (confidence: low) [0x0040a140]
void FormatBuffer128_0062b610(char* szBuffer, const char* szFormat, ...);

// src: GUESS (confidence: medium)
__forceinline bool IsAscii_00763830(char c)
{
    return ~((unsigned int)c >> 7) & 1;
}

// Texts that the program keeps apart from their twins elsewhere.
// src: EXE [0x009997ac]
extern const char g_szText_009997ac[];

// "HasTextKey"; src: EXE [0x00762370]
int l_HasTextKey_0062c690(lua_State* L)
{
    unsigned int uiLength = 0;
    const char* szKey = luaL_checklstring(L, 1, &uiLength);
    const Localization::StringDictionary& kDictionary = Localization::GetStringDictionary();
    lua_pushboolean(L, kDictionary.HasKey(szKey, uiLength, kDictionary.GetCurrentLanguageIndex()));
    return 1;
}

// "IsNilOrEmpty"; src: EXE [0x00762570]
int l_IsNilOrEmpty_0074f510(lua_State* L)
{
    bool bEmpty;
    if (lua_type(L, 1) <= 0)
        bEmpty = true;
    else
        bEmpty = strlen(luaL_checklstring(L, 1, 0)) == 0;
    lua_pushboolean(L, bEmpty);
    return 1;
}

// "Length"; src: EXE [0x007625d0]
int l_Length_0074b350(lua_State* L)
{
    unsigned int uiLength = 0;
    const char* szText = luaL_checklstring(L, 1, &uiLength);
    int iCharacters = 0;
    for (unsigned int i = 0; i < uiLength; i += g_aucUtf8TrailingBytes_00999a10[(unsigned char)szText[i]] + 1)
        ++iCharacters;
    lua_pushinteger(L, iCharacters);
    return 1;
}

// "TruncateString"; src: EXE [0x00762630]
int l_TruncateString_007a3360(lua_State* L)
{
    unsigned int uiLength = 0;
    const char* szText = luaL_checklstring(L, 1, &uiLength);
    unsigned int uiMax = lua_tointeger(L, 2);
    bool bEllipsis = lua_toboolean(L, 3) != 0;
    if (bEllipsis && uiMax <= 3)
        luaL_error(L, "Max characters must be larger than 3 if bAddEllipsis is true.");
    unsigned int uiCharacters = 0;
    for (unsigned int i = 0; i < uiLength;)
    {
        unsigned int uiBytes = g_aucUtf8TrailingBytes_00999a10[(unsigned char)szText[i]];
        if (i + uiBytes + 1 < uiLength)
        {
            ++uiCharacters;
            if (uiCharacters == uiMax)
            {
                if (bEllipsis)
                {
                    i = 0;
                    uiCharacters = 0;
                    do
                    {
                        uiBytes = g_aucUtf8TrailingBytes_00999a10[(unsigned char)szText[i]];
                        if (i + uiBytes + 1 >= uiLength)
                            break;
                        ++uiCharacters;
                        if (uiCharacters == uiMax - 3)
                            break;
                        i += uiBytes + 1;
                    } while (i < uiLength);
                }
                luaL_Buffer kBuffer;
                luaL_buffinit(L, &kBuffer);
                luaL_addlstring(&kBuffer, szText, i);
                if (bEllipsis)
                    luaL_addstring(&kBuffer, g_szText_009997ac);
                luaL_pushresult(&kBuffer);
                return 1;
            }
        }
        else
            break;
        i += uiBytes + 1;
    }
    lua_pushvalue(L, 1);
    return 1;
}

// "LocalSystemCPToUTF8"; src: EXE [0x00762a90]
int l_LocalSystemCPToUTF8_00434e80(lua_State* L)
{
    const char* szText = luaL_checklstring(L, 1, 0);
    int iWide = MultiByteToWideChar(CP_ACP, 0, szText, -1, 0, 0);
    wchar_t* wszText = (wchar_t*)g_kTempHeap_00459e00.Allocate(iWide * sizeof(wchar_t));
    if (!MultiByteToWideChar(CP_ACP, 0, szText, -1, wszText, iWide))
    {
        g_kTempHeap_00459e00.Release((int)wszText);
        luaL_error(L, "Failed to convert string from Local System Code Page to UTF-8");
    }
    int iNew = WideCharToMultiByte(CP_UTF8, 0, wszText, iWide, 0, 0, 0, 0);
    char* szNew = (char*)g_kTempHeap_00459e00.Allocate(iNew);
    if (!WideCharToMultiByte(CP_UTF8, 0, wszText, iWide, szNew, iNew, 0, 0))
    {
        g_kTempHeap_00459e00.Release((int)wszText);
        g_kTempHeap_00459e00.Release((int)szNew);
        luaL_error(L, "Failed to convert string from Local System Code Page to UTF-8.");
    }
    lua_pushstring(L, szNew);
    g_kTempHeap_00459e00.Release((int)wszText);
    g_kTempHeap_00459e00.Release((int)szNew);
    return 1;
}

// "UTF8ToLocalSystemCP"; src: EXE [0x00762b90]
int l_UTF8ToLocalSystemCP_0079e660(lua_State* L)
{
    const char* szText = luaL_checklstring(L, 1, 0);
    int iWide = MultiByteToWideChar(CP_UTF8, 0, szText, -1, 0, 0);
    wchar_t* wszText = (wchar_t*)g_kTempHeap_00459e00.Allocate(iWide * sizeof(wchar_t));
    if (!MultiByteToWideChar(CP_UTF8, 0, szText, -1, wszText, iWide))
    {
        g_kTempHeap_00459e00.Release((int)wszText);
        luaL_error(L, "Failed to convert string from UTF-8 to Local System Code Page");
    }
    int iNew = WideCharToMultiByte(CP_ACP, 0, wszText, iWide, 0, 0, 0, 0);
    char* szNew = (char*)g_kTempHeap_00459e00.Allocate(iNew);
    if (!WideCharToMultiByte(CP_ACP, 0, wszText, iWide, szNew, iNew, 0, 0))
    {
        g_kTempHeap_00459e00.Release((int)wszText);
        g_kTempHeap_00459e00.Release((int)szNew);
        luaL_error(L, "Failed to convert string from UTF-8 to Local System Code Page.");
    }
    lua_pushstring(L, szNew);
    g_kTempHeap_00459e00.Release((int)wszText);
    g_kTempHeap_00459e00.Release((int)szNew);
    return 1;
}

// "ToUpper"; src: EXE [0x00763360]
int l_ToUpper_004a11e0(lua_State* L)
{
    const char* szFormat = "{1: upper}";
    Localization::String strText(szFormat, strlen(szFormat));
    strText.PushArgument(lua_tolstring(L, 1, 0));
    unsigned int uiLength;
    const char* szText = strText.toUTF8(uiLength, 1);
    lua_pushlstring(L, szText, uiLength);
    return 1;
}

// "ToLower"; src: EXE [0x007633e0]
int l_ToLower_00711770(lua_State* L)
{
    const char* szFormat = "{1: lower}";
    Localization::String strText(szFormat, strlen(szFormat));
    strText.PushArgument(lua_tolstring(L, 1, 0));
    unsigned int uiLength;
    const char* szText = strText.toUTF8(uiLength, 1);
    lua_pushlstring(L, szText, uiLength);
    return 1;
}

// "ToNumber"; src: EXE [0x007634e0]
int l_ToNumber_0058e730(lua_State* L)
{
    char acFormat[128];
    FormatBuffer128_0062b610(acFormat, "{1: number \"%s\"}", lua_tolstring(L, 2, 0));
    Localization::String strNumber(acFormat, strlen(acFormat));
    strNumber.PushArgument(lua_tonumber(L, 1));
    unsigned int uiLength;
    const char* szText = strNumber.toUTF8(uiLength, 1);
    lua_pushlstring(L, szText, uiLength);
    return 1;
}

// "IsASCII"; src: EXE [0x00763830]
int l_IsASCII_00732cb0(lua_State* L)
{
    const char* szText = lua_tolstring(L, 1, 0);
    unsigned int uiLength = strlen(szText);
    unsigned int i = 0;
    while (i < uiLength)
    {
        if (!IsAscii_00763830(szText[i++]))
        {
            lua_pushboolean(L, false);
            return 1;
        }
    }
    lua_pushboolean(L, true);
    return 1;
}
