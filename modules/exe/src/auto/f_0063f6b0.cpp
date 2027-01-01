// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Decides what a unit on the battlefield does next about the unit or the place it is to go to: turn to it, run to it,
// fight it, or stand again.
#include <math.h>

// src: GUESS (confidence: medium)
struct Vec2_0063f6b0
{
    // src: GUESS (confidence: medium)
    __forceinline Vec2_0063f6b0() {}
    // src: GUESS (confidence: medium)
    __forceinline Vec2_0063f6b0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: medium)
    __forceinline Vec2_0063f6b0(const Vec2_0063f6b0& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: medium)
    __forceinline Vec2_0063f6b0& operator+=(const Vec2_0063f6b0& k) { x += k.x; y += k.y; return *this; }
    // src: GUESS (confidence: medium)
    __forceinline Vec2_0063f6b0 operator+(Vec2_0063f6b0 k) const { k += *this; return k; }
    // src: GUESS (confidence: medium)
    static __forceinline float Dot(Vec2_0063f6b0 a, const Vec2_0063f6b0& b)
    {
        a.x *= b.x;
        a.y *= b.y;
        return a.x + a.y;
    }
    // src: GUESS (confidence: medium)
    __forceinline float Square() const { float a = x * x; a += y * y; return a; }
    // src: GUESS (confidence: medium)
    __forceinline Vec2_0063f6b0 Minus(const Vec2_0063f6b0& k) const { Vec2_0063f6b0 r; r.y = y - k.y; r.x = x - k.x; return r; }
    // src: GUESS (confidence: medium)
    __forceinline Vec2_0063f6b0 operator-() const { Vec2_0063f6b0 r(*this); r.x = -r.x; r.y = -r.y; return r; }
    // src: GUESS (confidence: medium)
    __forceinline Vec2_0063f6b0 operator-(Vec2_0063f6b0 k) const { return *this + (-k); }

    float x;  // src: GUESS (confidence: medium)
    float y;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Vec2_004c0f00
{
    // src: GUESS (confidence: low) [0x004c0f00]
    Vec2_004c0f00& Normalise();
};
// src: GUESS (confidence: medium)
struct Vec3_0063f6b0
{
    // src: GUESS (confidence: medium)
    __forceinline Vec3_0063f6b0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}

    float x;  // src: GUESS (confidence: medium)
    float y;  // src: GUESS (confidence: medium)
    float z;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Coord_00641bb0
{
    short m_sColumn;  // src: GUESS (confidence: low)
    short m_sLayer;   // src: GUESS (confidence: low)
};
// What a unit fights: a unit's column and layer in one number.
// src: GUESS (confidence: low)
union OwnerId_006361f0
{
    // src: GUESS (confidence: low)
    __forceinline OwnerId_006361f0() {}
    // src: GUESS (confidence: low)
    __forceinline OwnerId_006361f0(const OwnerId_006361f0& k) : m_iRaw(k.m_iRaw) {}
    int m_iRaw;                // src: GUESS (confidence: low)
    Coord_00641bb0 m_kCoord;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium) [0x00b1f6e4]
extern OwnerId_006361f0 g_kNoOwner_0063e460;
// A unit's column and layer, or a place's number and layer.
// src: GUESS (confidence: low)
class Target_0063f6b0
{
public:
    // src: GUESS (confidence: low) [0x00635d60]
    bool IsUnit() const;
    // src: GUESS (confidence: low) [0x00635d80]
    bool IsPlace() const;
    // src: GUESS (confidence: low)
    __forceinline bool IsUnitInline() const { return m_kId.m_kCoord.m_sLayer != -1 && !(m_kId.m_kCoord.m_sLayer & 0x100); }
    // src: GUESS (confidence: low)
    __forceinline int GetLayer() const { return m_kId.m_kCoord.m_sLayer & 0xff; }
    OwnerId_006361f0 m_kId;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Action_0063f6b0
{
    char m_ac00[0x34];   // src: GUESS (confidence: low)
    bool m_b34;          // src: GUESS (confidence: low)
    char m_ac35[2];      // src: GUESS (confidence: low)
    bool m_b37;          // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Kind_0063f6b0
{
    float m_fRadius;       // src: GUESS (confidence: low)
    int m_ai04[2];         // src: GUESS (confidence: low)
    float m_fReach;        // +0x0c, src: GUESS (confidence: low)
    char m_ac10[0x3e];     // src: GUESS (confidence: low)
    bool m_b4e;            // +0x4e, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ItemData_0063f6b0
{
    // src: GUESS (confidence: low)
    __forceinline bool IsBit5() const { return (m_uiFlags >> 5) & 1; }
    // src: GUESS (confidence: low)
    __forceinline bool IsBit8() const { return (m_uiFlags >> 8) & 1; }
    // src: GUESS (confidence: low)
    __forceinline bool IsBit15() const { return (m_uiFlags >> 15) & 1; }
    // src: GUESS (confidence: low)
    __forceinline bool IsBit18() const { return (m_uiFlags >> 18) & 1; }
    // src: GUESS (confidence: low)
    __forceinline bool IsBit25() const { return (m_uiFlags >> 25) & 1; }

    Coord_00641bb0 m_kCoord;    // src: GUESS (confidence: low)
    char m_ac04[0x10 - 4];      // src: GUESS (confidence: low)
    Vec2_0063f6b0 m_kPlace;     // +0x10, src: GUESS (confidence: low)
    char m_ac18[0x4c - 0x18];   // src: GUESS (confidence: low)
    float m_fAngle;             // +0x4c, src: GUESS (confidence: low)
    char m_ac50[0xc];           // src: GUESS (confidence: low)
    const Kind_0063f6b0* m_pkKind;  // +0x5c, src: GUESS (confidence: low)
    char m_ac60[0x94 - 0x60];   // src: GUESS (confidence: low)
    Target_0063f6b0 m_kTarget;  // +0x94, src: GUESS (confidence: low)
    unsigned int m_uiFlags;     // +0x98, src: GUESS (confidence: low)
    int m_iState;               // +0x9c, src: GUESS (confidence: low)
    char m_aca0[0x158 - 0xa0];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_00648510 : public ItemData_0063f6b0
{
    // src: GUESS (confidence: low) [0x0063e310]
    bool IsFlagged() const;
};
// src: GUESS (confidence: low)
struct Group_0063f6b0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_0063f6b0 GetPosition() const { return Vec3_0063f6b0(m_fX, m_fY, 0.0f); }

    char m_ac00[0x24];                 // src: GUESS (confidence: low)
    float m_fX;                        // +0x24, src: GUESS (confidence: low)
    float m_fY;                        // +0x28, src: GUESS (confidence: low)
    char m_ac2c[0x2b84 - 0x2c];        // src: GUESS (confidence: low)
    int m_iLimit;                      // +0x2b84, src: GUESS (confidence: low)
    int m_iCount;                      // +0x2b88, src: GUESS (confidence: low)
    Vec2_0063f6b0 m_akPlaces[32];      // +0x2b8c, src: GUESS (confidence: low)
    char m_ac2c8c[0x2d30 - 0x2c8c];    // src: GUESS (confidence: low)
    int m_iMore;                       // +0x2d30, src: GUESS (confidence: low)
    char m_ac2d34[0x11];               // src: GUESS (confidence: low)
    bool m_b2d45;                      // +0x2d45, src: GUESS (confidence: low)
    char m_ac2d46[2];                  // src: GUESS (confidence: low)
    int m_iPending;                    // +0x2d48, src: GUESS (confidence: low)
    char m_ac2d4c[0x2d60 - 0x2d4c];    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct OwnedObject_006361f0;
// src: GUESS (confidence: low)
class OwnerTable_006361f0
{
public:
    // src: GUESS (confidence: medium) [0x006361f0]
    void SetOwner(OwnedObject_006361f0* pObject, OwnerId_006361f0 kOwnerId);
};
// src: GUESS (confidence: low)
struct Layer_00520230;
// src: GUESS (confidence: low)
class Layers_00520230
{
public:
    // src: GUESS (confidence: low) [0x00636ba0]
    Layer_00520230* GetOpponentLayer(int iSide);
};
// src: GUESS (confidence: low)
struct Side_00641bb0;
// src: GUESS (confidence: low)
struct Cell_00641bb0;
// src: GUESS (confidence: low)
class Combat_00641bb0
{
public:
    // src: GUESS (confidence: low) [0x00636570]
    bool IsDone(Side_00641bb0* pSide);
    // src: GUESS (confidence: low) [0x00636540]
    Cell_00641bb0* GetCell(const Coord_00641bb0* pCoord);
};
// src: GUESS (confidence: low)
struct Handle_006416a0;
// src: GUESS (confidence: low)
struct Vec3_006416a0;
// src: GUESS (confidence: low)
class Field_006416a0
{
public:
    // src: GUESS (confidence: low) [0x00637530]
    void GetPosition(const Handle_006416a0* pHandle, Vec3_006416a0* pResult, float fRange);
};
// src: GUESS (confidence: low)
class Steps_006365a0
{
public:
    // src: GUESS (confidence: low) [0x006365a0]
    int GetNext() const;
};
// src: GUESS (confidence: low)
struct Cell_006445c0;
// src: GUESS (confidence: low)
class Layers_006445c0
{
public:
    // src: GUESS (confidence: low) [0x00636380]
    int* GetCurrent(Cell_006445c0* pCell);
};

// src: GUESS (confidence: low)
class OwnerData_0063f6b0
{
protected:
    // src: GUESS (confidence: low)
    __forceinline void ClearOwner(Item_00648510* pItem)
    {
        ((OwnerTable_006361f0*)this)->SetOwner((OwnedObject_006361f0*)pItem, g_kNoOwner_0063e460);
    }
    // src: GUESS (confidence: low)
    __forceinline Group_0063f6b0* GetOpponent(int iPlayer)
    {
        return (Group_0063f6b0*)((Layers_00520230*)this)->GetOpponentLayer(iPlayer);
    }
    // src: GUESS (confidence: low)
    __forceinline Item_00648510* GetItem(const Target_0063f6b0& kTarget)
    {
        return (Item_00648510*)((Combat_00641bb0*)this)->GetCell(&kTarget.m_kId.m_kCoord);
    }
    // src: GUESS (confidence: low)
    __forceinline const Action_0063f6b0* GetAction(Item_00648510* pItem)
    {
        return (const Action_0063f6b0*)((Layers_006445c0*)this)->GetCurrent((Cell_006445c0*)pItem);
    }
    // src: GUESS (confidence: low)
    __forceinline Vec2_0063f6b0 GetPlace(int iLayer, int iPlace) const { return m_akGroups[iLayer].m_akPlaces[iPlace]; }

    // src: GUESS (confidence: low)
    __forceinline bool HasToStop(const Item_00648510* pItem, short sPlayer) const
    {
        return ((sPlayer == 1 || sPlayer == 2) && !m_bc14ee) || (sPlayer == 0 && m_iStep == 6) || pItem->IsBit25();
    }

    char m_ac00[0x270];              // src: GUESS (confidence: low)
    Group_0063f6b0 m_akGroups[68];   // +0x270, src: GUESS (confidence: low)
    char m_acc0ff0[0x4fe];           // src: GUESS (confidence: low)
    bool m_bc14ee;                   // +0xc14ee, src: GUESS (confidence: low)
    char m_acc14ef[0x11];            // src: GUESS (confidence: low)
    int m_iStep;                     // +0xc1500, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Owner_006363c0 : public OwnerData_0063f6b0
{
public:
    // src: GUESS (confidence: low) [0x0063f6b0]
    bool UpdateTarget(Item_00648510* pItem);
    // src: GUESS (confidence: low) [0x0063db00]
    bool UpdateIdle(Item_00648510* pItem);
    // src: GUESS (confidence: low) [0x0063d550]
    void SetItemState(Item_00648510* pItem, int iState, float fTime);
};

// src: GUESS (confidence: low) [0x0063f6b0]
bool Owner_006363c0::UpdateTarget(Item_00648510* pItem)
{
    if (UpdateIdle(pItem))
        return true;

    const short sPlayer = pItem->m_kCoord.m_sLayer & 0xff;
    if (HasToStop(pItem, sPlayer))
    {
        SetItemState(pItem, 14, 0.0f);
        return true;
    }

    const int iPlayer = pItem->m_kCoord.m_sLayer & 0xff;
    Group_0063f6b0& kGroup = m_akGroups[iPlayer];
    Group_0063f6b0* pkOther = GetOpponent(iPlayer);
    if (pItem->IsBit8())
    {
        if (pItem->IsBit15())
        {
            if (pItem->m_pkKind->m_b4e)
            {
                if (pItem->IsBit18())
                {
                    SetItemState(pItem, 10, 0.0f);
                    return true;
                }
                return true;
            }
            const Target_0063f6b0& kTarget = pItem->m_kTarget;
            if (!kTarget.IsUnit() && m_iStep != 7)
                return true;
            Vec3_0063f6b0 kGoal(0.0f, 0.0f, 0.0f);
            if (kTarget.m_kId.m_iRaw != -1)
                ((Field_006416a0*)this)->GetPosition((const Handle_006416a0*)&kTarget, (Vec3_006416a0*)&kGoal, 0.0f);
            else
                kGoal = pkOther->GetPosition();
            Vec2_0063f6b0 kWay = (const Vec2_0063f6b0&)kGoal - pItem->m_kPlace;
            ((Vec2_004c0f00&)kWay).Normalise();
            const float fFar = pItem->m_kPlace.Minus((const Vec2_0063f6b0&)kGoal).Square();
            const float fAngle = pItem->m_fAngle;
            const Vec2_0063f6b0 kFront(sinf(fAngle), -cosf(fAngle));
            if (Vec2_0063f6b0::Dot(kFront, kWay) >= 0.0f && pItem->m_pkKind->m_fReach * pItem->m_pkKind->m_fReach > fFar)
            {
                SetItemState(pItem, 10, 0.0f);
                return true;
            }
            if (GetAction(pItem)->m_b37 && kTarget.m_kId.m_iRaw == -1 && 256.0f > fFar)
            {
                SetItemState(pItem, 10, 0.0f);
                return true;
            }
            if (pItem->m_iState == 10 || pItem->m_iState == 1)
            {
                SetItemState(pItem, 2, 0.0f);
                return true;
            }
            return true;
        }
        if (GetAction(pItem)->m_b34)
        {
            SetItemState(pItem, 10, 0.0f);
            return true;
        }
        if (pkOther->m_iMore + pkOther->m_iCount >= pkOther->m_iLimit && pkOther->m_iPending <= 0)
        {
            ClearOwner(pItem);
            if (((const Steps_006365a0*)this)->GetNext() == 0)
                SetItemState(pItem, 2, 0.0f);
            else
                SetItemState(pItem, 3, 0.0f);
            pItem->m_uiFlags |= 0x800000;
            return true;
        }
        if (!((Combat_00641bb0*)this)->IsDone((Side_00641bb0*)pkOther))
        {
            SetItemState(pItem, 10, 0.0f);
            return true;
        }
        SetItemState(pItem, 14, 0.0f);
        return true;
    }

    const Target_0063f6b0& kTarget = pItem->m_kTarget;
    if (kTarget.IsUnitInline())
    {
        Item_00648510* pkEnemy = GetItem(kTarget);
        const float fY = pItem->m_kPlace.y - pkEnemy->m_kPlace.y;
        const float fX = pItem->m_kPlace.x - pkEnemy->m_kPlace.x;
        const float fReach = pkEnemy->m_pkKind->m_fReach + pItem->m_pkKind->m_fReach;
        const float fLeft = fX * fX + fY * fY - fReach * fReach;
        if (0.000025f > fLeft)
        {
            SetItemState(pItem, 10, 0.0f);
            return true;
        }
        if (!(pItem->m_uiFlags & 0x20) &&
            (!pItem->IsFlagged() || pkEnemy->IsFlagged() ||
             pkEnemy->m_kTarget.m_kId.m_iRaw == *(const int*)&pItem->m_kCoord))
        {
            if (pItem->IsFlagged())
            {
                if (pItem->m_iState == 4 && pkEnemy->IsFlagged())
                {
                    SetItemState(pItem, 10, 0.0f);
                    return true;
                }
                SetItemState(pItem, 4, 0.0f);
                return true;
            }
        }
        else
        {
            ClearOwner(pItem);
            SetItemState(pItem, 1, 0.0f);
            return true;
        }
    }
    else if (kTarget.IsPlace())
    {
        const Vec2_0063f6b0 kPlace = GetPlace(pItem->m_kTarget.GetLayer(), kTarget.m_kId.m_kCoord.m_sColumn);
        const float fY = pItem->m_kPlace.y - kPlace.y;
        const float fX = pItem->m_kPlace.x - kPlace.x;
        const float fRadius = pItem->m_pkKind->m_fRadius;
        const float fLeft = fX * fX + fY * fY - fRadius * fRadius;
        if (0.000025f > fLeft)
        {
            ClearOwner(pItem);
            if (m_iStep == 3 && kGroup.m_b2d45)
            {
                SetItemState(pItem, 3, 0.0f);
                return true;
            }
            SetItemState(pItem, 1, 0.0f);
            return true;
        }
    }
    else
        return true;
    SetItemState(pItem, 12, 0.0f);
    return true;
}
