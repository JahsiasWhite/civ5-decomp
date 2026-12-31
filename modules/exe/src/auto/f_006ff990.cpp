// Runs a Lua event's handlers in a protected call, with the event's arguments kept in the handle for as long as it lasts.
#include "LuaApi.h"
// src: GUESS (confidence: low) [0x0086ac00]
bool RunProtected_0086ac00(lua_State* L, lua_CFunction pfnFunction, void* pvData);
// src: GUESS (confidence: low) [0x006f9380]
int Dispatch_006f9380(lua_State* L);
// src: GUESS (confidence: low)
struct Arguments_006ff990;
// src: GUESS (confidence: low)
class EventHandle_006ff990
{
public:
    // src: GUESS (confidence: low) [0x006ff990]
    void Handle(const Arguments_006ff990* pkArguments);
private:
    lua_State* m_pkState;  // src: GUESS (confidence: low)
    const Arguments_006ff990* m_pkArguments;  // src: GUESS (confidence: low)
};

void EventHandle_006ff990::Handle(const Arguments_006ff990* pkArguments)
{
    m_pkArguments = pkArguments;
    RunProtected_0086ac00(m_pkState, Dispatch_006f9380, this);
    m_pkArguments = 0;
}
