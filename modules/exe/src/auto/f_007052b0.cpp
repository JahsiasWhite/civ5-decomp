// src: GUESS (confidence: low)
struct LuaHandler_02895798
{
    void (*m_fn)(void* msg, void* ctx);
    void* m_ctx;
};

// src: GUESS (confidence: low)
struct LuaHandlerTable_02895798
{
    LuaHandler_02895798 m_handlers[0xc0];
};

// src: GUESS (confidence: low) [0x02895780]
extern int g_Idx_00583620;
// src: GUESS (confidence: low) [0x02895798]
extern LuaHandlerTable_02895798 g_luaHandlers_02895798[];

// src: GUESS (confidence: low) [0x0085b020]
void LuaNoOp_0085b020(void* L, char* out);

// src: GUESS (confidence: low)
struct LuaMsg_007052b0
{
    int m_value;
    char m_04;
    char m_flag;
};

// src: GUESS (confidence: low) [0x007052b0]
int LuaDispatch_007052b0(void* L)
{
    LuaMsg_007052b0 msg;
    msg.m_value = 0;
    LuaNoOp_0085b020(L, &msg.m_flag);
    LuaHandler_02895798* h = &g_luaHandlers_02895798[g_Idx_00583620].m_handlers[122];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
