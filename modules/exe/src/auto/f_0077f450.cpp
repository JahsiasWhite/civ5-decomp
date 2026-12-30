// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-review: EntryRoom_0077f450 is a stand-in: a hand-built temporary that keeps a table's entry until the call that uses
// it is over, because the compiler otherwise builds the argument later than the original does.
// Completes what somebody types into the Lua console: finds the last word, the values in front of it and collects the
// names that may stand there: the globals, a table's fields after a dot, its functions after a colon or its number keys
// after a bracket. The fields that a table takes over from its types belong to it.
#include <new>
#include <string.h>
#include "LuaApi.h"

// Can't push table.  It belongs to a dfferent lua state.
// (the game holds this text more than once, so this copy is named by its address)
// src: GUESS (confidence: low) [0x009a2af0]
extern const char g_szTableOtherState_009a2af0[];
// The program holds two copies of these names.
extern const char g_szIndex_009a2788[];           // src: GUESS (confidence: low) [0x009a2788]
extern const char g_szExposedMembers_009a2790[];  // src: GUESS (confidence: low) [0x009a2790]
extern const char g_szBaseType_009a27a0[];        // src: GUESS (confidence: low) [0x009a27a0]
extern const char g_szIndex_009a2764[];           // src: GUESS (confidence: low) [0x009a2764]
extern const char g_szExposedMembers_009a276c[];  // src: GUESS (confidence: low) [0x009a276c]
extern const char g_szBaseType_009a277c[];        // src: GUESS (confidence: low) [0x009a277c]

// src: EXE
void __cdecl LogError(const char* format, ...);
void LockScripts_0077fd80();    // src: GUESS (confidence: low) [0x0086a060]
void UnlockScripts_0077fd80();  // src: GUESS (confidence: low) [0x0086a070]
// While set, a value of another Lua state may be pushed too.
extern bool g_bAllowOtherState_05efc9ac;  // src: GUESS (confidence: low) [0x05efc9ac]

// A value kept in the Lua registry; the empty-handed part all the FLua types share.
// src: GUESS (confidence: low)
class LuaObject
{
public:
    LuaObject();                                  // src: GUESS (confidence: low) [0x0086ac60]
    LuaObject(const LuaObject& kOther);           // src: GUESS (confidence: low) [0x0086ac70]
    ~LuaObject();                                 // src: GUESS (confidence: low) [0x0086b230]
    LuaObject& operator=(const LuaObject& other);  // src: GUESS (confidence: low) [0x0086b260]
    void Set(lua_State* L, int iIndex);           // src: GUESS (confidence: low) [0x0086b2e0]
    LuaObject GetField(const LuaObject& kKey) const;  // src: GUESS (confidence: low) [0x0086b430]
    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_ref;       // src: GUESS (confidence: low)
};

// An FLua table (as in f_0086b090.cpp).
// src: GUESS (confidence: low)
class LuaRef_0077e3f0
{
public:
    LuaRef_0077e3f0(lua_State* L, int iIndex);          // src: GUESS (confidence: low) [0x0086ad10]
    LuaRef_0077e3f0(lua_State* L, const char* szName);  // src: GUESS (confidence: low) [0x0086ad70]
    LuaRef_0077e3f0(const LuaRef_0077e3f0& kOther);     // src: GUESS (confidence: low) [0x0086ac70]
    LuaRef_0077e3f0(const LuaObject& kOther);           // src: GUESS (confidence: low) [0x0086ac70]
    ~LuaRef_0077e3f0();                                 // src: GUESS (confidence: low) [0x0086b230]
    LuaRef_0077e3f0& operator=(const LuaRef_0077e3f0& kOther);  // src: GUESS (confidence: low) [0x0086b260]
    bool PushTable() const;                             // src: GUESS (confidence: low) [0x0086b090]
    bool IsTable() const;                               // src: GUESS (confidence: low) [0x0086b040]
    LuaObject GetMetatable() const;                     // src: GUESS (confidence: low) [0x0086b9f0]
    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_ref;       // src: GUESS (confidence: low)
};

// Pushes the value, or nil when there is none.
// src: GUESS (confidence: low) [0x0077ce80]
static void ToStack_0077ce80(lua_State* L, const LuaRef_0077e3f0& val)
{
    if (val.m_L && val.m_L != L)
    {
        if (g_bAllowOtherState_05efc9ac)
        {
            lua_checkstack(L, 1);
            int iRef = val.m_ref;
            if (iRef == -2)  // LUA_NOREF
                lua_pushnil(L);
            else
                lua_rawgeti(L, -10000, iRef);  // LUA_REGISTRYINDEX
        }
        else
        {
            LogError(g_szTableOtherState_009a2af0);
            lua_checkstack(L, 1);
            lua_pushnil(L);
        }
    }
    else if (!val.m_L || !const_cast<LuaRef_0077e3f0&>(val).PushTable())
    {
        lua_checkstack(L, 1);
        lua_pushnil(L);
    }
}

// An entry of a Lua table: the table and the key.
// src: GUESS (confidence: low)
struct Value_0077f450
{
    // src: GUESS (confidence: low)
    __forceinline Value_0077f450(LuaRef_0077e3f0* pkTable) : m_pkTable(pkTable) {}
    // src: GUESS (confidence: low)
    __forceinline Value_0077f450(const Value_0077f450& kOther) : m_pkTable(kOther.m_pkTable), m_kKey(kOther.m_kKey) {}
    // src: GUESS (confidence: low)
    template <class T> __forceinline T To() const { return T(((const LuaObject*)m_pkTable)->GetField(m_kKey)); }
    LuaRef_0077e3f0* m_pkTable;  // src: GUESS (confidence: low)
    LuaObject m_kKey;            // src: GUESS (confidence: low)
};
// An entry with a text as the key.
// src: GUESS (confidence: low)
struct TextReader_0077f450 : public Value_0077f450
{
    // src: GUESS (confidence: low)
    __forceinline TextReader_0077f450(LuaRef_0077e3f0* pkTable, const char* szKey) : Value_0077f450(pkTable)
    {
        lua_State* L = pkTable->m_L;
        if (L)
        {
            lua_checkstack(L, 1);
            lua_pushstring(L, szKey);
            m_kKey.Set(L, -1);
            lua_settop(L, -2);
        }
    }
};
// An entry with a table as the key.
// src: GUESS (confidence: low)
struct TableReader_0077f450 : public Value_0077f450
{
    // src: GUESS (confidence: low)
    __forceinline TableReader_0077f450(LuaRef_0077e3f0* pkTable, LuaRef_0077e3f0 kKey) : Value_0077f450(pkTable)
    {
        lua_State* L = pkTable->m_L;
        if (L)
        {
            LuaRef_0077e3f0 kCopy(kKey);
            lua_checkstack(L, 1);
            ToStack_0077ce80(L, kCopy);
            m_kKey.Set(L, -1);
            lua_settop(L, -2);
        }
    }
};
// src: GUESS (confidence: low)
static __forceinline Value_0077f450 GetEntry_0077f450(LuaRef_0077e3f0& kTable, LuaRef_0077e3f0 kKey)
{
    return TableReader_0077f450(&kTable, kKey);
}

// Room for an entry that lives until the statement ends.
// src: GUESS (confidence: low)
struct EntryRoom_0077f450
{
    // src: GUESS (confidence: low)
    __forceinline EntryRoom_0077f450() {}
    // src: GUESS (confidence: low)
    __forceinline ~EntryRoom_0077f450() { Get().Value_0077f450::~Value_0077f450(); }
    // src: GUESS (confidence: low)
    __forceinline Value_0077f450& Get() const { return *(Value_0077f450*)m_acRoom; }
    char m_acRoom[sizeof(Value_0077f450)];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T>
static __forceinline T GetField_0077f450(LuaRef_0077e3f0& kTable, const LuaRef_0077e3f0& kKey,
                                         const EntryRoom_0077f450& kRoom)
{
    new ((void*)kRoom.m_acRoom) Value_0077f450(GetEntry_0077f450(kTable, kKey));
    return kRoom.Get().To<T>();
}

// The table as the three functions below take it.
// src: GUESS (confidence: low)
class LuaObject_0077e690
{
public:
    LuaObject_0077e690(const LuaRef_0077e3f0& kOther);  // src: GUESS (confidence: low) [0x0086ac70]
    LuaObject_0077e690(const LuaObject& kOther);        // src: GUESS (confidence: low) [0x0086ac70]
    LuaObject_0077e690(const LuaObject_0077e690& kOther);  // src: GUESS (confidence: low) [0x0086ac70]
    ~LuaObject_0077e690();                              // src: GUESS (confidence: low) [0x0086b230]
    lua_State* m_pState;  // src: GUESS (confidence: low)
    int m_iRef;           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LuaObject_0077eb40
{
public:
    LuaObject_0077eb40(const LuaRef_0077e3f0& kOther);  // src: GUESS (confidence: low) [0x0086ac70]
    ~LuaObject_0077eb40();                              // src: GUESS (confidence: low) [0x0086b230]
    lua_State* m_pState;  // src: GUESS (confidence: low)
    int m_iRef;           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LuaObject_0077ee90
{
public:
    LuaObject_0077ee90(const LuaRef_0077e3f0& kOther);  // src: GUESS (confidence: low) [0x0086ac70]
    LuaObject_0077ee90(const LuaObject& kOther);        // src: GUESS (confidence: low) [0x0086ac70]
    LuaObject_0077ee90(const LuaObject_0077ee90& kOther);  // src: GUESS (confidence: low) [0x0086ac70]
    ~LuaObject_0077ee90();                              // src: GUESS (confidence: low) [0x0086b230]
    lua_State* m_pState;  // src: GUESS (confidence: low)
    int m_iRef;           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NameCollector_0077e690
{
public:
    void AddKeys(LuaObject_0077e690 kTable);  // src: GUESS (confidence: low) [0x0077e690]
};
// src: GUESS (confidence: low)
class NameCollector_0077eb40
{
public:
    void AddTypedNames(LuaObject_0077eb40 kTable);  // src: GUESS (confidence: low) [0x0077eb40]
};
// src: GUESS (confidence: low)
class NameCollector_0077ee90
{
public:
    void AddFunctions(LuaObject_0077ee90 kTable);  // src: GUESS (confidence: low) [0x0077ee90]
};

// src: GUESS (confidence: low)
class Connection_00781fa0
{
public:
    void WriteHelp_0077f450(lua_State* L, const char* szLine);  // src: GUESS (confidence: low) [0x0077f450]
};

// src: GUESS (confidence: low)
static __forceinline bool IsNamePart_0077f450(char c)
{
    return (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9') || c == '_';
}

// src: GUESS (confidence: low) [0x0077f450]
void Connection_00781fa0::WriteHelp_0077f450(lua_State* L, const char* szLine)
{
    char* szText = (char*)szLine;
    if (!L)
        return;

    // The sign in front of the last word, and the names in front of that.
    unsigned int ui = strlen(szText) - 1;
    int i = 0;
    for (; ui > 0; --ui)
    {
        if (!IsNamePart_0077f450(szText[ui]))
        {
            i = ui;
            break;
        }
    }
    char* szName = szText;
    const char cSign = szText[i];
    szText[i] = 0;
    for (int j = i - 1; j >= 0; --j)
    {
        const char c = szText[j];
        if (!(IsNamePart_0077f450(c) || c == '.' || c == '[' || c == ']' || c == ':'))
        {
            szName = szText + j + 1;
            break;
        }
    }

    switch (cSign)
    {
    default:
    {
        LockScripts_0077fd80();
        LuaRef_0077e3f0 kGlobals(L, LUA_GLOBALSINDEX);
        ((NameCollector_0077e690*)this)->AddKeys(kGlobals);
        UnlockScripts_0077fd80();
        break;
    }
    case '[':
    {
        LockScripts_0077fd80();
        LuaRef_0077e3f0 kTable(L, szName);
        ((NameCollector_0077eb40*)this)->AddTypedNames(kTable);
        UnlockScripts_0077fd80();
        break;
    }
    case ':':
    {
        LockScripts_0077fd80();
        LuaRef_0077e3f0 kTable(L, szName);
        ((NameCollector_0077ee90*)this)->AddFunctions(kTable);
        LuaRef_0077e3f0 kType(kTable.GetMetatable());
        if (kType.IsTable())
        {
            LuaRef_0077e3f0 kIndex(TextReader_0077f450(&kType, g_szIndex_009a2788).To<LuaObject>());
            ((NameCollector_0077ee90*)this)->AddFunctions(kIndex);
            LuaRef_0077e3f0 kExposed(L, g_szExposedMembers_009a2790);
            do
            {
                ((NameCollector_0077ee90*)this)->AddFunctions(GetField_0077f450<LuaObject_0077ee90>(kExposed, kType,
                        EntryRoom_0077f450()));
                kType = TextReader_0077f450(&kType, g_szBaseType_009a27a0).To<LuaObject>();
            } while (kType.IsTable());
        }
        UnlockScripts_0077fd80();
        break;
    }
    case '.':
    {
        LockScripts_0077fd80();
        LuaRef_0077e3f0 kTable(L, szName);
        ((NameCollector_0077e690*)this)->AddKeys(kTable);
        LuaRef_0077e3f0 kType(kTable.GetMetatable());
        if (kType.IsTable())
        {
            ((NameCollector_0077e690*)this)->AddKeys(TextReader_0077f450(&kType,
                    g_szIndex_009a2764).To<LuaObject_0077e690>());
            LuaRef_0077e3f0 kExposed(L, g_szExposedMembers_009a276c);
            do
            {
                ((NameCollector_0077e690*)this)->AddKeys(GetField_0077f450<LuaObject_0077e690>(kExposed, kType,
                        EntryRoom_0077f450()));
                kType = TextReader_0077f450(&kType, g_szBaseType_009a277c).To<LuaObject>();
            } while (kType.IsTable());
        }
        UnlockScripts_0077fd80();
        break;
    }
    }
}
