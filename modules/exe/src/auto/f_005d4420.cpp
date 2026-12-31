// c5d-cflags: -/EHsc -/GL
// Takes a message about a unit's flag: marks whether it is shown, and gives it the unit's icon.
// c5d-review: noalias on the map's operator[]: without it two values passed by address change places on the stack.
#include <map>

// src: GUESS (confidence: low)
class StringPool_004c61e0
{
public:
    // src: GUESS (confidence: low) [0x004c61e0]
    int Find(const char* szString);
};
// src: GUESS (confidence: low) [0x00a3443c]
extern StringPool_004c61e0 g_kUnitNames_00a3443c;
// src: GUESS (confidence: low)
struct MapValue_005cdb20
{
    int m_data[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef std::map<int, MapValue_005cdb20> Icons_005d4420;
// src: GUESS (confidence: low)
template <> Icons_005d4420::iterator Icons_005d4420::_Mybase::find(const int&);
// src: GUESS (confidence: low)
class Owner_005cdca0
{
public:

    // src: GUESS (confidence: low)
    __forceinline int GetIcon(int iKey)
    {
        int iValue = -1;
        FindIcon_005d4420(iKey, &iValue);
        return iValue;
    }
    // src: GUESS (confidence: low)
    __forceinline bool FindIcon_005d4420(int iKey, int* piValue)
    {
        Icons_005d4420::iterator it;
        it = m_kValues.find(iKey);
        if (it != m_kValues.end())
        {
            *piValue = it->second.m_data[0];
            return true;
        }
        return false;
    }
    Icons_005d4420 m_kValues;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c4fcc0]
extern Owner_005cdca0 g_kUnitIcons_00c4fcc0;
// src: GUESS (confidence: low)
// src: GUESS (confidence: low)
class UnitInfo_005d4420
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual void __stdcall V03();
    // src: GUESS (confidence: low)
    virtual void __stdcall V04();
    // src: GUESS (confidence: low)
    virtual void __stdcall V05();
    // src: GUESS (confidence: low)
    virtual void __stdcall V06();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetName();
};
// src: GUESS (confidence: low)
class Unit_005d4420
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual void __stdcall V03();
    // src: GUESS (confidence: low)
    virtual void __stdcall V04();
    // src: GUESS (confidence: low)
    virtual void __stdcall V05();
    // src: GUESS (confidence: low)
    virtual void __stdcall V06();
    // src: GUESS (confidence: low)
    virtual void __stdcall V07();
    // src: GUESS (confidence: low)
    virtual void __stdcall V08();
    // src: GUESS (confidence: low)
    virtual void __stdcall V09();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall V10();
    // src: GUESS (confidence: low)
    virtual void __stdcall V11();
    // src: GUESS (confidence: low)
    virtual UnitInfo_005d4420* __stdcall GetInfo();
};
// src: GUESS (confidence: low)
class Player_005d4420
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual void __stdcall V03();
    // src: GUESS (confidence: low)
    virtual void __stdcall V04();
    // src: GUESS (confidence: low)
    virtual void __stdcall V05();
    // src: GUESS (confidence: low)
    virtual void __stdcall V06();
    // src: GUESS (confidence: low)
    virtual void __stdcall V07();
    // src: GUESS (confidence: low)
    virtual void __stdcall V08();
    // src: GUESS (confidence: low)
    virtual void __stdcall V09();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall V10();
    // src: GUESS (confidence: low)
    virtual void __stdcall V11();
    // src: GUESS (confidence: low)
    virtual void __stdcall V12();
    // src: GUESS (confidence: low)
    virtual void __stdcall V13();
    // src: GUESS (confidence: low)
    virtual void __stdcall V14();
    // src: GUESS (confidence: low)
    virtual void __stdcall V15();
    // src: GUESS (confidence: low)
    virtual void __stdcall V16();
    // src: GUESS (confidence: low)
    virtual void __stdcall V17();
    // src: GUESS (confidence: low)
    virtual void __stdcall V18();
    // src: GUESS (confidence: low)
    virtual void __stdcall V19();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall V20();
    // src: GUESS (confidence: low)
    virtual void __stdcall V21();
    // src: GUESS (confidence: low)
    virtual void __stdcall V22();
    // src: GUESS (confidence: low)
    virtual void __stdcall V23();
    // src: GUESS (confidence: low)
    virtual void __stdcall V24();
    // src: GUESS (confidence: low)
    virtual void __stdcall V25();
    // src: GUESS (confidence: low)
    virtual void __stdcall V26();
    // src: GUESS (confidence: low)
    virtual Unit_005d4420* __stdcall GetUnit(int iUnit);
};
// src: GUESS (confidence: low)
struct PlayerHandle_005d4420
{
    // src: GUESS (confidence: low)
    PlayerHandle_005d4420(const PlayerHandle_005d4420& kOther);

    // src: GUESS (confidence: low)
    __forceinline ~PlayerHandle_005d4420()
    {
        if (m_p != 0)
            m_p->Release();
    }

    // src: GUESS (confidence: low)
    __forceinline Player_005d4420* Detach()
    {
        Player_005d4420* p = m_p;
        m_p = 0;
        return p;
    }
    Player_005d4420* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7fd0]
PlayerHandle_005d4420 CreatePlayer_005d4420(int iPlayer);
// src: GUESS (confidence: low)
struct Value_005d3270
{
    int m_ai00[5];  // src: GUESS (confidence: low)
    int m_iIcon;                 // +0x14, src: GUESS (confidence: low)
    unsigned char m_bUsed : 1;   // +0x18, src: GUESS (confidence: low)
    unsigned char : 0;  // src: GUESS (confidence: low)
    unsigned char m_bFlag0 : 1;  // src: GUESS (confidence: low), +0x19
    unsigned char m_bShown : 1;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_005d3270
{
public:
    // src: GUESS (confidence: low) [0x005d3270]
    __declspec(noalias) Value_005d3270& operator[](const int& key);
};
// src: GUESS (confidence: low)
struct Message_005d4420
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iUnit;    // +0x04, src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    __forceinline int GetPlayer() const { return m_iPlayer; }
    int m_iPlayer;  // +0x08, src: GUESS (confidence: low)
    int m_ai0c[3];  // src: GUESS (confidence: low)
    int m_iShown;   // +0x18, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Key_005d4420
{
    int m_iNumber;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline int MakeKey_005d4420(Key_005d4420 kKey)
{
    if (kKey.m_iNumber == -1)
        kKey.m_iNumber = 0xffffff;
    return (kKey.m_iKind << 24) | (kKey.m_iNumber & 0xffffff);
}
// src: GUESS (confidence: low)
class PlotTable_005d3890
{
public:
    // src: GUESS (confidence: low) [0x005d4420]
    void OnUnitFlag(const Message_005d4420* pMessage);
    // src: GUESS (confidence: low)
    __forceinline Value_005d3270& GetEntry(int iKey) { return m_kUnits[iKey]; }
    char m_ac000000[0xc4004c];  // src: GUESS (confidence: low)
    Map_005d3270 m_kUnits;  // +0xc4004c, src: GUESS (confidence: low)
};

void PlotTable_005d3890::OnUnitFlag(const Message_005d4420* pMessage)
{
    const int iKey = MakeKey_005d4420(*(const Key_005d4420*)&pMessage->m_iUnit);
    Value_005d3270& kUnit = GetEntry(iKey);
    const bool bShown = pMessage->m_iShown != 0;
    kUnit.m_bShown = bShown;
    if (!kUnit.m_bShown)
        return;
    Player_005d4420* pPlayer = CreatePlayer_005d4420(pMessage->GetPlayer()).Detach();
    const unsigned int uiUnit = pMessage->m_iUnit;
    Unit_005d4420* pUnit = pPlayer->GetUnit(uiUnit);
    if (pUnit != 0)
    {
        UnitInfo_005d4420* pInfo = pUnit->GetInfo();
        const char* szName = pInfo->GetName();
        const int iIcon = g_kUnitIcons_00c4fcc0.GetIcon(g_kUnitNames_00a3443c.Find(szName));
        *(char*)&kUnit.m_iIcon = iIcon;
        pInfo->Release();
        pUnit->Release();
    }
    pPlayer->Release();
}
