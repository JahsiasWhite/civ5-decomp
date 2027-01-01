// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Lets an item that walks go on: it stops when it is at its goal, or when it has hardly moved for half a second and the other side is done. Says whether it still walks.

// src: GUESS (confidence: low)
struct Vec2_0063f4e0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_0063f4e0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0063f4e0(const Vec2_0063f4e0& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0063f4e0 Minus(const Vec2_0063f4e0& k) const { Vec2_0063f4e0 r; r.y = y - k.y; r.x = x - k.x; return r; }
    // src: GUESS (confidence: low)
    __forceinline float Square() const { float a = x * x; a += y * y; return a; }

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_0063f4e0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_0063f4e0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_0063f4e0(const Vec3_0063f4e0& k) : x(k.x), y(k.y), z(k.z) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_0063f4e0& operator+=(const Vec3_0063f4e0& k) { x += k.x; y += k.y; z += k.z; return *this; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_0063f4e0 operator-() const { Vec3_0063f4e0 r(*this); r.x = -r.x; r.y = -r.y; r.z = -r.z; return r; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_0063f4e0 operator+(Vec3_0063f4e0 k) const { k += *this; return k; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_0063f4e0 operator-(Vec3_0063f4e0 k) const { return *this + (-k); }

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Vector3_0056bcd0
{
public:
    // src: GUESS (confidence: low)
    float LengthSquared() const;
};
// src: GUESS (confidence: low)
struct Kind_0063f4e0
{
    float m_fReach;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_00648510
{
    short m_sIndex;  // src: GUESS (confidence: low)
    short m_sSide;  // src: GUESS (confidence: low)
    Vec3_0063f4e0 m_kGoal;  // src: GUESS (confidence: low)
    Vec3_0063f4e0 m_kPlace;  // src: GUESS (confidence: low)
    Vec3_0063f4e0 m_kLastPlace;  // src: GUESS (confidence: low)
    float m_fLastTime;  // src: GUESS (confidence: low)
    char m_ac2c[0x5c - 0x2c];  // src: GUESS (confidence: low)
    const Kind_0063f4e0* m_pkKind;  // src: GUESS (confidence: low)
    char m_ac60[0x98 - 0x60];  // src: GUESS (confidence: low)
    unsigned int m_ui0 : 3;  // src: GUESS (confidence: low)
    unsigned int m_bMoves : 1;  // src: GUESS (confidence: low)
    unsigned int m_ui4 : 6;  // src: GUESS (confidence: low)
    unsigned int m_bThere : 1;  // src: GUESS (confidence: low)
    unsigned int m_ui11 : 4;  // src: GUESS (confidence: low)
    unsigned int m_bFlies : 1;  // src: GUESS (confidence: low)
    unsigned int m_ui16 : 16;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    __forceinline bool Flies() const { return m_bFlies; }
};
// src: GUESS (confidence: low)
struct Layer_00520230;
// src: GUESS (confidence: low)
class Layers_00520230
{
public:
    // src: GUESS (confidence: low)
    Layer_00520230* GetOpponentLayer(int iSide);
};
// src: GUESS (confidence: low)
class Owner_006363c0
{
public:
    // src: GUESS (confidence: low)
    void SetItemState(Item_00648510* pItem, int iState, float fTime);
};
// src: GUESS (confidence: low)
struct Side_00641bb0;
// src: GUESS (confidence: low)
class Combat_00641bb0
{
public:
    // src: GUESS (confidence: low)
    bool IsDone(Side_00641bb0* pObj);
};
// src: GUESS (confidence: low)
struct UnkNode_00637170;
// src: GUESS (confidence: low)
struct Vec3_00637170;
// src: GUESS (confidence: low)
class Places_0063f4e0
{
public:
    // src: GUESS (confidence: low)
    void SetPosition(UnkNode_00637170* pkItem, const Vec3_00637170* pkPlace);
};

// src: GUESS (confidence: low)
class Battle_00643920
{
public:
    // src: GUESS (confidence: low)
    bool Walk_0063f4e0(Item_00648510* pkItem);

    char m_ac00[0x20];  // src: GUESS (confidence: low)
    float m_fNow;  // src: GUESS (confidence: low)
};

bool Battle_00643920::Walk_0063f4e0(Item_00648510* pkItem)
{
    const int iSide = pkItem->m_sSide & 0xff;
    Layer_00520230* const pkOther = ((Layers_00520230*)this)->GetOpponentLayer(iSide);
    if (((Combat_00641bb0*)this)->IsDone((Side_00641bb0*)pkOther) && pkItem->m_fLastTime != 0.0f && pkItem->m_bMoves)
    {
        float fMoved;
        if (pkItem->Flies())
        {
            const Vec3_0063f4e0 kWay = pkItem->m_kPlace - pkItem->m_kLastPlace;
            fMoved = ((const Vector3_0056bcd0&)kWay).LengthSquared();
        }
        else
            fMoved = ((const Vec2_0063f4e0&)pkItem->m_kPlace).Minus((const Vec2_0063f4e0&)pkItem->m_kLastPlace).Square();
        if (fMoved < 0.5f && m_fNow > pkItem->m_fLastTime + 0.5f)
        {
            ((Owner_006363c0*)this)->SetItemState(pkItem, 7, 0.0f);
            return false;
        }
    }
    float fLeft;
    if (pkItem->Flies())
    {
        const Vec3_0063f4e0 kWay = pkItem->m_kPlace - pkItem->m_kGoal;
        fLeft = kWay.z * kWay.z + kWay.y * kWay.y + kWay.x * kWay.x;
    }
    else
        fLeft = ((const Vec2_0063f4e0&)pkItem->m_kPlace).Minus((const Vec2_0063f4e0&)pkItem->m_kGoal).Square();
    pkItem->m_fLastTime = m_fNow;
    if (fLeft < pkItem->m_pkKind->m_fReach)
    {
        ((Places_0063f4e0*)this)->SetPosition((UnkNode_00637170*)pkItem, (const Vec3_00637170*)&pkItem->m_kGoal);
        pkItem->m_bThere = true;
        ((Owner_006363c0*)this)->SetItemState(pkItem, 7, 0.0f);
        return false;
    }
    return true;
}
