// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: State_00759210 only exists so that the script state is passed on the stack, as in the game.
// Calls the handler that the scripts gave for an event, with the arguments of the event, and keeps its answer.
#include "LuaApi.h"

// src: GUESS (confidence: low)
class Arguments_00759210
{
public:
    // src: GUESS (confidence: low)
    virtual void Func000();
    // src: GUESS (confidence: low)
    virtual void Func004();
    // src: GUESS (confidence: low)
    virtual void Func008();
    // src: GUESS (confidence: low)
    virtual void Func00c();
    // src: GUESS (confidence: low)
    virtual void Func010();
    // src: GUESS (confidence: low)
    virtual void Func014();
    // src: GUESS (confidence: low)
    virtual unsigned int GetCount();
    // src: GUESS (confidence: low)
    virtual int GetType(unsigned int uiArg);
    // src: GUESS (confidence: low)
    virtual void GetBool(unsigned int uiArg, bool* pbValue);
    // src: GUESS (confidence: low)
    virtual void GetFloat(unsigned int uiArg, float* pfValue);
    // src: GUESS (confidence: low)
    virtual void GetInt(unsigned int uiArg, int* piValue);
    // src: GUESS (confidence: low)
    virtual void GetString(unsigned int uiArg, const char** pszValue);
};
// src: GUESS (confidence: low)
struct Call_00759210
{
    const char* m_szEvent;                 // src: GUESS (confidence: low)
    const char* m_szHandler;               // src: GUESS (confidence: low)
    Arguments_00759210* m_pkArguments;     // src: GUESS (confidence: low)
    bool m_bDone;                          // src: GUESS (confidence: low)
    bool m_bResult;                        // src: GUESS (confidence: low)
    int m_iResult;                         // src: GUESS (confidence: low)
    float m_fResult;                       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b24ea8]
extern const char* g_szEventTable_00b24ea8;
// The exe holds several copies of this text; this is the one used here.
// src: GUESS (confidence: low) [0x0099736d]
extern const char g_szNothing_0099736d[];

// The script state on its way to the function below; as a structure it goes over the stack.
// src: GUESS (confidence: low)
struct State_00759210
{
    lua_State* m_pkState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00759210]
static void PushArguments_00759210(State_00759210 kState, Arguments_00759210* pkArguments)
{
    lua_State* L = kState.m_pkState;
    if (pkArguments)
    {
        for (unsigned int i = 0; i < pkArguments->GetCount(); ++i)
        {
            switch (pkArguments->GetType(i))
            {
            case 2:
            {
                bool bValue = false;
                pkArguments->GetBool(i, &bValue);
                lua_pushboolean(L, bValue);
                break;
            }
            case 5:
            {
                float fValue = 0.0f;
                pkArguments->GetFloat(i, &fValue);
                lua_pushnumber(L, fValue);
                break;
            }
            case 4:
            {
                int iValue = 0;
                pkArguments->GetInt(i, &iValue);
                lua_pushinteger(L, iValue);
                break;
            }
            case 1:
                lua_pushnil(L);
                break;
            case 3:
            {
                const char* szValue = g_szNothing_0099736d;
                pkArguments->GetString(i, &szValue);
                lua_pushstring(L, szValue);
                break;
            }
            }
        }
    }
}

// src: GUESS (confidence: low) [0x00759330]
int CallBack_00759330(lua_State* L)
{
    Call_00759210* pkCall = (Call_00759210*)lua_touserdata(L, 1);
    if (pkCall)
    {
        lua_getfield(L, -10002, g_szEventTable_00b24ea8);
        if (lua_type(L, -1) == 5)
        {
            lua_getfield(L, -1, pkCall->m_szEvent);
            if (lua_type(L, -1) == 5)
            {
                lua_getfield(L, -1, pkCall->m_szHandler);
                if (lua_type(L, -1) == 6)
                {
                    State_00759210 kState = {L};
                    PushArguments_00759210(kState, pkCall->m_pkArguments);
                    lua_call(L, pkCall->m_pkArguments ? pkCall->m_pkArguments->GetCount() : 0, 1);
                    pkCall->m_bDone = lua_type(L, -1) != 0;
                    pkCall->m_bResult = lua_toboolean(L, -1) != 0;
                }
            }
        }
    }
    return 0;
}

// src: GUESS (confidence: low) [0x00759400]
int Run_007595e0(lua_State* L)
{
    Call_00759210* pkCall = (Call_00759210*)lua_touserdata(L, 1);
    if (pkCall)
    {
        lua_getfield(L, -10002, g_szEventTable_00b24ea8);
        if (lua_type(L, -1) == 5)
        {
            lua_getfield(L, -1, pkCall->m_szEvent);
            if (lua_type(L, -1) == 5)
            {
                lua_getfield(L, -1, pkCall->m_szHandler);
                if (lua_type(L, -1) == 6)
                {
                    State_00759210 kState = {L};
                    PushArguments_00759210(kState, pkCall->m_pkArguments);
                    lua_call(L, pkCall->m_pkArguments ? pkCall->m_pkArguments->GetCount() : 0, 1);
                    pkCall->m_bDone = lua_type(L, -1) != 0;
                    pkCall->m_iResult = lua_tointeger(L, -1);
                }
            }
        }
    }
    return 0;
}

// src: GUESS (confidence: low) [0x007594c0]
int CallBack_007594c0(lua_State* L)
{
    Call_00759210* pkCall = (Call_00759210*)lua_touserdata(L, 1);
    if (pkCall)
    {
        lua_getfield(L, -10002, g_szEventTable_00b24ea8);
        if (lua_type(L, -1) == 5)
        {
            lua_getfield(L, -1, pkCall->m_szEvent);
            if (lua_type(L, -1) == 5)
            {
                lua_getfield(L, -1, pkCall->m_szHandler);
                if (lua_type(L, -1) == 6)
                {
                    State_00759210 kState = {L};
                    PushArguments_00759210(kState, pkCall->m_pkArguments);
                    lua_call(L, pkCall->m_pkArguments ? pkCall->m_pkArguments->GetCount() : 0, 1);
                    pkCall->m_bDone = lua_type(L, -1) != 0;
                    pkCall->m_fResult = (float)lua_tonumber(L, -1);
                }
            }
        }
    }
    return 0;
}
