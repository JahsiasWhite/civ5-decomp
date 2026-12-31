// c5d-cflags: -/EHsc
// The Lua iterators over the rows of a database query, one copy per script library: each call gives the
// next row, and nil after the last one. The query is the first upvalue.
#include "LuaApi.h"
#include "Database/Results.h"

extern "C"
{
// src: LIB
int __cdecl lua_error(lua_State* L);
}

namespace Database {
namespace Scripting {
// src: EXE
class Lua
{
public:
    // src: EXE
    __declspec(dllimport) static void PushDatabaseRow(lua_State* L, Results* pResults);
};
}
}

// Each library has its own copy of the text "Failed to iterate table due to query error.  Check
// Database.log for more details."
// src: GUESS (confidence: medium) [0x00986f40]
extern const char g_szQueryError_00986f40[];
// src: GUESS (confidence: medium) [0x0099b3e0]
extern const char g_szQueryError_0099b3e0[];
// src: GUESS (confidence: medium) [0x0099c1d0]
extern const char g_szQueryError_0099c1d0[];
// src: GUESS (confidence: medium) [0x0099c578]
extern const char g_szQueryError_0099c578[];

#define QUERY_ITERATOR(NAME, TEXT)                                                                     \
    int NAME(lua_State* L)                                                                       \
    {                                                                                            \
        Database::Results** ppResults = (Database::Results**)lua_touserdata(L, LUA_GLOBALSINDEX - 1); \
        if (!ppResults)                                                                          \
        {                                                                                        \
            lua_pushstring(L, TEXT); \
            lua_error(L);                                                                        \
        }                                                                                        \
        Database::Results* pResults = *ppResults;                                                \
        if (pResults->Step())                                                                    \
        {                                                                                        \
            Database::Scripting::Lua::PushDatabaseRow(L, pResults);                              \
            return 1;                                                                            \
        }                                                                                        \
        pResults->Reset();                                                                       \
        lua_pushnil(L);                                                                          \
        return 1;                                                                                \
    }

// src: GUESS (confidence: medium) [0x006e3c90]
QUERY_ITERATOR(l_QueryIterator_006e3c90, g_szQueryError_00986f40)
// src: GUESS (confidence: medium) [0x00766540]
QUERY_ITERATOR(l_QueryIterator_00766540, g_szQueryError_0099b3e0)
// src: GUESS (confidence: medium) [0x0076b100]
QUERY_ITERATOR(l_QueryIterator_0076b100, g_szQueryError_0099c1d0)
// src: GUESS (confidence: medium) [0x0076b740]
QUERY_ITERATOR(l_QueryIterator_0076b740, g_szQueryError_0099c578)
