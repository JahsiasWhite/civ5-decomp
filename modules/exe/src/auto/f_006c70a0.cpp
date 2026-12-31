// c5d-cflags: -/EHsc
// The engine's Lua script system: the calls of a game event by its name. Each one hands the arguments to
// the event table's function, which combines the results of all listeners.

struct lua_State;
// src: GUESS (confidence: low) [0x00759580]
bool Call_00759580(void* pEvents, void* pName, int iArgs, bool* pbValue);
// src: GUESS (confidence: low) [0x007595e0]
bool Accumulate_007595e0(lua_State* pEvents, int iName, int iArgs, int* piValue);
// src: GUESS (confidence: low) [0x00759630]
bool Accumulate_00759630(void* pEvents, void* pName, int iArgs, float* pfValue);
// src: GUESS (confidence: low) [0x00759690]
bool TestAll_00759690(void* pEvents, void* pName, int iArgs, bool* pbValue);
// src: GUESS (confidence: low) [0x007596e0]
bool TestAny_007596e0(void* pEvents, void* pName, int iArgs, bool* pbValue);

// src: GUESS (confidence: low)
class Registry_004933d0
{
public:
    // src: GUESS (confidence: low)
    char m_ac00[0x81900];
    // src: GUESS (confidence: low)
    void* m_pEvents;
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern Registry_004933d0* g_pkRegistry_004933d0;

// src: SDK
class ICvEngineScriptSystemArgs1;

// The class behind the SDK's interface ICvEngineScriptSystem1.
// src: GUESS (confidence: medium)
class CvEngineScriptSystemImpl
{
public:
    // src: SDK [0x006c70a0]
    virtual bool CallHook(const char* szName, ICvEngineScriptSystemArgs1* args, bool& value);
    // src: SDK [0x006c70d0]
    virtual bool CallAccumulator(const char* szName, ICvEngineScriptSystemArgs1* args, int& value);
    // src: SDK [0x006c7100]
    virtual bool CallAccumulator(const char* szName, ICvEngineScriptSystemArgs1* args, float& value);
    // src: SDK [0x006c7130]
    virtual bool CallTestAll(const char* szName, ICvEngineScriptSystemArgs1* args, bool& value);
    // src: SDK [0x006c7160]
    virtual bool CallTestAny(const char* szName, ICvEngineScriptSystemArgs1* args, bool& value);
};

// src: SDK [0x006c70a0]
bool CvEngineScriptSystemImpl::CallHook(const char* szName, ICvEngineScriptSystemArgs1* args, bool& value)
{
    void* pEvents = g_pkRegistry_004933d0->m_pEvents;
    return Call_00759580(pEvents, (void*)szName, (int)args, &value);
}

// src: SDK [0x006c70d0]
bool CvEngineScriptSystemImpl::CallAccumulator(const char* szName, ICvEngineScriptSystemArgs1* args, int& value)
{
    lua_State* pEvents = (lua_State*)g_pkRegistry_004933d0->m_pEvents;
    return Accumulate_007595e0(pEvents, (int)szName, (int)args, &value);
}

// src: SDK [0x006c7100]
bool CvEngineScriptSystemImpl::CallAccumulator(const char* szName, ICvEngineScriptSystemArgs1* args, float& value)
{
    void* pEvents = g_pkRegistry_004933d0->m_pEvents;
    return Accumulate_00759630(pEvents, (void*)szName, (int)args, &value);
}

// src: SDK [0x006c7130]
bool CvEngineScriptSystemImpl::CallTestAll(const char* szName, ICvEngineScriptSystemArgs1* args, bool& value)
{
    void* pEvents = g_pkRegistry_004933d0->m_pEvents;
    return TestAll_00759690(pEvents, (void*)szName, (int)args, &value);
}

// src: SDK [0x006c7160]
bool CvEngineScriptSystemImpl::CallTestAny(const char* szName, ICvEngineScriptSystemArgs1* args, bool& value)
{
    void* pEvents = g_pkRegistry_004933d0->m_pEvents;
    return TestAny_007596e0(pEvents, (void*)szName, (int)args, &value);
}
