// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// Lua functions about leaving the program and playing by itself, and the cleanup of a deferred call.
#include "LuaApi.h"

// src: SDK
class ICvPreGame1
{
public:
    // src: SDK
    virtual void* __stdcall QueryInterface(int guidInterface) = 0;
    // src: SDK
    virtual void __stdcall Destroy() = 0;
    virtual void __stdcall v02() = 0;
    virtual void __stdcall v03() = 0;
    virtual void __stdcall v04() = 0;
    virtual void __stdcall v05() = 0;
    // src: SDK
    virtual int __stdcall autorunTurnLimit() = 0;
};

// Holds an object of the game core until the end of the statement.
// src: GUESS (confidence: low)
template <class T>
struct ObjectHandle_006e2700
{
    ObjectHandle_006e2700(const ObjectHandle_006e2700& kOther);
    __forceinline ~ObjectHandle_006e2700()
    {
        if (m_pObject)
            m_pObject->Destroy();
    }
    __forceinline T* operator->() const { return m_pObject; }

    // src: GUESS (confidence: low)
    T* m_pObject;
};
// src: GUESS (confidence: low) [0x006c7ec0]
ObjectHandle_006e2700<ICvPreGame1> CreateHandle_004455d0();

// src: GUESS (confidence: low)
class Interface_006e2900
{
public:
    virtual void v00() = 0;
    virtual void v01() = 0;
    virtual void v02() = 0;
    virtual void v03() = 0;
    virtual void v04() = 0;
    virtual void v05() = 0;
    virtual void v06() = 0;
    virtual void v07() = 0;
    virtual void v08() = 0;
    virtual void v09() = 0;
    virtual void v0a() = 0;
    virtual void v0b() = 0;
    virtual void v0c() = 0;
    virtual void v0d() = 0;
    virtual void v0e() = 0;
    virtual void v0f() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    virtual void v12() = 0;
    virtual void v13() = 0;
    virtual void v14() = 0;
    virtual void v15() = 0;
    virtual void v16() = 0;
    virtual void v17() = 0;
    virtual void v18() = 0;
    virtual void v19() = 0;
    virtual void v1a() = 0;
    virtual void v1b() = 0;
    virtual void v1c() = 0;
    virtual void v1d() = 0;
    virtual void v1e() = 0;
    virtual void v1f() = 0;
    virtual void v20() = 0;
    virtual void v21() = 0;
    virtual void v22() = 0;
    virtual void v23() = 0;
    virtual void v24() = 0;
    virtual void v25() = 0;
    virtual void v26() = 0;
    virtual void v27() = 0;
    virtual void v28() = 0;
    virtual void v29() = 0;
    virtual void v2a() = 0;
    virtual void v2b() = 0;
    virtual void v2c() = 0;
    virtual void v2d() = 0;
    virtual void v2e() = 0;
    virtual void v2f() = 0;
    virtual void v30() = 0;
    virtual void v31() = 0;
    virtual void v32() = 0;
    virtual void v33() = 0;
    virtual void v34() = 0;
    virtual void v35() = 0;
    virtual void v36() = 0;
    virtual void v37() = 0;
    virtual void v38() = 0;
    virtual void v39() = 0;
    virtual void v3a() = 0;
    virtual void v3b() = 0;
    virtual void v3c() = 0;
    virtual void v3d() = 0;
    virtual void v3e() = 0;
    virtual void v3f() = 0;
    virtual void v40() = 0;
    virtual void v41() = 0;
    virtual void v42() = 0;
    virtual void v43() = 0;
    virtual void v44() = 0;
    virtual void v45() = 0;
    virtual void v46() = 0;
    virtual void v47() = 0;
    virtual void v48() = 0;
    virtual void v49() = 0;
    virtual void v4a() = 0;
    virtual void v4b() = 0;
    virtual void v4c() = 0;
    virtual void v4d() = 0;
    virtual void v4e() = 0;
    virtual void v4f() = 0;
    virtual void v50() = 0;
    virtual void v51() = 0;
    virtual void v52() = 0;
    virtual void v53() = 0;
    virtual void v54() = 0;
    virtual void v55() = 0;
    virtual void v56() = 0;
    virtual void v57() = 0;
    virtual void v58() = 0;
    virtual void v59() = 0;
    virtual void v5a() = 0;
    virtual void v5b() = 0;
    virtual void v5c() = 0;
    virtual void v5d() = 0;
    virtual void v5e() = 0;
    virtual void v5f() = 0;
    virtual void v60() = 0;
    virtual void v61() = 0;
    virtual void v62() = 0;
    virtual void v63() = 0;
    virtual void v64() = 0;
    virtual void v65() = 0;
    virtual void v66() = 0;
    virtual void v67() = 0;
    virtual void v68() = 0;
    virtual void v69() = 0;
    virtual void v6a() = 0;
    virtual void v6b() = 0;
    virtual void v6c() = 0;
    virtual void v6d() = 0;
    virtual void v6e() = 0;
    virtual void v6f() = 0;
    virtual void v70() = 0;
    virtual void v71() = 0;
    virtual void v72() = 0;
    virtual void v73() = 0;
    virtual void v74() = 0;
    virtual void v75() = 0;
    virtual void v76() = 0;
    virtual void v77() = 0;
    virtual void v78() = 0;
    virtual void v79() = 0;
    virtual void v7a() = 0;
    virtual void v7b() = 0;
    // src: GUESS (confidence: low)
    virtual void SetExitingGame(bool bExiting) = 0;
    // src: GUESS (confidence: low)
    virtual bool IsExitingGame() = 0;
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // src: GUESS (confidence: low)
    char m_ac0000[0x1460];
    // src: GUESS (confidence: low)
    Interface_006e2900* m_pInterface;
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
class Poster_006e25f0
{
public:
    // src: GUESS (confidence: low) [0x006e25f0]
    void PostDeferred();
};

// "__gc"; src: EXE [0x006e2700]
int l_Release_006e2770(lua_State* L)
{
    ((Poster_006e25f0*)lua_touserdata(L, lua_upvalueindex(1)))->PostDeferred();
    return 0;
}

// "ExitGame"; src: EXE [0x006e2900]
int l_ExitGame(lua_State* L)
{
    g_pEngineOwner_0076c1c0->m_pInterface->SetExitingGame(true);
    return 0;
}

// "IsExitingGame"; src: EXE [0x006e2920]
int Lua_AutoIsExitingGame_00750240(lua_State* L)
{
    lua_pushboolean(L, g_pEngineOwner_0076c1c0->m_pInterface->IsExitingGame() ? 1 : 0);
    return 1;
}

// "GetAutorunTurnLimit"; src: EXE [0x006e2c50]
int Lua_AutoGetAutorunTurnLimit_0072c330(lua_State* L)
{
    lua_pushnumber(L, CreateHandle_004455d0()->autorunTurnLimit());
    return 1;
}
