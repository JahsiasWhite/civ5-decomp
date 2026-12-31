// c5d-cflags: -/EHsc +/GS-
// Lua function HttpRequest: starts a web request from an address or a table, and gives back an object to follow it.
#include <windows.h>
#include <winhttp.h>
#include <new>
#include "LuaApi.h"

extern "C"
{
// src: LIB
int __cdecl luaL_checkoption(lua_State* L, int narg, const char* def, const char* const* lst);
// src: LIB
int __cdecl luaL_argerror(lua_State* L, int narg, const char* extramsg);
}

// src: GUESS (confidence: low)
struct UrlPart_004296c0
{
    // src: GUESS (confidence: low)
    const char* m_szText;
    // src: GUESS (confidence: low)
    size_t m_uiLength;
};
// src: GUESS (confidence: medium)
class Url_004296c0
{
public:
    // src: GUESS (confidence: medium) [0x004296c0]
    Url_004296c0(const char* szUrl, unsigned int uiLength);
    // src: GUESS (confidence: medium)
    UrlPart_004296c0 m_akParts[4];
    // src: GUESS (confidence: medium)
    UrlPart_004296c0 m_kDomain;
    // src: GUESS (confidence: medium)
    UrlPart_004296c0 m_kFullpath;
    // src: GUESS (confidence: medium)
    UrlPart_004296c0 m_akMore[3];
    // src: GUESS (confidence: medium)
    int m_iPort;
    // src: GUESS (confidence: medium)
    bool m_bFailed;
};
// src: GUESS (confidence: low)
class HttpConnection_00759a70
{
public:
    // src: GUESS (confidence: low) [0x00759a70]
    bool Connect(const char* szHost, int iLength, unsigned short usPort);
};
// src: GUESS (confidence: low)
class Request_0075a5e0
{
public:
    // src: GUESS (confidence: low) [0x0075a5e0]
    bool Open(int iVerb, const char* szPath, int iLength);
};
// src: EXE
class FHttpRequest
{
public:
    // src: GUESS (confidence: medium) [0x00759b10]
    bool AddHeaders(const char* szHeaders, int iLength);
};
// src: GUESS (confidence: low)
class Stream_0075a160
{
public:
    // src: GUESS (confidence: low) [0x0075a160]
    Stream_0075a160();
    // src: GUESS (confidence: low)
    int m_ai0000[4];
    // src: GUESS (confidence: low)
    HINTERNET m_hRequest;
    // src: GUESS (confidence: low)
    char m_ac0014[0x1010];
};
// src: GUESS (confidence: low) [0x00759a10]
int Lua_MetaGc_006c6420(lua_State* L);
// src: GUESS (confidence: low) [0x0075a330]
int l_PopReceivedData_0075a330(lua_State* L);
// src: GUESS (confidence: low) [0x00759a30]
int LuaGetFlag1020_00759a30(lua_State* L);

// Texts that the program keeps apart from their twins elsewhere.
// src: EXE [0x00997400]
extern const char g_szUrl_00997400[];
// src: EXE [0x0099742c]
extern const char g_szPort_0099742c[];
// src: EXE [0x00997434]
extern const char g_szPath_00997434[];
// src: EXE [0x00997450]
extern const char g_szGET_00997450[];
// src: EXE [0x00997488]
extern const char g_szGET_00997488[];
// src: EXE [0x009974b4]
extern const char g_szGc_009974b4[];
// src: EXE [0x009974bc]
extern const char g_szIndex_009974bc[];
// src: EXE [0x009974e0]
extern const char g_szNewindex_009974e0[];

// "HttpRequest"; src: EXE [0x0075a690]
int Lua_Func_0075a690(lua_State* L)
{
    const char* szHost = 0;
    size_t uiHost = 0;
    int iPort = 80;
    int iVerb = 0;
    int iHeaders = 0;
    const char* szPath = 0;
    size_t uiPath = 0;
    const char* szPostData = 0;
    size_t uiPostData = 0;
    int iType = lua_type(L, 1);
    if (iType == 4)
    {
        const char* szUrl = lua_tolstring(L, 1, 0);
        Url_004296c0 kUrl(szUrl, 0);
        szHost = kUrl.m_kDomain.m_szText;
        uiHost = kUrl.m_kDomain.m_uiLength;
        if (kUrl.m_iPort)
            iPort = kUrl.m_iPort;
        szPath = kUrl.m_kFullpath.m_szText;
        uiPath = kUrl.m_kFullpath.m_uiLength;
    }
    else if (iType == 5)
    {
        lua_getfield(L, 1, g_szUrl_00997400);
        if (lua_type(L, 1) != 0)
        {
            const char* szUrl = lua_tolstring(L, -1, 0);
            Url_004296c0 kUrl(szUrl, 0);
            szHost = kUrl.m_kDomain.m_szText;
            uiHost = kUrl.m_kDomain.m_uiLength;
            if (kUrl.m_iPort)
                iPort = kUrl.m_iPort;
            szPath = kUrl.m_kFullpath.m_szText;
            uiPath = kUrl.m_kFullpath.m_uiLength;
        }
        else
        {
            lua_getfield(L, 1, "host");
            if (lua_type(L, -1) == 0)
                luaL_error(L, "A URL or host must be provided.");
            else
                szHost = lua_tolstring(L, -1, &uiHost);
            lua_getfield(L, 1, g_szPort_0099742c);
            if (lua_type(L, -1) != 0)
                iPort = lua_tointeger(L, -1);
            lua_getfield(L, 1, g_szPath_00997434);
            if (lua_type(L, -1) != 0)
                szPath = lua_tolstring(L, -1, &uiPath);
        }
        lua_getfield(L, 1, "postdata");
        if (lua_type(L, -1) != 0)
            szPostData = lua_tolstring(L, -1, &uiPostData);
        lua_getfield(L, 1, "verb");
        if (lua_type(L, -1) != 0)
        {
            const char* aszVerbs[] = { g_szGET_00997450, "POST", "HEAD", "PUT", "DELETE", "TRACE", "OPTIONS",
                "CONNECT", 0 };
            int aiVerbs[] = { 0, 1, 2, 3, 4, 5, 6, 7 };
            iVerb = aiVerbs[luaL_checkoption(L, -1, g_szGET_00997488, aszVerbs)];
        }
        else
            iVerb = szPostData != 0 ? 1 : 0;
        lua_getfield(L, 1, "headers");
        iHeaders = lua_gettop(L);
    }
    else
        luaL_argerror(L, 1, "Must be 'string' or 'table'.");

    Stream_0075a160* pRequest = new (lua_newuserdata(L, sizeof(Stream_0075a160))) Stream_0075a160;
    ((HttpConnection_00759a70*)pRequest)->Connect(szHost, uiHost, iPort);
    ((Request_0075a5e0*)pRequest)->Open(iVerb, szPath, uiPath);
    if (iHeaders)
    {
        switch (lua_type(L, iHeaders))
        {
        case 4:
        {
            size_t uiHeaders;
            const char* szHeaders = lua_tolstring(L, iHeaders, &uiHeaders);
            ((FHttpRequest*)pRequest)->AddHeaders(szHeaders, uiHeaders);
            break;
        }
        case 5:
            lua_pushnil(L);
            while (lua_next(L, iHeaders))
            {
                if (lua_type(L, -1) == 4)
                {
                    size_t uiHeader;
                    const char* szHeader = lua_tolstring(L, -1, &uiHeader);
                    ((FHttpRequest*)pRequest)->AddHeaders(szHeader, uiHeader);
                }
                lua_settop(L, -2);
            }
            break;
        }
    }
    WinHttpSendRequest(pRequest->m_hRequest, 0, 0, (void*)szPostData, uiPostData, uiPostData, (DWORD_PTR)pRequest);

    int iObject = lua_gettop(L);
    lua_createtable(L, 0, 0);
    int iMeta = iObject + 1;
    lua_pushstring(L, g_szGc_009974b4);
    lua_pushvalue(L, iObject);
    lua_pushcclosure(L, Lua_MetaGc_006c6420, 1);
    lua_rawset(L, iMeta);
    lua_pushstring(L, g_szIndex_009974bc);
    lua_createtable(L, 0, 0);
    int iIndex = iMeta + 2;
    lua_pushstring(L, "PopReceivedData");
    lua_pushvalue(L, iObject);
    lua_pushcclosure(L, l_PopReceivedData_0075a330, 1);
    lua_rawset(L, iIndex);
    lua_pushstring(L, "Finished");
    lua_pushvalue(L, iObject);
    lua_pushcclosure(L, LuaGetFlag1020_00759a30, 1);
    lua_rawset(L, iIndex);
    lua_pushstring(L, g_szNewindex_009974e0);
    lua_pushvalue(L, iIndex);
    lua_rawset(L, iMeta);
    lua_rawset(L, iMeta);
    lua_setmetatable(L, iObject);
    return 1;
}
