// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: __declspec(noalias) on the map look-up: without it the active player's object stays in a register
// Remembers how big the unit under the mouse is drawn on the strategic map, and whether the active player may click it.
#include <math.h>
// src: GUESS (confidence: low)
struct Vec2_005d65b0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d65b0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d65b0(const Vec2_005d65b0& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d65b0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d65b0 operator+(Vec2_005d65b0 k) const { k.x += x; k.y += y; return k; }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d65b0 operator-() const { Vec2_005d65b0 r(*this); r.x = -r.x; r.y = -r.y; return r; }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d65b0 operator-(const Vec2_005d65b0& k) const { return *this + (-k); }
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};

// src: GUESS (confidence: low)
struct Coord_005fbd30
{
    // src: GUESS (confidence: low)
    __forceinline Coord_005fbd30() {}
    // src: GUESS (confidence: low)
    __forceinline Coord_005fbd30(const Coord_005fbd30& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    int x;
    // src: GUESS (confidence: low)
    int y;
};
// src: GUESS (confidence: low)
struct F0044d9e0In;
// src: GUESS (confidence: low)
struct F0044d9e0Out;
// src: GUESS (confidence: low)
struct F0044d9e0
{
    // src: GUESS (confidence: low) [0x0044d9e0]
    void __thiscall f_0044d9e0(const F0044d9e0In* in, F0044d9e0Out* out);
};
// src: GUESS (confidence: low)
class View2D_005d65b0
{
public:
    // src: GUESS (confidence: low) [0x005d65b0]
    void ScreenToWorld(const Vec2_005d65b0& kScreen, Vec2_005d65b0& kWorld) const;
    // src: GUESS (confidence: low)
    __forceinline bool IsSplit() const { return (*(const unsigned int*)this >> 22) & 1; }
    __forceinline bool IsOpen() const { return (*(const unsigned int*)this >> 8) & 1; }
    unsigned int m_uiFlags00 : 8;
    // src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags09 : 13;
    // src: GUESS (confidence: low)
    unsigned int m_bSplit : 1;
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags17 : 9;
    // src: GUESS (confidence: low)
    int m_ai04[27];
};
// src: GUESS (confidence: low)
struct Extent_005d63d0
{
    // src: GUESS (confidence: low)
    __forceinline void Clear() { m_iWidth = -1; m_iHeight = -1; }
    // src: GUESS (confidence: low)
    __forceinline Extent_005d63d0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    // src: GUESS (confidence: low)
    int m_iWidth;
    // src: GUESS (confidence: low)
    int m_iHeight;
};
// src: GUESS (confidence: low)
struct ISizedObject_005d63d0
{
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
    virtual void __stdcall V27();
    // src: GUESS (confidence: low)
    virtual void __stdcall V28();
    // src: GUESS (confidence: low)
    virtual void __stdcall V29();
    // src: GUESS (confidence: low)
    virtual void __stdcall V30();
    // src: GUESS (confidence: low)
    virtual void __stdcall V31();
    // src: GUESS (confidence: low)
    virtual void __stdcall V32();
    // src: GUESS (confidence: low)
    virtual void __stdcall V33();
    // src: GUESS (confidence: low)
    virtual void __stdcall V34();
    // src: GUESS (confidence: low)
    virtual void __stdcall V35();
    // src: GUESS (confidence: low)
    virtual void __stdcall V36();
};
// src: GUESS (confidence: low)
struct ExtentCache_005d63d0
{
    // src: GUESS (confidence: low) [0x005d63d0]
    void SetFrom(ISizedObject_005d63d0* pObject);
    // src: GUESS (confidence: low) [0x005da000]
    void Update_005da000();
    // src: GUESS (confidence: low)
    __forceinline void Clear_005da000() { m_bCanSelect = false; m_kExtent.Clear(); }
    // src: GUESS (confidence: low)
    char m_ac0000[0x11d8];
    // src: GUESS (confidence: low)
    View2D_005d65b0 m_kView;
    // src: GUESS (confidence: low)
    Coord_005fbd30 m_kGridSize;
    // src: GUESS (confidence: low)
    char m_ac1250[0x24];
    // src: GUESS (confidence: low)
    Extent_005d63d0 m_kExtent;
    // src: GUESS (confidence: low)
    char m_ac127c[4];
    // src: GUESS (confidence: low)
    unsigned char m_uc12800 : 3;
    // src: GUESS (confidence: low)
    unsigned char m_bCanSelect : 1;
    // src: GUESS (confidence: low)
    unsigned char m_uc12804 : 4;
};
// src: GUESS (confidence: low)
class GameObject_0042c640
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();
};
// src: GUESS (confidence: low)
struct Handle_0042c640
{
    // src: GUESS (confidence: low)
    Handle_0042c640(const Handle_0042c640& other);
    // src: GUESS (confidence: low)
    ~Handle_0042c640()
    {
        if (m_object)
            m_object->Release();
    }
    // src: GUESS (confidence: low)
    GameObject_0042c640* Detach()
    {
        GameObject_0042c640* p = m_object;
        m_object = 0;
        return p;
    }
    // src: GUESS (confidence: low)
    GameObject_0042c640* m_object;
};
// src: GUESS (confidence: low) [0x006c7f30]
Handle_0042c640 CreateHandle_0042c640();
// src: GUESS (confidence: low)
class PlayerObject_0040c140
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
    virtual void __stdcall V27();
    // src: GUESS (confidence: low)
    virtual void __stdcall V28();
    // src: GUESS (confidence: low)
    virtual void __stdcall V29();
    // src: GUESS (confidence: low)
    virtual void __stdcall V30();
    // src: GUESS (confidence: low)
    virtual void __stdcall V31();
    // src: GUESS (confidence: low)
    virtual void __stdcall V32();
    // src: GUESS (confidence: low)
    virtual void __stdcall V33();
    // src: GUESS (confidence: low)
    virtual void __stdcall V34();
    // src: GUESS (confidence: low)
    virtual void __stdcall V35();
    // src: GUESS (confidence: low)
    virtual void __stdcall V36();
    // src: GUESS (confidence: low)
    virtual void __stdcall V37();
    // src: GUESS (confidence: low)
    virtual void __stdcall V38();
    // src: GUESS (confidence: low)
    virtual ISizedObject_005d63d0* __stdcall GetUnit(int iUnit);
};
// src: GUESS (confidence: low)
struct Handle_0040c140
{
    // src: GUESS (confidence: low)
    Handle_0040c140(const Handle_0040c140& other);
    // src: GUESS (confidence: low)
    ~Handle_0040c140()
    {
        if (m_object)
            m_object->Release();
    }
    // src: GUESS (confidence: low)
    PlayerObject_0040c140* Detach()
    {
        PlayerObject_0040c140* p = m_object;
        m_object = 0;
        return p;
    }
    // src: GUESS (confidence: low)
    PlayerObject_0040c140* m_object;
};
// src: GUESS (confidence: low) [0x006c7fd0]
Handle_0040c140 CreateHandle_0040c140(int key);
// src: GUESS (confidence: low)
struct Value_005d3270
{
    // src: GUESS (confidence: low)
    char m_ac00[0x15];
    // src: GUESS (confidence: low)
    unsigned char m_ucPlayer;
    // src: GUESS (confidence: low)
    char m_ac16[2];
    // src: GUESS (confidence: low)
    unsigned char m_bUsed : 1;
    // src: GUESS (confidence: low)
    unsigned char m_bHidden : 1;
    // src: GUESS (confidence: low)
    unsigned char m_uc182 : 6;
};
// src: GUESS (confidence: low)
class Map_005d3270
{
public:
    // src: GUESS (confidence: low) [0x005d3270]
    __declspec(noalias) Value_005d3270& operator[](const int& key);
};
// src: GUESS (confidence: low) [0x0188ff1c]
extern Map_005d3270 g_kUnits_0188ff1c;
// src: GUESS (confidence: low)
struct UnitKey_005da000
{
    // src: GUESS (confidence: low)
    __forceinline UnitKey_005da000(const UnitKey_005da000& k) : m_iKey(k.m_iKey) {}
    // src: GUESS (confidence: low)
    __forceinline int GetIndex() const { return m_iKey & 0xffffff; }
    // src: GUESS (confidence: low)
    __forceinline operator const int&() const { return m_iKey; }
    // src: GUESS (confidence: low)
    int m_iKey;
};
// src: GUESS (confidence: low)
struct Cell_005fbd30
{
    // src: GUESS (confidence: low)
    char m_ac00[0xc];
    // src: GUESS (confidence: low)
    UnitKey_005da000 m_kFirst;
    // src: GUESS (confidence: low)
    UnitKey_005da000 m_kSecond;
};
// src: GUESS (confidence: low)
class Grid_005fbd30
{
public:
    // src: GUESS (confidence: low) [0x005cc450]
    Cell_005fbd30* GetCell(const Coord_005fbd30* pCoord);
    // src: GUESS (confidence: low)
    char m_ac00[0x3c];
    // src: GUESS (confidence: low)
    Coord_005fbd30 m_kMouse;
};
// src: GUESS (confidence: low) [0x00c4fed0]
extern Grid_005fbd30 g_kGrid_00c4fed0;
// src: GUESS (confidence: low)
class UIManager_004d3970
{
public:
    // src: GUESS (confidence: low)
    char m_ac000[0x654];
    // src: GUESS (confidence: low)
    Vec2_005d65b0 m_kMouse;
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;
// src: GUESS (confidence: low) [0x00c4ff0c]
extern Coord_005fbd30 g_kMouse_00c4ff0c;

// src: GUESS (confidence: low)
void ExtentCache_005d63d0::Update_005da000()
{
    if (g_kMouse_00c4ff0c.x > 0 && g_kMouse_00c4ff0c.x < m_kGridSize.x && g_kMouse_00c4ff0c.y > 0 && g_kMouse_00c4ff0c.y < m_kGridSize.y && m_kView.IsOpen())
    {
        GameObject_0042c640* pGame = CreateHandle_0042c640().Detach();
        const int iActive = pGame->GetActivePlayer();
        Cell_005fbd30* pCell = g_kGrid_00c4fed0.GetCell(&g_kMouse_00c4ff0c);
        ISizedObject_005d63d0* pUnit;
        bool bCanSelect;
        if (!m_kView.IsSplit() && (pCell->m_kFirst.m_iKey == -1 || pCell->m_kSecond.m_iKey == -1))
        {
            if (pCell->m_kFirst.m_iKey != -1)
            {
                Value_005d3270& kValue = g_kUnits_0188ff1c[UnitKey_005da000(pCell->m_kFirst)];
                const int iUnit = pCell->m_kFirst.GetIndex();
                PlayerObject_0040c140* const pPlayer = CreateHandle_0040c140(kValue.m_ucPlayer).Detach();
                pUnit = pPlayer->GetUnit(iUnit);
                SetFrom(pUnit);
                bCanSelect = kValue.m_bUsed && !kValue.m_bHidden && kValue.m_ucPlayer == iActive && pUnit;
                m_bCanSelect = bCanSelect;
                if (pUnit)
                    pUnit->Release();
                pPlayer->Release();
            }
            else if (pCell->m_kSecond.m_iKey != -1)
            {
                Value_005d3270& kValue = g_kUnits_0188ff1c[UnitKey_005da000(pCell->m_kSecond)];
                const int iUnit = pCell->m_kSecond.GetIndex();
                PlayerObject_0040c140* const pPlayer = CreateHandle_0040c140(kValue.m_ucPlayer).Detach();
                pUnit = pPlayer->GetUnit(iUnit);
                SetFrom(pUnit);
                bCanSelect = kValue.m_bUsed && !kValue.m_bHidden && kValue.m_ucPlayer == iActive && pUnit;
                m_bCanSelect = bCanSelect;
                if (pUnit)
                    pUnit->Release();
                pPlayer->Release();
            }
            else
            {
                Clear_005da000();
            }
        }
        else
        {
            Coord_005fbd30 kPlace(g_kMouse_00c4ff0c);
            Vec2_005d65b0 kCenter;
            ((F0044d9e0*)&m_kView)->f_0044d9e0((const F0044d9e0In*)&kPlace, (F0044d9e0Out*)&kCenter);
            Vec2_005d65b0 kOffset;
            {
                Vec2_005d65b0 kScreen(g_pUI_004d3970->m_kMouse);
                Vec2_005d65b0 kMouse;
                m_kView.ScreenToWorld(kScreen, kMouse);
                kOffset = kMouse - kCenter;
            }
            if (pCell->m_kFirst.m_iKey != -1 && kOffset.y < -40.0f && fabsf(kOffset.x) < 37.0f)
            {
                Value_005d3270& kValue = g_kUnits_0188ff1c[UnitKey_005da000(pCell->m_kFirst)];
                PlayerObject_0040c140* const pPlayer = CreateHandle_0040c140(kValue.m_ucPlayer).Detach();
                pUnit = pPlayer->GetUnit(pCell->m_kFirst.GetIndex());
                SetFrom(pUnit);
                bCanSelect = kValue.m_bUsed && kValue.m_ucPlayer == iActive && !kValue.m_bHidden && pUnit;
                m_bCanSelect = bCanSelect;
                if (pUnit)
                    pUnit->Release();
                pPlayer->Release();
            }
            else if (pCell->m_kSecond.m_iKey != -1 && kOffset.y > 40.0f && fabsf(kOffset.x) < 37.0f)
            {
                Value_005d3270& kValue = g_kUnits_0188ff1c[UnitKey_005da000(pCell->m_kSecond)];
                PlayerObject_0040c140* const pPlayer = CreateHandle_0040c140(kValue.m_ucPlayer).Detach();
                pUnit = pPlayer->GetUnit(pCell->m_kSecond.GetIndex());
                SetFrom(pUnit);
                bCanSelect = kValue.m_bUsed && kValue.m_ucPlayer == iActive && !kValue.m_bHidden && pUnit;
                m_bCanSelect = bCanSelect;
                if (pUnit)
                    pUnit->Release();
                pPlayer->Release();
            }
            else
            {
                Clear_005da000();
            }
        }
        pGame->Release();
        return;
    }
    Clear_005da000();
}
