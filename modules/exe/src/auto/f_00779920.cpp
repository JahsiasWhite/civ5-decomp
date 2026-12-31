// c5d-cflags: +/GS-
// Lua methods of a connected socket: receiving, looking at the waiting data, sending and closing.
#include "LuaApi.h"

// src: GUESS (confidence: medium)
class Socket_00779920
{
public:
    // src: GUESS (confidence: medium)
    virtual ~Socket_00779920();
    virtual void v01();
    virtual void v02();
    // src: GUESS (confidence: medium)
    virtual void Close();
    // src: GUESS (confidence: medium)
    virtual int Send(const char* szText, unsigned int uiLength);
    // src: GUESS (confidence: medium)
    virtual int Peek(char* szBuffer, int iSize);
    // src: GUESS (confidence: medium)
    virtual int Receive(char* szBuffer, int iSize);
};
// src: GUESS (confidence: low) [0x02c62f24]
extern int g_iOpened_02c62f24;

// src: GUESS (confidence: medium) [0x00779920]
int Collect_00779920(lua_State* L)
{
    Socket_00779920* pSocket = (Socket_00779920*)lua_touserdata(L, 1);
    pSocket->Close();
    pSocket->~Socket_00779920();
    --g_iOpened_02c62f24;
    return 0;
}

// src: GUESS (confidence: medium) [0x00779950]
int Close_00779950(lua_State* L)
{
    ((Socket_00779920*)lua_touserdata(L, lua_upvalueindex(1)))->Close();
    return 0;
}

// src: GUESS (confidence: medium) [0x00779970]
int Peek_00779970(lua_State* L)
{
    char acBuffer[512];
    int iLength = ((Socket_00779920*)lua_touserdata(L, lua_upvalueindex(1)))->Receive(acBuffer, sizeof(acBuffer));
    if (iLength > 0)
    {
        lua_pushlstring(L, acBuffer, iLength);
        return 1;
    }
    return 0;
}

// src: GUESS (confidence: medium) [0x007799d0]
int Receive_007799d0(lua_State* L)
{
    char acBuffer[512];
    int iLength = ((Socket_00779920*)lua_touserdata(L, lua_upvalueindex(1)))->Peek(acBuffer, sizeof(acBuffer));
    if (iLength > 0)
    {
        lua_pushlstring(L, acBuffer, iLength);
        return 1;
    }
    return 0;
}

// src: GUESS (confidence: medium) [0x00779a30]
int Send_00779a30(lua_State* L)
{
    Socket_00779920* pSocket = (Socket_00779920*)lua_touserdata(L, lua_upvalueindex(1));
    unsigned int uiLength;
    const char* szText = lua_tolstring(L, 1, &uiLength);
    lua_pushinteger(L, pSocket->Send(szText, uiLength));
    return 1;
}
