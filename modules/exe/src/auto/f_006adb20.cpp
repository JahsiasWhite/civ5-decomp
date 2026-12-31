// c5d-cflags: -/EHsc
// The pull-down list opens or closes when its button is pressed, and closes when an entry is chosen; the choice is
// told to the listener and to Lua.

// src: LIB
struct lua_State;
extern "C" void __cdecl lua_pushinteger(lua_State* L, int n);  // src: LIB

// src: GUESS (confidence: low)
class LuaObject_0067f7e0;
// src: GUESS (confidence: medium)
class UIManager
{
public:
    // src: GUESS (confidence: medium) [0x00683a30]
    void PushModal(LuaObject_0067f7e0* pkScreen, bool bFront);
    // src: GUESS (confidence: medium) [0x00683ab0]
    void PopModal(LuaObject_0067f7e0* pkScreen);
};
// src: GUESS (confidence: medium) [0x02c5941c]
extern UIManager* g_pUI_004d3970;

// src: GUESS (confidence: low) [0x0086a060]
void RunObject_0086a060();
// src: GUESS (confidence: low) [0x0086a070]
void Unlock_0086a070();
// src: GUESS (confidence: low) [0x0086a2a0]
bool CallProtected_0086a2a0(lua_State* L, int iArguments, int iResults);

// A Lua function that is kept for later.
// src: GUESS (confidence: low)
class LuaCallback_006aeea0
{
public:
    // src: GUESS (confidence: low) [0x0086b190]
    bool IsFunction() const;
    // src: GUESS (confidence: low) [0x0086b1e0]
    bool PushFunction() const;

    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_iRef;      // src: GUESS (confidence: low)
};

// An object and one of its member functions.
// src: GUESS (confidence: low)
struct Listener_006aeea0
{
    // src: GUESS (confidence: low)
    class Object
    {
    };
    // src: GUESS (confidence: low)
    bool IsSet() const { return m_pkObject != 0 || m_pfn != 0; }
    // src: GUESS (confidence: low)
    void operator()(int iFirst, int iSecond) const { (m_pkObject->*m_pfn)(iFirst, iSecond); }
    Object* m_pkObject;                           // src: GUESS (confidence: low)
    void (Object::*m_pfn)(int iFirst, int iSecond);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PullDown_006adb20
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void V0c();
    // src: GUESS (confidence: low)
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual void V14();
    // src: GUESS (confidence: low)
    virtual void V18();
    // src: GUESS (confidence: low)
    virtual void V1c();
    // src: GUESS (confidence: low)
    virtual void V20();
    // src: GUESS (confidence: low)
    virtual void V24();
    // src: GUESS (confidence: low)
    virtual void V28();
    // src: GUESS (confidence: low)
    virtual void V2c();
    // src: GUESS (confidence: low)
    virtual void V30();
    // src: GUESS (confidence: low)
    virtual void V34();
    // src: GUESS (confidence: low)
    virtual void V38();
    // src: GUESS (confidence: low)
    virtual void V3c();
    // src: GUESS (confidence: low)
    virtual void V40();
    // src: GUESS (confidence: low)
    virtual void V44();
    // src: GUESS (confidence: low)
    virtual void V48();
    // src: GUESS (confidence: low)
    virtual void V4c();
    // src: GUESS (confidence: low)
    virtual void V50();
    // src: GUESS (confidence: low)
    virtual void V54();
    // src: GUESS (confidence: low)
    virtual void V58();
    // src: GUESS (confidence: low)
    virtual void V5c();
    // src: GUESS (confidence: low)
    virtual void V60();
    // src: GUESS (confidence: low)
    virtual void V64();
    // src: GUESS (confidence: low)
    virtual void V68();
    // src: GUESS (confidence: low)
    virtual void V6c();
    // src: GUESS (confidence: low)
    virtual void V70();
    // src: GUESS (confidence: low)
    virtual void V74();
    // src: GUESS (confidence: low)
    virtual void V78();
    // src: GUESS (confidence: low)
    virtual void V7c();
    // src: GUESS (confidence: low)
    virtual void PushToLua(lua_State* L);

    // Opens the list, or closes it when it is open.
    // src: GUESS (confidence: low)
    __forceinline void Toggle()
    {
        if (m_uiFlags & FLAG_OPEN)
        {
            m_uiFlags &= ~FLAG_OPEN;
            g_pUI_004d3970->PopModal((LuaObject_0067f7e0*)this);
        }
        else
        {
            m_uiFlags |= FLAG_OPEN;
            g_pUI_004d3970->PushModal((LuaObject_0067f7e0*)this, false);
        }
    }
    // src: GUESS (confidence: low) [0x006adb20]
    void OnButton(int iFirst, int iSecond);
    // src: GUESS (confidence: low) [0x006aeea0]
    void OnEntry(int iFirst, int iSecond);

    // src: GUESS (confidence: low)
    enum { FLAG_OPEN = 0x400000 };
    char m_ac04[0x3c];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;            // +0x40, src: GUESS (confidence: low)
    char m_ac44[0x40];  // src: GUESS (confidence: low)
    LuaCallback_006aeea0 m_kCallback;  // +0x84, src: GUESS (confidence: low)
    Listener_006aeea0 m_kListener;              // +0x8c, src: GUESS (confidence: low)
};

void PullDown_006adb20::OnButton(int, int)
{
    Toggle();
}

void PullDown_006adb20::OnEntry(int iFirst, int iSecond)
{
    if (m_kListener.IsSet())
        m_kListener(iFirst, iSecond);
    RunObject_0086a060();
    if (m_kCallback.IsFunction())
    {
        lua_State* L = m_kCallback.m_L;
        m_kCallback.PushFunction();
        lua_pushinteger(L, iFirst);
        lua_pushinteger(L, iSecond);
        PushToLua(L);
        CallProtected_0086a2a0(L, 3, 0);
    }
    Unlock_0086a070();
    Toggle();
}
