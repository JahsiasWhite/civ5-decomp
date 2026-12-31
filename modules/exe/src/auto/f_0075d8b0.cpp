// c5d-cflags: -/EHsc
// Each asks the engine's script system for one of its interfaces, calls one function of it and releases it.

// src: GUESS (confidence: low)
struct lua_State;
// src: GUESS (confidence: low)
struct IReleased_0075d8b0
{
    // src: GUESS (confidence: low)
    virtual void __stdcall v00() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Release() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v02() = 0;
};
// src: GUESS (confidence: low)
struct IScriptSystem_0075d8b0 : public IReleased_0075d8b0
{
    // src: GUESS (confidence: low)
    virtual void __stdcall v03() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v04() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v05() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v06() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v07() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v08() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v09() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v10() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v11() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v12() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v13() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v14() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v15() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v16() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v17() = 0;
    // src: GUESS (confidence: low)
    virtual int __stdcall GetMapPlayers(void* pState) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v19() = 0;
    // src: GUESS (confidence: low)
    virtual int __stdcall Get20(void* pState) = 0;
    // src: GUESS (confidence: low)
    virtual int __stdcall Get21(void* pState) = 0;
};
// src: GUESS (confidence: low)
struct IEngine_0075d8b0 : public IReleased_0075d8b0
{
    // src: GUESS (confidence: low)
    virtual void __stdcall v03() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v04() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v05() = 0;
    // src: GUESS (confidence: low)
    virtual IScriptSystem_0075d8b0* __stdcall GetScriptSystem() = 0;
};
// src: GUESS (confidence: low)
struct OwnedUnkHandle_0066a390
{
    // src: GUESS (confidence: low)
    __forceinline ~OwnedUnkHandle_0066a390()
    {
        if (m_pkObject)
            m_pkObject->Release();
    }

    IEngine_0075d8b0* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
OwnedUnkHandle_0066a390 MakeHandle_0066a390();

// src: GUESS (confidence: low) [0x0075d8b0]
int Lua_GetMapPlayers_0075d8b0(lua_State* pState)
{
    IScriptSystem_0075d8b0* pkScripts = MakeHandle_0066a390().m_pkObject->GetScriptSystem();
    int iResult = pkScripts->GetMapPlayers(pState);
    pkScripts->Release();
    return iResult;
}
// src: GUESS (confidence: low) [0x0079ef40]
int Lua_Get21_0079ef40(void* pState)
{
    IScriptSystem_0075d8b0* pkScripts = MakeHandle_0066a390().m_pkObject->GetScriptSystem();
    int iResult = pkScripts->Get21(pState);
    pkScripts->Release();
    return iResult;
}
// src: GUESS (confidence: low) [0x0079ef90]
int Lua_Get20_0079ef90(void* pState)
{
    IScriptSystem_0075d8b0* pkScripts = MakeHandle_0066a390().m_pkObject->GetScriptSystem();
    int iResult = pkScripts->Get20(pState);
    pkScripts->Release();
    return iResult;
}
