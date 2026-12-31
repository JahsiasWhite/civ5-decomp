// c5d-cflags: -/EHsc +/GS-
// The script system that the game core DLL uses for its Lua calls (the interface is in ICvEngineScriptSystem1.h): makes
// lists of arguments, loads files and runs functions. And the functions that read a value back from such a list.
#include <string.h>
#include <new>
#include <memory>
#include "ICvEngineScriptSystem1.h"

// src: SDK
class TempHeap
{
public:
    // src: SDK [0x00476ab0]
    unsigned char* Allocate(const unsigned int uiBytes);
};
// The engine's temp heap.
// src: EXE [0x06027810]
extern "C" TempHeap s_TempHeap;

// FireWorks debug operator new, which the linker folded into FireMalloc (0x0045e0a0).
// src: SDK [0x0045e0a0]
void* operator new(unsigned int nSize, const char* szFile, int nLine, int nPool, int nTag);
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: EXE [0x00984834]
extern const char g_szFile_00984834[];
// src: EXE [0x00984860]
extern const char g_szFile_00984860[];

// src: GUESS (confidence: low)
struct Elem_006c7240
{
    // src: GUESS (confidence: low)
    unsigned short m_usType;
    // src: GUESS (confidence: low)
    char m_ac02[6];
    // src: GUESS (confidence: low)
    union
    {
        // src: GUESS (confidence: low)
        short m_sBool;
        // src: GUESS (confidence: low)
        int m_iInt;
        // src: GUESS (confidence: low)
        float m_fFloat;
        // src: GUESS (confidence: low)
        const char* m_szText;
    };
    // src: GUESS (confidence: low)
    int m_i0c;
};

// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    __forceinline BaseVector(T* pData, unsigned int uiMaxSize) : m_uiCurrSize(0), m_uiCurrMaxSize(uiMaxSize)
    {
        m_pData = pData;
    }
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};
// src: SDK
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FStaticVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    __forceinline FStaticVector() : BaseVector<T, bPODType>((T*)m_aData, L) {}
    // src: SDK [0x006c7240]
    void GrowSizeToFit(unsigned int uiFit);

    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};

// src: SDK
class ICvEngineScriptSystemArgs1
{
public:
    // src: SDK
    virtual ~ICvEngineScriptSystemArgs1() {}
};
// src: GUESS (confidence: low)
class ScriptSystemArgs_006c7470 : public ICvEngineScriptSystemArgs1
{
public:
    // src: GUESS (confidence: low)
    __forceinline ScriptSystemArgs_006c7470() {}
    // src: GUESS (confidence: low)
    __forceinline explicit ScriptSystemArgs_006c7470(unsigned int uiReserve) { m_kArgs.GrowSizeToFit(uiReserve); }
    // src: GUESS (confidence: low) [0x006c72c0]
    virtual ~ScriptSystemArgs_006c7470();
    // src: GUESS (confidence: low)
    static void operator delete(void* pBlock) { FStringFree(pBlock); }

    // src: GUESS (confidence: low) [0x006c6f80]
    int GetArgType(unsigned int uiIndex);
    // src: GUESS (confidence: low) [0x006c6fe0]
    bool GetBool(unsigned int uiIndex, bool& bValue);
    // src: GUESS (confidence: low) [0x006c7010]
    bool GetText(unsigned int uiIndex, const char*& szValue);
    // src: GUESS (confidence: low) [0x006c7040]
    bool GetFloat(unsigned int uiIndex, float& fValue);
    // src: GUESS (confidence: low) [0x006c7070]
    bool GetInt(unsigned int uiIndex, int& iValue);

private:
    // src: GUESS (confidence: low)
    FStaticVector<Elem_006c7240, 16, true, 0x2d, 0> m_kArgs;    // +0x04
};

// Takes the block for a list from the temp heap or, if that is full, from the normal one.
// src: GUESS (confidence: low)
__forceinline ScriptSystemArgs_006c7470* AllocArgs_006c6f30(const char* szFile, int iLine)
{
    void* pBlock = s_TempHeap.Allocate(sizeof(ScriptSystemArgs_006c7470));
    if (!pBlock)
        pBlock = operator new(sizeof(ScriptSystemArgs_006c7470), szFile, iLine, 0x14, 0);
    return (ScriptSystemArgs_006c7470*)pBlock;
}

// A Lua thread that the script system made.
// src: GUESS (confidence: low)
struct UnkTarget_006c7780
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    lua_State* m_pState;
};
// src: GUESS (confidence: low)
class PtrList_006c7780
{
public:
    // src: GUESS (confidence: low)
    struct Node
    {
        // src: GUESS (confidence: low)
        Node* m_pNext;
        // src: GUESS (confidence: low)
        Node* m_pPrev;
        // src: GUESS (confidence: low)
        std::tr1::shared_ptr<UnkTarget_006c7780> m_pValue;
    };
    // src: GUESS (confidence: low)
    struct Iterator
    {
        // src: GUESS (confidence: low)
        Node* m_pNode;
    };
    // src: GUESS (confidence: low) [0x006c7780]
    Iterator Erase(Iterator kWhere);

    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Node* m_pHead;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
};

// src: GUESS (confidence: low)
class PathResource_004d6c60
{
public:
    // src: GUESS (confidence: low) [0x00496290]
    ~PathResource_004d6c60();
    // src: GUESS (confidence: low)
    char m_ac[0x218];
};
// src: GUESS (confidence: low) [0x004d6df0]
PathResource_004d6c60 MakePath_004d6df0(const char* szPath);
// src: GUESS (confidence: low)
class Path_004b2050;
// src: GUESS (confidence: low)
class Object_00777810
{
public:
    // src: GUESS (confidence: low) [0x007769a0]
    bool Run_0067a690(lua_State* pState, const Path_004b2050& kPath);
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern Object_00777810* g_pkScripts_00793ce0;

// src: GUESS (confidence: low) [0x0086ac00]
bool LoadLibrary_007587a0(lua_State* pState, int (*pFunction)(lua_State*), unsigned int uiArgs);
// src: GUESS (confidence: low) [0x0086a2a0]
bool CallFunction_0086a2a0(lua_State* pState, int iArgs, int iResults);

// src: GUESS (confidence: low)
class ScriptSystem_006c6f30 : public ICvEngineScriptSystem1
{
public:
    // src: GUESS (confidence: low)
    virtual lua_State* CreateLuaThread(const char* szName);
    // src: GUESS (confidence: low) [0x006c77f0]
    virtual void FreeLuaThread(lua_State* L);
    // src: GUESS (confidence: low) [0x006c7650]
    virtual bool LoadFile(lua_State* L, const char* szFilename);
    // src: GUESS (confidence: low) [0x006c7330]
    virtual ICvEngineScriptSystemArgs1* CreateArgs();
    // src: GUESS (confidence: low) [0x006c76a0]
    virtual ICvEngineScriptSystemArgs1* CreateArgs(unsigned int uiReserve);
    // src: GUESS (confidence: low)
    virtual void DestroyArgs(ICvEngineScriptSystemArgs1* pkArgs);
    // src: GUESS (confidence: low) [0x006c6f30]
    virtual bool CallCFunction(lua_State* L, lua_CFunction func, void* args);
    // src: GUESS (confidence: low) [0x006c6f50]
    virtual bool CallFunction(lua_State* L, unsigned int nArgs, unsigned int nRet);
    // src: GUESS (confidence: low)
    virtual bool CallHook(const char* szName, ICvEngineScriptSystemArgs1* args, bool& value);

private:
    // src: GUESS (confidence: low)
    PtrList_006c7780 m_kThreads;
};

bool ScriptSystem_006c6f30::CallCFunction(lua_State* L, lua_CFunction func, void* args)
{
    return LoadLibrary_007587a0(L, func, (unsigned int)args);
}

bool ScriptSystem_006c6f30::CallFunction(lua_State* L, unsigned int nArgs, unsigned int nRet)
{
    return CallFunction_0086a2a0(L, nArgs, nRet);
}

int ScriptSystemArgs_006c7470::GetArgType(unsigned int uiIndex)
{
    if (uiIndex < m_kArgs.m_uiCurrSize)
    {
        switch (m_kArgs.m_pData[uiIndex].m_usType)
        {
        case 0x01: return 1;
        case 0x0b: return 2;
        case 0x4010: return 3;
        case 0x16: return 4;
        case 0x04: return 5;
        }
    }
    return 0;
}

bool ScriptSystemArgs_006c7470::GetBool(unsigned int uiIndex, bool& bValue)
{
    if (uiIndex < m_kArgs.m_uiCurrSize)
    {
        const Elem_006c7240& kArg = m_kArgs.m_pData[uiIndex];
        if (kArg.m_usType == 0x0b)
        {
            bValue = kArg.m_sBool != 0;
            return true;
        }
    }
    return false;
}

bool ScriptSystemArgs_006c7470::GetText(unsigned int uiIndex, const char*& szValue)
{
    if (uiIndex < m_kArgs.m_uiCurrSize)
    {
        const Elem_006c7240& kArg = m_kArgs.m_pData[uiIndex];
        if (kArg.m_usType == 0x4010)
        {
            szValue = kArg.m_szText;
            return true;
        }
    }
    return false;
}

bool ScriptSystemArgs_006c7470::GetFloat(unsigned int uiIndex, float& fValue)
{
    if (uiIndex < m_kArgs.m_uiCurrSize)
    {
        const Elem_006c7240& kArg = m_kArgs.m_pData[uiIndex];
        if (kArg.m_usType == 0x04)
        {
            fValue = kArg.m_fFloat;
            return true;
        }
    }
    return false;
}

bool ScriptSystemArgs_006c7470::GetInt(unsigned int uiIndex, int& iValue)
{
    if (uiIndex < m_kArgs.m_uiCurrSize)
    {
        const Elem_006c7240& kArg = m_kArgs.m_pData[uiIndex];
        if (kArg.m_usType == 0x16)
        {
            iValue = kArg.m_iInt;
            return true;
        }
    }
    return false;
}

ICvEngineScriptSystemArgs1* ScriptSystem_006c6f30::CreateArgs()
{
    ScriptSystemArgs_006c7470* pkArgs = AllocArgs_006c6f30(g_szFile_00984834, 252);
    if (pkArgs)
        new (pkArgs) ScriptSystemArgs_006c7470;
    return pkArgs;
}

bool ScriptSystem_006c6f30::LoadFile(lua_State* L, const char* szFilename)
{
    PathResource_004d6c60 kPath = MakePath_004d6df0(szFilename);
    return g_pkScripts_00793ce0->Run_0067a690(L, (const Path_004b2050&)kPath);
}


void ScriptSystem_006c6f30::FreeLuaThread(lua_State* L)
{
    PtrList_006c7780::Iterator kFound = { 0 };
    for (PtrList_006c7780::Node* pNode = m_kThreads.m_pHead->m_pNext; pNode != m_kThreads.m_pHead; pNode = pNode->m_pNext)
    {
        if (L == pNode->m_pValue->m_pState)
            kFound.m_pNode = pNode;
    }
    m_kThreads.Erase(kFound);
}
