// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: the call that finds a named unit is declared with the place for its result as the first argument, which is what a struct returned by value becomes; that place is also used for the point in the other branch.
// Starts a unit on a path of points: the unit that a message names, or the one that stands at the first point, which is left out then. While events are held back it queues itself.

// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_00620b60;
// src: GUESS (confidence: low)
struct Call_006203c0
{
    HandlerSet_00620b60* m_pObject;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void (HandlerSet_00620b60::*m_pfnMethod)(int);
};
// src: GUESS (confidence: low)
struct Block_0061dc80;
// src: GUESS (confidence: low)
struct Vector4_0061dc80;
// src: GUESS (confidence: low)
class CommandBuffer_0061dc80
{
public:
    // src: GUESS (confidence: low) [0x0061dc80]
    void Add(const Block_0061dc80& kBlock, const Vector4_0061dc80& kVector, int iKind);

    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2_005105a0
{
    // src: GUESS (confidence: low)
    Vec2_005105a0(float fX, float fY) : x(fX), y(fY) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_006203c0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Body_006203c0;
// src: GUESS (confidence: low)
struct Unit_006203c0
{
    int m_iNext;  // src: GUESS (confidence: low)
    unsigned int m_uiOther : 31;  // src: GUESS (confidence: low)
    unsigned int m_bInUse : 1;  // src: GUESS (confidence: low)
    char m_ac008[0x33c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Units_006203c0
{
    // src: GUESS (confidence: low)
    bool IsUsed(unsigned int ui) const { return ui < m_uiCount && !IsFree(ui); }
    // src: GUESS (confidence: low)
    bool IsFree(unsigned int ui) const { return !m_pkUnits[ui].m_bInUse; }

    Unit_006203c0* m_pkUnits;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Screen_0061d580;
// src: GUESS (confidence: low) [0x02bf4b78]
extern Screen_0061d580 g_kObject_02bf4b78;
// src: GUESS (confidence: low)
struct Handle_0061ab10
{
    // src: GUESS (confidence: low)
    Handle_0061ab10() : m_pkOwner(&g_kObject_02bf4b78), m_iEntry(-1) {}
    // src: GUESS (confidence: low)
    Handle_0061ab10(const Handle_0061ab10& k) : m_pkOwner(k.m_pkOwner), m_iEntry(k.m_iEntry) {}
    // src: GUESS (confidence: low)
    Handle_0061ab10& operator=(const Handle_0061ab10& k)
    {
        if (this != &k)
        {
            m_iEntry = k.m_iEntry;
            m_pkOwner = k.m_pkOwner;
        }
        return *this;
    }

    Screen_0061d580* m_pkOwner;  // src: GUESS (confidence: low)
    unsigned int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_006203c0
{
    // src: GUESS (confidence: low)
    __forceinline int GetMajor() const { return m_iMajor; }
    int m_i00;  // src: GUESS (confidence: low)
    int m_iMinor;  // src: GUESS (confidence: low)
    int m_iMajor;  // src: GUESS (confidence: low)
    int m_ai0c[3];  // src: GUESS (confidence: low)
    Vec3_006203c0 m_akPoints[65];  // src: GUESS (confidence: low)
    int m_iPoints;  // src: GUESS (confidence: low)
    float m_f328;  // src: GUESS (confidence: low)
    float m_f32c;  // src: GUESS (confidence: low)
    float m_f330;  // src: GUESS (confidence: low)
    float m_f334;  // src: GUESS (confidence: low)
    float m_f338;  // src: GUESS (confidence: low)
    float m_f33c;  // src: GUESS (confidence: low)
    float m_f340;  // src: GUESS (confidence: low)
    int m_i344;  // src: GUESS (confidence: low)
    int m_i348;  // src: GUESS (confidence: low)
};
// Room for a handle that a call fills in, or for a point.
// src: GUESS (confidence: low)
struct HandlePlace_0061e950
{
    // src: GUESS (confidence: low)
    union
    {
        int m_ai00[2];  // src: GUESS (confidence: low)
        float m_af00[2];  // src: GUESS (confidence: low)
    };
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x006203c0]
    void OnEvent_006203c0(int iMessage);
    // src: GUESS (confidence: low) [0x00619bb0]
    Handle_0061ab10* FindHandle(HandlePlace_0061e950* pkOut, int iMajor, int iMinor);
    // src: GUESS (confidence: low) [0x0061d5b0]
    Handle_0061ab10 FindNear(const Vec2_005105a0& kPoint);

private:
    // src: GUESS (confidence: low) [0x0061ff20]
    void StartPath(Body_006203c0* pkBody, int iPoints, float fA, float fB, float fC, float fD, float fE, float fF,
                   float fG, const Vec3_006203c0* pkPoints, int iKind, bool bFlag, int iId);

    char m_ac000[0xd0];  // src: GUESS (confidence: low)
    Units_006203c0 m_kUnits;  // src: GUESS (confidence: low)
    char m_ac0d8[0x40];  // src: GUESS (confidence: low)
    CommandBuffer_0061dc80 m_kQueue;  // src: GUESS (confidence: low)
    unsigned char m_ucFlags;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006203c0]
void HandlerSet_00620b60::OnEvent_006203c0(int iMessage)
{
    if (m_ucFlags & 1)
    {
        Call_006203c0 kCall;
        kCall.m_pfnMethod = &HandlerSet_00620b60::OnEvent_006203c0;
        kCall.m_pObject = this;
        m_kQueue.Add(*(const Block_0061dc80*)iMessage, (const Vector4_0061dc80&)kCall, 0);
        return;
    }
    const Message_006203c0* pMessage = (const Message_006203c0*)iMessage;
    Handle_0061ab10 kHandle;
    const int& iMajor = pMessage->m_iMajor;
    int iFirst = 0;
    int iPoints;
    HandlePlace_0061e950 kPlace;
    if (pMessage->GetMajor() == -1)
    {
        kPlace.m_af00[0] = pMessage->m_akPoints[0].x;
        kPlace.m_af00[1] = pMessage->m_akPoints[0].y;
        kHandle = FindNear((const Vec2_005105a0&)kPlace);
        iFirst = 1;
        iPoints = pMessage->m_iPoints - 1;
    }
    else
    {
        iPoints = pMessage->m_iPoints;
        kHandle = *FindHandle(&kPlace, iMajor, pMessage->m_iMinor);
    }
    const unsigned int& uiEntry = kHandle.m_iEntry;
    if (m_kUnits.IsUsed(uiEntry))
    {
        StartPath((Body_006203c0*)m_kUnits.m_pkUnits[uiEntry].m_ac008, iPoints, pMessage->m_f328, pMessage->m_f340,
            pMessage->m_f32c, pMessage->m_f330, pMessage->m_f334, pMessage->m_f338, pMessage->m_f33c,
            &pMessage->m_akPoints[iFirst], pMessage->m_i348, pMessage->m_i344 != 0, pMessage->m_i00);
    }
}
