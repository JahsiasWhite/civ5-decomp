// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// A message that a unit's attack goes off: plays the effect of the hit at the place that it struck, lets the members of
// the unit that it is for fall, and moves the rest on.
// src: GUESS (confidence: low) [0x00c2e9e0]
extern int g_iEnabled_00641640;
// src: GUESS (confidence: low)
struct Vec3_006416a0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_006416a0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_006416a0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2_006416a0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handle_006416a0
{
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_0059e510;
// src: GUESS (confidence: low)
class EntryList_0059e510
{
public:
    // src: GUESS (confidence: low) [0x0059e510]
    Entry_0059e510* Find(int iId);
};
// src: GUESS (confidence: low)
struct Message_00642d90
{
    int m_iWhat;  // src: GUESS (confidence: low)
    EntryList_0059e510* m_pkEffects;  // src: GUESS (confidence: low)
    int m_ai08[2];  // src: GUESS (confidence: low)
    unsigned int m_uiFight;  // src: GUESS (confidence: low)
    int m_ai14[13];  // src: GUESS (confidence: low)
    Vec3_006416a0 m_kPosition;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Fight_00642d90
{
    int m_ai00[3];  // src: GUESS (confidence: low)
    short m_s0c;  // src: GUESS (confidence: low)
    unsigned short m_usAttacker;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_iTarget;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iMembers;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Fights_006440f0
{
public:
    // src: GUESS (confidence: low) [0x006440f0]
    Fight_00642d90* Get(int iFight);
    // src: GUESS (confidence: low) [0x006440b0]
    void Release(int iFight);
};
// src: GUESS (confidence: low)
class Object_006451f0;
// src: GUESS (confidence: low) [0x02bf5728]
extern Object_006451f0 g_kObject_02bf5728;
// src: GUESS (confidence: low)
struct Hit_006416a0
{
    char m_ac00[0x2c];  // src: GUESS (confidence: low)
    float m_fSpeed;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
    char m_c34;  // src: GUESS (confidence: low)
    bool m_bLoop;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Page_006416a0
{
    char m_ac0000[0x24];  // src: GUESS (confidence: low)
    Vec2_006416a0 m_kPosition;  // src: GUESS (confidence: low)
    char m_ac002c[0x2cb0 - 0x2c];  // src: GUESS (confidence: low)
    Handle_006416a0 m_akMembers[32];  // src: GUESS (confidence: low)
    int m_iMembers;  // src: GUESS (confidence: low)
    char m_ac2d34[0x2c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Choices_00641640;
// src: GUESS (confidence: low)
struct Coord_00641bb0
{
    // src: GUESS (confidence: low)
    __forceinline Coord_00641bb0(const Coord_00641bb0& k) : m_iValue(k.m_iValue) {}
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Combat_00641bb0
{
public:
    // src: GUESS (confidence: low) [0x00641bb0]
    bool Attack(Coord_00641bb0 kMember);
};
// src: GUESS (confidence: low)
struct Unit_00643a70;
// src: GUESS (confidence: low)
class Layers_006445c0
{
public:
    // src: GUESS (confidence: low) [0x00636540]
    Unit_00643a70* GetCell(const int* piUnit);
};
// src: GUESS (confidence: low)
class Effects_00641640
{
public:
    // src: GUESS (confidence: low) [0x00641640]
    void PlayRandom(const Choices_00641640* pkChoices, float fScale, int iA, int iB, bool bLoop);
};
// src: GUESS (confidence: low)
class Field_006416a0
{
public:
    // src: GUESS (confidence: low) [0x00642d90]
    void OnAttack_00642d90(const Message_00642d90* pkMessage);
    // src: GUESS (confidence: low) [0x00637530]
    void GetPosition(const Handle_006416a0* pHandle, Vec3_006416a0* pResult, float fRange);
    // src: GUESS (confidence: low) [0x00636490]
    float GetHeight(const Page_006416a0* pPage, const Vec2_006416a0* pPosition);
    // src: GUESS (confidence: low) [0x00636340]
    Hit_006416a0* FindCurrentSubItem(Unit_00643a70* pkUnit, int iWhat);
    // src: GUESS (confidence: low) [0x0063e610]
    void MoveAll(float fTime);
    char m_ac000[0x270];  // src: GUESS (confidence: low)
    Page_006416a0 m_akPages[1];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
void Field_006416a0::OnAttack_00642d90(const Message_00642d90* pkMessage)
{
    const Choices_00641640* pkChoices = 0;
    bool bPosition = false;
    Vec3_006416a0 kPosition(0.0f, 0.0f, 0.0f);
    if (pkMessage->m_pkEffects != 0 && g_iEnabled_00641640)
    {
        kPosition.x = pkMessage->m_kPosition.x;
        kPosition.y = pkMessage->m_kPosition.y;
        kPosition.z = pkMessage->m_kPosition.z;
        bPosition = true;
        pkChoices = (const Choices_00641640*)pkMessage->m_pkEffects->Find(0xdc1f9f07);
    }
    const int iFight = pkMessage->m_uiFight & 0xffff;
    Fight_00642d90* pkFight = ((Fights_006440f0&)g_kObject_02bf5728).Get(iFight);
    const int iTarget = pkFight->m_iTarget;
    const int iFirst = pkFight->m_iFirst;
    const int iMembers = pkFight->m_iMembers;
    float fSpeed = 0.14f;
    float fTime = -1.0f;
    bool bLoop = false;
    if ((short)(pkFight->m_usAttacker & 0xff) < 0x44)
    {
        Layers_006445c0* pkLayers = (Layers_006445c0*)this;
        const Hit_006416a0* pkHit =
            FindCurrentSubItem(pkLayers->GetCell((const int*)&pkFight->m_s0c), pkMessage->m_iWhat);
        fSpeed = pkHit->m_fSpeed;
        bLoop = pkHit->m_bLoop;
        fTime = pkHit->m_fTime;
    }
    Page_006416a0& kPage = m_akPages[iTarget & 0xff];
    if (iMembers > 0)
    {
        for (int i = 0; i < iMembers; ++i)
        {
            Handle_006416a0 kMember = kPage.m_akMembers[iFirst + i];
            if (pkChoices != 0 && i == 0)
            {
                if (!bPosition)
                    GetPosition(&kMember, &kPosition, 0.0f);
                ((Effects_00641640*)this)->PlayRandom(pkChoices, fSpeed, (int)&kPage, (int)&kPosition, bLoop);
            }
            ((Combat_00641bb0*)this)->Attack((const Coord_00641bb0&)kMember);
        }
    }
    else if (pkChoices != 0)
    {
        if (!bPosition)
        {
            const Vec2_006416a0& kCentre = kPage.m_kPosition;
            kPosition = Vec3_006416a0(kCentre.x, kCentre.y, 0.0f);
            kPosition.z = GetHeight(&kPage, &kCentre);
        }
        ((Effects_00641640*)this)->PlayRandom(pkChoices, fSpeed, (int)&kPage, (int)&kPosition, bLoop);
    }
    kPage.m_iMembers -= iMembers;
    if (kPage.m_iMembers < 0)
        kPage.m_iMembers = 0;
    if (fTime >= 0.0f)
        MoveAll(fTime);
    ((Fights_006440f0&)g_kObject_02bf5728).Release(iFight);
}
