// c5d-cflags: -/EHsc +/GS-
// Gives a new Lua state the table MapModData and the script libraries of the game core.
#include "LuaApi.h"

// src: SDK
class ICvScriptSystemUtility1
{
public:
    // src: SDK
    virtual void* __stdcall QueryInterface(int guidInterface) = 0;
    // src: SDK
    virtual void __stdcall Destroy() = 0;
    // src: SDK
    virtual void __stdcall RegisterScriptLibraries(lua_State* L) = 0;
};
// src: SDK
class ICvGameContext1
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
    virtual void __stdcall v06() = 0;
    virtual void __stdcall v07() = 0;
    virtual void __stdcall v08() = 0;
    virtual void __stdcall v09() = 0;
    virtual void __stdcall v0a() = 0;
    virtual void __stdcall v0b() = 0;
    virtual void __stdcall v0c() = 0;
    virtual void __stdcall v0d() = 0;
    virtual void __stdcall v0e() = 0;
    virtual void __stdcall v0f() = 0;
    virtual void __stdcall v10() = 0;
    virtual void __stdcall v11() = 0;
    virtual void __stdcall v12() = 0;
    virtual void __stdcall v13() = 0;
    virtual void __stdcall v14() = 0;
    virtual void __stdcall v15() = 0;
    virtual void __stdcall v16() = 0;
    virtual void __stdcall v17() = 0;
    virtual void __stdcall v18() = 0;
    virtual void __stdcall v19() = 0;
    virtual void __stdcall v1a() = 0;
    virtual void __stdcall v1b() = 0;
    virtual void __stdcall v1c() = 0;
    virtual void __stdcall v1d() = 0;
    virtual void __stdcall v1e() = 0;
    virtual void __stdcall v1f() = 0;
    virtual void __stdcall v20() = 0;
    virtual void __stdcall v21() = 0;
    virtual void __stdcall v22() = 0;
    virtual void __stdcall v23() = 0;
    virtual void __stdcall v24() = 0;
    virtual void __stdcall v25() = 0;
    virtual void __stdcall v26() = 0;
    virtual void __stdcall v27() = 0;
    virtual void __stdcall v28() = 0;
    virtual void __stdcall v29() = 0;
    virtual void __stdcall v2a() = 0;
    virtual void __stdcall v2b() = 0;
    virtual void __stdcall v2c() = 0;
    virtual void __stdcall v2d() = 0;
    virtual void __stdcall v2e() = 0;
    virtual void __stdcall v2f() = 0;
    virtual void __stdcall v30() = 0;
    virtual void __stdcall v31() = 0;
    virtual void __stdcall v32() = 0;
    virtual void __stdcall v33() = 0;
    virtual void __stdcall v34() = 0;
    virtual void __stdcall v35() = 0;
    virtual void __stdcall v36() = 0;
    virtual void __stdcall v37() = 0;
    virtual void __stdcall v38() = 0;
    virtual void __stdcall v39() = 0;
    virtual void __stdcall v3a() = 0;
    virtual void __stdcall v3b() = 0;
    virtual void __stdcall v3c() = 0;
    virtual void __stdcall v3d() = 0;
    virtual void __stdcall v3e() = 0;
    virtual void __stdcall v3f() = 0;
    virtual void __stdcall v40() = 0;
    virtual void __stdcall v41() = 0;
    virtual void __stdcall v42() = 0;
    virtual void __stdcall v43() = 0;
    virtual void __stdcall v44() = 0;
    virtual void __stdcall v45() = 0;
    virtual void __stdcall v46() = 0;
    virtual void __stdcall v47() = 0;
    virtual void __stdcall v48() = 0;
    virtual void __stdcall v49() = 0;
    virtual void __stdcall v4a() = 0;
    virtual void __stdcall v4b() = 0;
    virtual void __stdcall v4c() = 0;
    virtual void __stdcall v4d() = 0;
    virtual void __stdcall v4e() = 0;
    virtual void __stdcall v4f() = 0;
    virtual void __stdcall v50() = 0;
    virtual void __stdcall v51() = 0;
    virtual void __stdcall v52() = 0;
    virtual void __stdcall v53() = 0;
    virtual void __stdcall v54() = 0;
    virtual void __stdcall v55() = 0;
    virtual void __stdcall v56() = 0;
    virtual void __stdcall v57() = 0;
    virtual void __stdcall v58() = 0;
    virtual void __stdcall v59() = 0;
    virtual void __stdcall v5a() = 0;
    virtual void __stdcall v5b() = 0;
    virtual void __stdcall v5c() = 0;
    virtual void __stdcall v5d() = 0;
    virtual void __stdcall v5e() = 0;
    // src: SDK
    virtual ICvScriptSystemUtility1* __stdcall GetScriptSystemUtility() = 0;
};

// Holds an object of the game core until the end of the statement.
// src: GUESS (confidence: low)
template <class T>
struct ObjectHandle_007583e0
{
    ObjectHandle_007583e0(const ObjectHandle_007583e0& kOther);
    __forceinline ~ObjectHandle_007583e0()
    {
        if (m_pObject)
            m_pObject->Destroy();
    }
    __forceinline T* operator->() const { return m_pObject; }

    // src: GUESS (confidence: low)
    T* m_pObject;
};
// src: GUESS (confidence: low) [0x006c7ea0]
ObjectHandle_007583e0<ICvGameContext1> MakeHandle_0066a390();

// "Failed to register game data."; src: EXE [0x007583e0]
int RegisterGameData_007586d0(lua_State* L)
{
    lua_createtable(L, 0, 2);
    lua_setfield(L, LUA_GLOBALSINDEX, "MapModData");
    ICvScriptSystemUtility1* pScript = MakeHandle_0066a390()->GetScriptSystemUtility();
    pScript->RegisterScriptLibraries(L);
    pScript->Destroy();
    return 0;
}
