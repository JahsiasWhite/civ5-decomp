// c5d-cflags: -/EHsc +/GS-
// Every control class that Lua scripts can use has this virtual function: it adds the control to its
// screen's Lua table under the control's ID and notices an ID that is already taken.
#include <stdio.h>

// src: GUESS (confidence: low)
struct lua_State;

// The exposed control classes.
// src: GUESS (confidence: low)
class ExposedType_006789e0;
// src: GUESS (confidence: low)
class ExposedType_0068f770;
// src: GUESS (confidence: low)
class ExposedType_0068f7f0;
// src: GUESS (confidence: low)
class ExposedType_0068f870;
// src: GUESS (confidence: low)
class ExposedType_0068f8f0;
// src: GUESS (confidence: low)
class ExposedType_00691690;
// src: GUESS (confidence: low)
class ExposedType_006937e0;
// src: GUESS (confidence: low)
class ExposedType_00696d40;
// src: GUESS (confidence: low)
class ExposedType_006978d0;
// src: GUESS (confidence: low)
class ExposedType_00698c20;
// src: GUESS (confidence: low)
class ExposedType_006a33b0;
// src: GUESS (confidence: low)
class ExposedType_006a4d10;
// src: GUESS (confidence: low)
class ExposedType_006a88c0;
// src: GUESS (confidence: low)
class ExposedType_006aa4b0;
// src: GUESS (confidence: low)
class ExposedType_006abaf0;
// src: GUESS (confidence: low)
class ExposedType_006ad510;
// src: GUESS (confidence: low)
class ExposedType_006af6b0;
// src: GUESS (confidence: low)
class ExposedType_006b0900;
// src: GUESS (confidence: low)
class ExposedType_006b1c60;
// src: GUESS (confidence: low)
class ExposedType_006b47f0;
// src: GUESS (confidence: low)
class ExposedType_006b5e10;
// src: GUESS (confidence: low)
class ExposedType_006b87d0;
// src: GUESS (confidence: low)
class ExposedType_006b9730;
// src: GUESS (confidence: low)
class ExposedType_006bc570;
// src: GUESS (confidence: low)
class ExposedType_006c33a0;
// src: GUESS (confidence: low)
class ExposedType_006c64a0;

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
struct TextHeader_006772d0
{
    int m_iCapacity;      // src: GUESS (confidence: low)
    int m_iLength;        // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;      // src: GUESS (confidence: low)
};

// A local text, freed at the end of its scope.
// src: GUESS (confidence: low)
class LocalText_006772d0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline LocalText_006772d0(const char* sz) : FStringA(sz) {}
    // src: GUESS (confidence: low)
    __forceinline ~LocalText_006772d0()
    {
        TextHeader_006772d0* pkHeader = (TextHeader_006772d0*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != SaveString_007975e0::GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((TextHeader_006772d0*)SaveString_007975e0::GetInitData() + 1);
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
struct Screen_006772d0
{
    char m_pad000[0xb4];      // src: GUESS (confidence: low)
    Text_00461680 m_kwsName;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium)
class Control_006799f0
{
public:
    // src: GUESS (confidence: medium) [0x006990f0]
    const char* GetName();

    void* m_pkVirtuals;                 // src: GUESS (confidence: low)
    char m_pad004[0x38];                // src: GUESS (confidence: low)
    Screen_006772d0* m_pkScreen;  // src: GUESS (confidence: low)
};

// The part of an exposed control class that knows its Lua type.
// src: GUESS (confidence: low)
template <class T>
class ExposedControl_006772d0 : public Control_006799f0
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
const char ExposedControl_006772d0<T>::s_szNoParent[] = "no parent found... huh?";
// src: GUESS (confidence: low)
template <class T>
const char ExposedControl_006772d0<T>::s_szDuplicateID[] = "Duplicate control ID tag [%s] in screen [%s].";

// The message about the duplicate is written but shown nowhere; the newer control replaces the older one.
// src: GUESS (confidence: low)
template <class T>
void ExposedControl_006772d0<T>::AddToLuaTable(LuaRef_009052f0& kTable)
{
    const bool bTaken = !kTable.GetField(GetName()).IsNil();
    if (bTaken)
    {
        LocalText_006772d0 kScreen(s_szNoParent);
        if (m_pkScreen)
            m_pkScreen->m_kwsName.Convert((Text_00461680*)&kScreen);
        char szMessage[512];
        sprintf(szMessage, s_szDuplicateID, GetName(), kScreen.m_pszData);
    }
    kTable.SetField(GetName(), (T*)this);
}

// One function per control class.
// src: GUESS (confidence: low) [0x006772d0]
template void ExposedControl_006772d0<ExposedType_006789e0>::AddToLuaTable(LuaRef_009052f0&);
// src: GUESS (confidence: low) [0x0068e8a0]
template void ExposedControl_006772d0<ExposedType_0068f770>::AddToLuaTable(LuaRef_009052f0&);
// src: GUESS (confidence: low) [0x0068e970]
template void ExposedControl_006772d0<ExposedType_0068f7f0>::AddToLuaTable(LuaRef_009052f0&);
// src: GUESS (confidence: low) [0x0068ea40]
template void ExposedControl_006772d0<ExposedType_0068f870>::AddToLuaTable(LuaRef_009052f0&);
// src: GUESS (confidence: low) [0x0068eb10]
template void ExposedControl_006772d0<ExposedType_0068f8f0>::AddToLuaTable(LuaRef_009052f0&);
// src: GUESS (confidence: low) [0x00691270]
template void ExposedControl_006772d0<ExposedType_00691690>::AddToLuaTable(LuaRef_009052f0&);
// src: GUESS (confidence: low) [0x00693130]
template void ExposedControl_006772d0<ExposedType_006937e0>::AddToLuaTable(LuaRef_009052f0&);
// src: GUESS (confidence: low) [0x00696740]
template void ExposedControl_006772d0<ExposedType_00696d40>::AddToLuaTable(LuaRef_009052f0&);
// src: GUESS (confidence: low) [0x00697530]
template void ExposedControl_006772d0<ExposedType_006978d0>::AddToLuaTable(LuaRef_009052f0&);
// src: GUESS (confidence: low) [0x00698840]
template void ExposedControl_006772d0<ExposedType_00698c20>::AddToLuaTable(LuaRef_009052f0&);
// src: GUESS (confidence: low) [0x006a2740]
template void ExposedControl_006772d0<ExposedType_006a33b0>::AddToLuaTable(LuaRef_009052f0&);
// src: GUESS (confidence: low) [0x006a48f0]
template void ExposedControl_006772d0<ExposedType_006a4d10>::AddToLuaTable(LuaRef_009052f0&);
// src: GUESS (confidence: low) [0x006a7600]
template void ExposedControl_006772d0<ExposedType_006a88c0>::AddToLuaTable(LuaRef_009052f0&);
// src: GUESS (confidence: low) [0x006a9e90]
template void ExposedControl_006772d0<ExposedType_006aa4b0>::AddToLuaTable(LuaRef_009052f0&);
// src: GUESS (confidence: low) [0x006ab680]
template void ExposedControl_006772d0<ExposedType_006abaf0>::AddToLuaTable(LuaRef_009052f0&);
// src: GUESS (confidence: low) [0x006ad100]
template void ExposedControl_006772d0<ExposedType_006ad510>::AddToLuaTable(LuaRef_009052f0&);
// src: GUESS (confidence: low) [0x006aeca0]
template void ExposedControl_006772d0<ExposedType_006af6b0>::AddToLuaTable(LuaRef_009052f0&);
// src: GUESS (confidence: low) [0x006b06d0]
template void ExposedControl_006772d0<ExposedType_006b0900>::AddToLuaTable(LuaRef_009052f0&);
// src: GUESS (confidence: low) [0x006b1aa0]
template void ExposedControl_006772d0<ExposedType_006b1c60>::AddToLuaTable(LuaRef_009052f0&);
// src: GUESS (confidence: low) [0x006b38d0]
template void ExposedControl_006772d0<ExposedType_006b47f0>::AddToLuaTable(LuaRef_009052f0&);
// src: GUESS (confidence: low) [0x006b5a80]
template void ExposedControl_006772d0<ExposedType_006b5e10>::AddToLuaTable(LuaRef_009052f0&);
// src: GUESS (confidence: low) [0x006b74f0]
template void ExposedControl_006772d0<ExposedType_006b87d0>::AddToLuaTable(LuaRef_009052f0&);
// src: GUESS (confidence: low) [0x006b9540]
template void ExposedControl_006772d0<ExposedType_006b9730>::AddToLuaTable(LuaRef_009052f0&);
// src: GUESS (confidence: low) [0x006bb0b0]
template void ExposedControl_006772d0<ExposedType_006bc570>::AddToLuaTable(LuaRef_009052f0&);
// src: GUESS (confidence: low) [0x006c2f80]
template void ExposedControl_006772d0<ExposedType_006c33a0>::AddToLuaTable(LuaRef_009052f0&);
// src: GUESS (confidence: low) [0x006c6120]
template void ExposedControl_006772d0<ExposedType_006c64a0>::AddToLuaTable(LuaRef_009052f0&);
