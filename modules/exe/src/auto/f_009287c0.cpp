// Adds the "Water_SetScale" console command to the registry at start-up.
struct lua_State;

// src: GUESS (confidence: medium)
typedef int (__cdecl *CommandFn_009287c0)(lua_State* L);

// src: GUESS (confidence: low)
struct Command_009287c0
{
    const char* m_szName;
    int m_iArgs;
    CommandFn_009287c0 m_pfnRun;
    CommandFn_009287c0 m_pfnHelp;
};

// src: GUESS (confidence: low)
struct CommandRegistry_009287c0
{
    Command_009287c0 m_aCommands[0x400];
    unsigned int m_uiCount;
    char m_pad4004[0x1000];
    int m_5004;

    // src: GUESS (confidence: low)
    CommandRegistry_009287c0() : m_uiCount(0), m_5004(0) {}

    // src: GUESS (confidence: low)
    void Add(const char* szName, CommandFn_009287c0 pfnRun, CommandFn_009287c0 pfnHelp, int iArgs)
    {
        if (m_uiCount < 0x400)
        {
            Command_009287c0& kCommand = m_aCommands[m_uiCount++];
            kCommand.m_szName = szName;
            kCommand.m_pfnRun = pfnRun;
            kCommand.m_pfnHelp = pfnHelp;
            kCommand.m_iArgs = iArgs;
        }
    }
};

// src: GUESS (confidence: low) [0x00b4f7f0]
inline CommandRegistry_009287c0& GetRegistry_009287c0()
{
    static CommandRegistry_009287c0 s_kRegistry;
    return s_kRegistry;
}

// src: GUESS (confidence: low)
struct RegisterCommand_009287c0
{
    // src: GUESS (confidence: low)
    __forceinline RegisterCommand_009287c0(const char* szName, CommandFn_009287c0 pfnRun, CommandFn_009287c0 pfnHelp)
    {
        GetRegistry_009287c0().Add(szName, pfnRun, pfnHelp, -1);
    }
};

// src: GUESS (confidence: medium) [0x004c39e0]
int __cdecl LuaWater_SetScale_004c39e0(lua_State* L);
// src: GUESS (confidence: low) [0x004c3a40]
int __cdecl Water_SetScaleHelp_004c3a40(lua_State* L);

// "Water_SetScale"; src: GUESS (confidence: low) [0x0094e374]
extern const char g_szWater_SetScale_0094e374[];

// src: GUESS (confidence: low)
RegisterCommand_009287c0 g_kWater_SetScale_009287c0(g_szWater_SetScale_0094e374, LuaWater_SetScale_004c39e0,
                                                    Water_SetScaleHelp_004c3a40);
