// c5d-cflags: -/EHsc -/GL +/GS-
// Makes an entry of a pull-down list from one of its templates. The entry's button is told which list it belongs to.
#include <windows.h>
#include <stdio.h>
#include <string.h>

// src: LIB
struct lua_State;
// src: GUESS (confidence: low)
extern "C"
{
int __cdecl lua_checkstack(lua_State* L, int sz);  // src: LIB
void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB
void __cdecl lua_settop(lua_State* L, int idx);  // src: LIB
}

// src: GUESS (confidence: low)
class Object_006ade40;
// src: GUESS (confidence: low)
class LuaObject_00675700;
// src: GUESS (confidence: low)
class LuaField_006afd30;
// src: GUESS (confidence: medium)
class LuaObject
{
public:
    // src: GUESS (confidence: medium) [0x0086ac60]
    LuaObject();
    // src: GUESS (confidence: medium) [0x0086ac70]
    LuaObject(const LuaObject& kOther);
    // src: GUESS (confidence: medium) [0x0086b230]
    ~LuaObject();
    // src: GUESS (confidence: medium) [0x0086b2e0]
    void Set(lua_State* L, int idx);
    // src: GUESS (confidence: medium) [0x0086b430]
    LuaObject GetField(const LuaObject& kKey) const;
    // src: GUESS (confidence: medium) [0x0086afa0]
    bool IsNil() const;
    // src: GUESS (confidence: low) [0x0077e490]
    LuaField_006afd30 GetField_0077e490(const char* szKey);

    lua_State* m_L;  // src: GUESS (confidence: medium)
    int m_iRef;      // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
class LuaRef
{
public:
    // src: GUESS (confidence: medium) [0x0086b230]
    ~LuaRef();

    lua_State* m_L;  // src: GUESS (confidence: medium)
    int m_iRef;      // src: GUESS (confidence: medium)
};
// One field of a table.
// src: GUESS (confidence: medium)
class LuaField
{
public:
    // src: GUESS (confidence: low) [0x006af730]
    Object_006ade40* ToObject_006af730() const;
};
// src: GUESS (confidence: low)
class LuaField_006afd30
{
public:
    // src: GUESS (confidence: low)
    __forceinline LuaField_006afd30(LuaObject& kTable, const char* szKey) : m_pkTable(&kTable)
    {
        lua_State* L = kTable.m_L;
        if (L != 0)
        {
            lua_checkstack(L, 1);
            lua_pushstring(L, szKey);
            m_kKey.Set(L, -1);
            lua_settop(L, -2);
        }
    }
    // src: GUESS (confidence: low)
    __forceinline bool IsSet() const { return !m_pkTable->GetField(m_kKey).IsNil(); }

    LuaObject* m_pkTable;  // src: GUESS (confidence: low)
    LuaObject m_kKey;      // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* pucData, unsigned int uiSize, unsigned int uiStart) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;
// src: GUESS (confidence: low)
static __forceinline unsigned int GetHash(const char* szText)
{
    return g_kCrc32_00b48858.Update((const unsigned char*)szText, szText ? strlen(szText) : 0, 0xffffffff);
}

// Where a template is in the layout file.
// src: GUESS (confidence: low)
struct Template_006afd30
{
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;     // src: GUESS (confidence: low)
};
// The templates by the hash of their name.
// src: GUESS (confidence: low)
class Templates_006afd30
{
public:
    // src: GUESS (confidence: low)
    struct Place
    {
        // src: GUESS (confidence: low)
        __forceinline Place(void* pvNode) : m_pvNode(pvNode) {}
        // src: GUESS (confidence: low)
        __forceinline bool operator!=(const Place& k) const { return m_pvNode != k.m_pvNode; }
        void* m_pvNode;  // src: GUESS (confidence: low)
    };
    // src: LIB [0x006776f0]
    Place Find(const unsigned int& uiName);
    // src: LIB [0x006798d0]
    Template_006afd30& operator[](const unsigned int& uiName);
    // src: LIB
    __forceinline Place End() { return Place(m_pvHead); }

    int m_i00;       // src: LIB
    void* m_pvHead;  // src: LIB
    int m_i08;       // src: LIB
};

// src: GUESS (confidence: low)
class PullDown_006adb20
{
public:
    // src: GUESS (confidence: low) [0x006aeea0]
    void OnEntry(int iFirst, int iSecond);
};
// src: GUESS (confidence: low)
class PullDownControl;
// src: GUESS (confidence: low)
struct Button_006afd30
{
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
    virtual void V80();
    // src: GUESS (confidence: low)
    virtual void V84();
    // src: GUESS (confidence: low)
    virtual void V88();
    // src: GUESS (confidence: low)
    virtual void V8c();
    // src: GUESS (confidence: low)
    virtual void V90();
    // src: GUESS (confidence: low)
    virtual void V94();
    // src: GUESS (confidence: low)
    virtual void SetSize(float fWidth, float fHeight);

    char m_ac04[0x30];  // src: GUESS (confidence: low)
    float m_fHeight;           // +0x34, src: GUESS (confidence: low)
    char m_ac38[0x84];  // src: GUESS (confidence: low)
    PullDownControl* m_pkOwner;  // +0xbc, src: GUESS (confidence: low)
    void (PullDown_006adb20::*m_pfnPressed)(int iFirst, int iSecond);  // +0xc0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Builder_00674f90
{
public:
    // src: GUESS (confidence: low) [0x00674f90]
    LuaObject_00675700* Build(Template_006afd30* pkTemplate, LuaObject kTable, void* pvParent);
};
// src: GUESS (confidence: low)
struct EngineOwner_006afd30
{
    char m_ac00[0xa4];  // src: GUESS (confidence: low)
    HWND m_hWindow;  // +0xa4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_006afd30* g_pkEngineOwner_006afd30;
// The two callers have a copy each of this text.
// src: EXE [0x0097f274]
extern const char g_szButton_0097f274[];
// src: EXE [0x0097f2cc]
extern const char g_szButton_0097f2cc[];

// src: EXE
class PullDownControl
{
public:
    // src: EXE [0x006afd30]
    LuaObject_00675700* BuildEntry(const char*, LuaRef);

    char m_ac000[0x3c];  // src: GUESS (confidence: low)
    Builder_00674f90* m_pkBuilder;       // +0x3c, src: GUESS (confidence: low)
    unsigned int m_uiFlags;              // +0x40, src: GUESS (confidence: low)
    char m_ac044[0x3a4];  // src: GUESS (confidence: low)
    char m_acList[0xa4];                 // +0x3e8, src: GUESS (confidence: low)
    float m_fEntryWidth;                 // +0x48c, src: GUESS (confidence: low)
    char m_ac490[0x24];  // src: GUESS (confidence: low)
    Templates_006afd30 m_kTemplates;     // +0x4b4, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
static __forceinline Button_006afd30* ToButton(const LuaField_006afd30& kField)
{
    return (Button_006afd30*)((const LuaField&)kField).ToObject_006af730();
}

LuaObject_00675700* PullDownControl::BuildEntry(const char* szName, LuaRef kTable)
{
    LuaObject_00675700* pkEntry = 0;
    if (m_kTemplates.Find(GetHash(szName)) != m_kTemplates.End())
    {
        pkEntry = m_pkBuilder->Build(&m_kTemplates[GetHash(szName)], (LuaObject&)kTable, m_acList);
        if (!LuaField_006afd30((LuaObject&)kTable, g_szButton_0097f274).IsSet())
        {
            char szText[0x80];
            sprintf(szText, "\"Button\" control not defined in instance %s", szName);
            MessageBoxA(g_pkEngineOwner_006afd30->m_hWindow, szText, "PullDownControl Definition Error",
                        MB_ICONEXCLAMATION);
        }
        else
        {
            Button_006afd30* pkButton = ToButton(((LuaObject&)kTable).GetField_0077e490(g_szButton_0097f2cc));
            pkButton->m_pfnPressed = &PullDown_006adb20::OnEntry;
            pkButton->m_pkOwner = this;
            if (m_uiFlags & 0x4000000)
                pkButton->SetSize(m_fEntryWidth, pkButton->m_fHeight);
        }
    }
    return pkEntry;
}
