// Runs a Lua event's handlers in a protected call, with the event's arguments kept in the handle for as long as it lasts.
#include "LuaApi.h"
// src: GUESS (confidence: low) [0x0086ac00]
bool RunProtected_0086ac00(lua_State* L, lua_CFunction pfnFunction, void* pvData);
// src: GUESS (confidence: low) [0x006f9050]
int Dispatch_006f9050(lua_State* L);
// src: GUESS (confidence: low)
struct Arguments_006ff810;
// src: GUESS (confidence: low)
class EventHandle_006ff810
{
public:
    // src: GUESS (confidence: low) [0x006ff810]
    void Handle(const Arguments_006ff810* pkArguments);
private:
    lua_State* m_pkState;  // src: GUESS (confidence: low)
    const Arguments_006ff810* m_pkArguments;  // src: GUESS (confidence: low)
};

void EventHandle_006ff810::Handle(const Arguments_006ff810* pkArguments)
{
    m_pkArguments = pkArguments;
    RunProtected_0086ac00(m_pkState, Dispatch_006f9050, this);
    m_pkArguments = 0;
}
