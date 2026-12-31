// c5d-cflags: -/EHsc +/GS-
// The plain control's virtual function for Lua scripts: it adds the control to its
// screen's Lua table under the control's ID and notices an ID that is already taken.
#include <stdio.h>

// src: GUESS (confidence: low)
struct lua_State;

// The exposed control classes.
// src: GUESS (confidence: low)
class ExposedType_00677f60;

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // The shared block of the empty text.
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};

// src: SDK
class FStringA
{
public:
    // src: SDK [0x004218f0]
    FStringA(const char* sz);
    char* m_pszData;  // src: GUESS (confidence: low)
};

// The block in front of a text's characters.
// src: GUESS (confidence: low)
struct TextHeader_0069d750
{
    int m_iCapacity;      // src: GUESS (confidence: low)
    int m_iLength;        // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;      // src: GUESS (confidence: low)
};

// A local text, freed at the end of its scope.
// src: GUESS (confidence: low)
class LocalText_0069d750 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline LocalText_0069d750(const char* sz) : FStringA(sz) {}
    // src: GUESS (confidence: low)
    __forceinline ~LocalText_0069d750()
    {
        TextHeader_0069d750* pkHeader = (TextHeader_0069d750*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != SaveString_007975e0::GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((TextHeader_0069d750*)SaveString_007975e0::GetInitData() + 1);
    }
};

// src: GUESS (confidence: low)
class Text_00461680
{
public:
    // src: GUESS (confidence: low) [0x00461680]
    void Convert(Text_00461680* pkOut) const;
};

// A value held in the Lua registry.
// src: GUESS (confidence: low)
class LuaRef_009052f0
{
public:
    // src: GUESS (confidence: medium) [0x0086b230]
    ~LuaRef_009052f0();
    // src: GUESS (confidence: medium) [0x0086b3e0]
    LuaRef_009052f0 GetField(const char* szName) const;
    // src: GUESS (confidence: medium) [0x0086afa0]
    bool IsNil() const;
    // src: GUESS (confidence: medium)
    template <class T>
    void SetField(const char* szName, T* pVal);

    lua_State* m_pkLuaState;  // src: GUESS (confidence: medium)
    int m_iRef;               // src: GUESS (confidence: medium)
};

// The screen file that a control belongs to.
// src: GUESS (confidence: low)
struct Screen_0069d750
{
    char m_pad000[0xb4];      // src: GUESS (confidence: low)
    Text_00461680 m_kwsName;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Name_0069d750
{
    int m_i00;              // src: GUESS (confidence: low)
    const char* m_szText;  // src: GUESS (confidence: low)
};
// The empty text.
// src: GUESS (confidence: low) [0x0097913a]
extern "C" const char aDefault_00a498c2[];

// src: GUESS (confidence: medium)
class Control_0069d750
{
public:
    // src: GUESS (confidence: medium)
    __forceinline const char* GetName() const { return m_pkName ? m_pkName->m_szText : aDefault_00a498c2; }

    void* m_pkVirtuals;                 // src: GUESS (confidence: low)
    char m_pad004[0x38];                // src: GUESS (confidence: low)
    Screen_0069d750* m_pkScreen;  // src: GUESS (confidence: low)
    char m_pad040[0x18];          // src: GUESS (confidence: low)
    Name_0069d750* m_pkName;      // +0x58, src: GUESS (confidence: low)
};

// The part of an exposed control class that knows its Lua type.
// src: GUESS (confidence: low)
template <class T>
class ExposedControl_0069d750 : public Control_0069d750
{
public:
    // src: GUESS (confidence: low)
    void AddToLuaTable(LuaRef_009052f0& kTable);

private:
    static const char s_szNoParent[];     // src: GUESS (confidence: low)
    static const char s_szDuplicateID[];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
template <class T>
const char ExposedControl_0069d750<T>::s_szNoParent[] = "no parent found... huh?";
// src: GUESS (confidence: low)
template <class T>
const char ExposedControl_0069d750<T>::s_szDuplicateID[] = "Duplicate control ID tag [%s] in screen [%s].";

// The message about the duplicate is written but shown nowhere; the newer control replaces the older one.
// src: GUESS (confidence: low)
template <class T>
void ExposedControl_0069d750<T>::AddToLuaTable(LuaRef_009052f0& kTable)
{
    const bool bTaken = !kTable.GetField(GetName()).IsNil();
    if (bTaken)
    {
        LocalText_0069d750 kScreen(s_szNoParent);
        if (m_pkScreen)
            m_pkScreen->m_kwsName.Convert((Text_00461680*)&kScreen);
        char szMessage[512];
        sprintf(szMessage, s_szDuplicateID, GetName(), kScreen.m_pszData);
    }
    kTable.SetField(GetName(), (T*)this);
}

// src: GUESS (confidence: low) [0x0069d750]
template void ExposedControl_0069d750<ExposedType_00677f60>::AddToLuaTable(LuaRef_009052f0&);
