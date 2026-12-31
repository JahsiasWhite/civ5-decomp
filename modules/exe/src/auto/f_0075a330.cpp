// c5d-cflags: -/EHsc +/GS-
// Lua function PopReceivedData of a web request: everything that has arrived so far, as one string.
#include <string.h>
#include "LuaApi.h"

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
// src: LIB [0x00889678]
void __cdecl luaL_buffinit(lua_State* L, luaL_Buffer* B);
// src: LIB [0x00889672]
void __cdecl luaL_addlstring(luaL_Buffer* B, const char* s, unsigned int l);
// src: LIB [0x0088966c]
void __cdecl luaL_pushresult(luaL_Buffer* B);
}

// One piece of what was received.
// src: GUESS (confidence: low)
struct Piece_0075a330
{
    // src: GUESS (confidence: low)
    __forceinline Piece_0075a330() : m_uiLength(0) { memset(m_acData, 0, sizeof(m_acData)); }
    // src: GUESS (confidence: low)
    char m_acData[0x400];
    // src: GUESS (confidence: low)
    unsigned int m_uiLength;
};
// src: GUESS (confidence: low)
class PieceQueue_0075a330
{
public:
    // src: GUESS (confidence: low) [0x0075a070]
    bool TryPop_0075a070(void* pPiece);
    // src: GUESS (confidence: low)
    int m_i00;
};
// src: GUESS (confidence: low)
struct Request_0075a330
{
    // src: GUESS (confidence: low)
    char m_ac0000[0x1014];
    // src: GUESS (confidence: low)
    PieceQueue_0075a330 m_kReceived;
};

// "PopReceivedData"; src: EXE [0x0075a330]
int l_PopReceivedData_0075a330(lua_State* L)
{
    Request_0075a330* pRequest = (Request_0075a330*)lua_touserdata(L, lua_upvalueindex(1));
    Piece_0075a330 kPiece;
    if (pRequest)
    {
        PieceQueue_0075a330& kReceived = pRequest->m_kReceived;
        if (kReceived.TryPop_0075a070(&kPiece))
        {
            luaL_Buffer kBuffer;
            luaL_buffinit(L, &kBuffer);
            luaL_addlstring(&kBuffer, kPiece.m_acData, kPiece.m_uiLength);
            while (kReceived.TryPop_0075a070(&kPiece))
                luaL_addlstring(&kBuffer, kPiece.m_acData, kPiece.m_uiLength);
            luaL_pushresult(&kBuffer);
            return 1;
        }
    }
    return 0;
}
