// c5d-cflags: -/EHsc -/GL
// "GetSelectedUnitID": the id of the unit that is selected, or -1.
#include "LuaApi.h"

// src: GUESS (confidence: low)
class Unit_0075c3f0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetId();
};
// src: GUESS (confidence: low)
class Interface_0075c3f0
{
public:
    // src: GUESS (confidence: low)
    virtual void Func000();
    // src: GUESS (confidence: low)
    virtual void Func004();
    // src: GUESS (confidence: low)
    virtual void Func008();
    // src: GUESS (confidence: low)
    virtual Unit_0075c3f0* GetSelectedUnit();
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    int m_ai000[0x34];             // src: GUESS (confidence: low)
    Interface_0075c3f0* m_pkInterface;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low)
template <class T> struct Holder_0075c3f0
{
    // src: GUESS (confidence: low)
    __forceinline explicit Holder_0075c3f0(T* pk) : m_pk(pk) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_0075c3f0() { if (m_pk) m_pk->Release(); }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }
    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0075c3f0]
int Lua_GetSelectedUnitID_0075c3f0(lua_State* L)
{
    Holder_0075c3f0<Unit_0075c3f0> pkUnit(g_pEngineOwner_0076c1c0->m_pkInterface->GetSelectedUnit());
    if (pkUnit.m_pk)
    {
        lua_pushinteger(L, pkUnit->GetId());
    }
    else
        lua_pushinteger(L, -1);
    return 1;
}
