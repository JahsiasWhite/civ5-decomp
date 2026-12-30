// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Lists the fields of a Lua table in the buffer: the name of each and, after it, its value as text. A field that is a table
// itself has its name alone. Names that aren't texts or numbers are written out by a small script function, and kept in a
// table to be found again by what was written.
#include <string.h>

// Texts that the exe keeps apart from their twins elsewhere.
// src: EXE [0x009a28c4]
extern const char g_szText_009a28c4[];  // " = "

// src: LIB (Lua 5.1)
struct lua_State;
extern "C" {
const char* __cdecl lua_tolstring(lua_State* L, int idx, unsigned int* len);  // src: LIB
int __cdecl lua_gettop(lua_State* L);                                         // src: LIB
void __cdecl lua_settop(lua_State* L, int idx);                               // src: LIB
}
// src: GUESS (confidence: low)
class LuaIterator_00781670;
// A value kept in the Lua registry.
// src: GUESS (confidence: low)
class LuaObject
{
public:
    // src: GUESS (confidence: low) [0x0086ac60]
    LuaObject();
    // src: GUESS (confidence: low) [0x0086ac70]
    LuaObject(const LuaObject& kOther);
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaObject();
    // src: GUESS (confidence: low) [0x0086b260]
    LuaObject& operator=(const LuaObject& kOther);
    // src: GUESS (confidence: low) [0x0086b040]
    bool IsTable() const;
    // src: GUESS (confidence: low) [0x0086b360]
    const char* ToString() const;
    // src: GUESS (confidence: low) [0x0077d8f0]
    LuaObject Call_0077d8f0(LuaObject kArgument) const;
    // src: GUESS (confidence: low) [0x0077d990]
    void SetResult_00781320(const LuaObject& kKey, LuaObject kValue);
    // src: GUESS (confidence: low) [0x0086b9f0]
    LuaObject GetMetatable_0086b9f0() const;
    // src: GUESS (confidence: low) [0x0086b680]
    LuaObject ToText_0086b680() const;
    // src: GUESS (confidence: low) [0x0086aee0]
    int GetType_0086aee0() const;
    // src: GUESS (confidence: low) [0x0086aea0]
    bool Push_0086aea0() const;
    // src: GUESS (confidence: low) [0x0086ba10]
    LuaIterator_00781670 begin() const;
    // src: GUESS (confidence: low) [0x0086baa0]
    LuaIterator_00781670 end() const;
    // src: GUESS (confidence: low)
    __forceinline const char* GetText() const
    {
        const char* szText = 0;
        if (Push_0086aea0())
        {
            const int iTop = lua_gettop(m_L);
            szText = lua_tolstring(m_L, iTop, 0);
            lua_settop(m_L, -2);
        }
        return szText;
    }

    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_ref;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LuaIterator_00781670
{
public:
    // src: GUESS (confidence: low) [0x0086b530]
    bool operator==(const LuaIterator_00781670& kOther) const;
    // src: GUESS (confidence: low) [0x0086b580]
    LuaIterator_00781670& operator++();
    // src: GUESS (confidence: low)
    __forceinline bool operator!=(const LuaIterator_00781670& kOther) const { return !(*this == kOther); }

    const LuaObject* m_pkTable;  // src: GUESS (confidence: low)
    LuaObject m_kKey;  // src: GUESS (confidence: low)
    LuaObject m_kValue;  // src: GUESS (confidence: low)
};
// One field of a table.
// src: GUESS (confidence: low)
struct Field_00781670
{
    // src: GUESS (confidence: low)
    __forceinline void Set(LuaObject kValue) { m_pkTable->SetResult_00781320(m_kKey, kValue); }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const LuaObject& kFrom) { Set(kFrom); }

    LuaObject* m_pkTable;  // src: GUESS (confidence: low)
    LuaObject m_kKey;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LuaTable_00780680 : public LuaObject
{
public:
    // src: GUESS (confidence: low)
    __forceinline LuaTable_00780680() {}
    // src: GUESS (confidence: low)
    __forceinline LuaTable_00780680(const LuaObject& kOther) : LuaObject(kOther) {}
    // src: GUESS (confidence: low) [0x0077e440]
    Field_00781670 Get_0077e440(LuaObject kKey);
};
// src: GUESS (confidence: low) [0x0086b840]
LuaObject MakeFunction_0086b840(lua_State* L, const char* szName);
// src: GUESS (confidence: low) [0x0086a060]
void Lock_0086a060();
// src: GUESS (confidence: low) [0x0086a070]
void Unlock_0086a070();

// src: GUESS (confidence: low)
class Buffer_00781320
{
public:
    // src: GUESS (confidence: low)
    __forceinline void AppendBytes(const void* pData, unsigned int uiSize)
    {
        const unsigned int uiUsed = m_uiUsed + uiSize;
        if (uiUsed <= sizeof(m_acData))
        {
            memcpy(m_acData + m_uiUsed, pData, uiSize);
            m_uiUsed = uiUsed;
        }
    }
    // src: GUESS (confidence: low) [0x0077cc90]
    void Append(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline void AppendInline(const char* szText) { AppendBytes(szText, strlen(szText) + 1); }

    unsigned int m_uiUsed;  // src: GUESS (confidence: low)
    unsigned int m_uiId;  // src: GUESS (confidence: low)
    char m_acData[0x80000];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0077e3f0
{
public:
    // src: GUESS (confidence: low) [0x00781670]
    void ListFields_00781670(lua_State* L, const char* szPath);
    // src: GUESS (confidence: low) [0x007807b0]
    bool FindTable_007807b0(lua_State* L, const char* szPath, LuaObject& kTable);
    // src: GUESS (confidence: low) [0x00780680]
    void GetValues(const LuaObject& kKey, LuaTable_00780680& kValues);

private:
    char m_ac000[0x8dc];  // src: GUESS (confidence: low)
    Buffer_00781320 m_kBuffer;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00781670]
void Object_0077e3f0::ListFields_00781670(lua_State* L, const char* szPath)
{
    Buffer_00781320& kBuffer = m_kBuffer;
    kBuffer.AppendInline(szPath);
    Lock_0086a060();
    {
        LuaObject kTable;
        if (L != 0 && FindTable_007807b0(L, szPath, kTable))
        {
            LuaObject kWriteName = MakeFunction_0086b840(L, "function(k) return \"* \" .. tostring(k) .. \" *\"; end");
            LuaTable_00780680 kNames;
            LuaTable_00780680 kMetatable(kTable.GetMetatable_0086b9f0());
            if (kMetatable.IsTable())
                kBuffer.Append("* Metatable *");
            for (LuaIterator_00781670 it = kTable.begin(); it != kTable.end(); ++it)
            {
                LuaObject kName;
                const int iKeyType = it.m_kKey.GetType_0086aee0();
                const int iValueType = it.m_kValue.GetType_0086aee0();
                const char* szName;
                if (iKeyType != 4 && iKeyType != 3)
                {
                    kName = kWriteName.Call_0077d8f0(it.m_kKey);
                    if (iValueType == 5)
                    {
                        if (kNames.m_L == 0)
                            GetValues(kTable, kNames);
                        kNames.Get_0077e440(kName) = it.m_kKey;
                    }
                    szName = kName.ToString();
                }
                else
                {
                    szName = it.m_kKey.GetText();
                }
                if (iValueType == 5)
                {
                    kBuffer.AppendInline(szName);
                }
                else
                {
                    kBuffer.AppendBytes(szName, strlen(szName));
                    kBuffer.AppendBytes(g_szText_009a28c4, 3);
                    LuaObject kValue = it.m_kValue.ToText_0086b680();
                    kBuffer.AppendInline(kValue.ToString());
                }
            }
        }
        Unlock_0086a070();
    }
}
