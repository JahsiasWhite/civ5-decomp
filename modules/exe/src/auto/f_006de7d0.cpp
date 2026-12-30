// c5d-cflags: -/GL -/EHsc
// Hands Lua what a log has kept: its two counts and a table of the texts themselves.
struct lua_State;
extern "C" {
void __cdecl lua_pushnumber(lua_State* L, double n);  // src: LIB
int __cdecl lua_checkstack(lua_State* L, int extra);  // src: LIB
void __cdecl lua_settop(lua_State* L, int idx);  // src: LIB
}

// A value kept in the Lua registry.
// src: GUESS (confidence: medium)
class LuaObject
{
public:
    LuaObject();                          // src: GUESS (confidence: medium) [0x0086ac60]
    ~LuaObject();                         // src: GUESS (confidence: medium) [0x0086b230]
    void Set(lua_State* L, int idx);      // src: GUESS (confidence: medium) [0x0086b2e0]
    bool PushTable() const;               // src: GUESS (confidence: medium) [0x0086b090]
    // Stores a text under the key `key` in this table.
    void SetString_006dcf10(const LuaObject& key, const char* szValue);  // src: GUESS (confidence: low) [0x006dcf10]

    lua_State* m_L;  // src: GUESS (confidence: medium)
    int m_ref;       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0086b730]
LuaObject CreateTable_0086b730(lua_State* L, int iArray, int iFields);

// One numbered place of a table.
// src: GUESS (confidence: medium)
class LuaField
{
public:
    // src: GUESS (confidence: medium)
    LuaField(LuaObject& table, unsigned int uiIndex) : m_table(&table)
    {
        lua_State* L = table.m_L;
        if (L)
        {
            lua_checkstack(L, 1);
            lua_pushnumber(L, uiIndex);
            m_value.Set(L, -1);
            lua_settop(L, -2);
        }
    }
    // src: GUESS (confidence: medium)
    void operator=(const char* szValue) { m_table->SetString_006dcf10(m_value, szValue); }

    LuaObject* m_table;  // src: GUESS (confidence: medium)
    LuaObject m_value;   // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
struct Log_006de7d0
{
    const char* m_aszLines[96];  // src: GUESS (confidence: low)
    unsigned int m_uiLines;      // src: GUESS (confidence: low)
    unsigned int m_ui184;        // src: GUESS (confidence: low)
    unsigned int m_ui188;        // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006de7d0]
void PushLog_006de7d0(lua_State* L, const Log_006de7d0& kLog)
{
    lua_pushnumber(L, kLog.m_ui188);
    lua_pushnumber(L, kLog.m_ui184);
    LuaObject table = CreateTable_0086b730(L, kLog.m_uiLines, 0);
    for (unsigned int i = 0; i < kLog.m_uiLines; ++i)
        LuaField(table, i) = kLog.m_aszLines[i];
    table.PushTable();
}
