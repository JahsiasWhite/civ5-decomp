// Runs a Lua event's handlers in a protected call, with the event's arguments kept in the handle for as long as it lasts.
#include "LuaApi.h"
// src: GUESS (confidence: low) [0x0086ac00]
bool RunProtected_0086ac00(lua_State* L, lua_CFunction pfnFunction, void* pvData);
// src: GUESS (confidence: low) [0x006f8eb0]
int Dispatch_006f8eb0(lua_State* L);
// src: GUESS (confidence: low)
struct Arguments_006ff750;
// src: GUESS (confidence: low)
class EventHandle_006ff750
{
public:
    // src: GUESS (confidence: low) [0x006ff750]
    void Handle(const Arguments_006ff750* pkArguments);
private:
    lua_State* m_pkState;  // src: GUESS (confidence: low)
    const Arguments_006ff750* m_pkArguments;  // src: GUESS (confidence: low)
};

void EventHandle_006ff750::Handle(const Arguments_006ff750* pkArguments)
{
    m_pkArguments = pkArguments;
    RunProtected_0086ac00(m_pkState, Dispatch_006f8eb0, this);
    m_pkArguments = 0;
}
