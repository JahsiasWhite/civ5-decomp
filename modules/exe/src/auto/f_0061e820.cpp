// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Puts the shown unit of an event, given by its owner and number or by the plot it stands on, back at its own place
// with the angle the event names.
class Message_00601f70;
struct Call_00601f70;
class CallQueue_0061dcf0
{
public:
    // src: GUESS (confidence: low) [0x0061dcf0]
    void Add(Message_00601f70* pMessage, const Call_00601f70& kCall, int iKind);
};
class __single_inheritance HandlerSet_00620b60;
struct Call_0061e820
{
    HandlerSet_00620b60* m_pObject;  // src: GUESS (confidence: low)
    void (HandlerSet_00620b60::*m_pfnMethod)(int);  // src: GUESS (confidence: low)
};
class Screen_0061d580;
// src: GUESS (confidence: low) [0x02bf4b78]
extern Screen_0061d580 g_kObject_02bf4b78;
struct Handle_0061ab10
{
    Handle_0061ab10() : m_pkOwner(&g_kObject_02bf4b78), m_iEntry(-1) {}
    Handle_0061ab10(const Handle_0061ab10& k) : m_pkOwner(k.m_pkOwner), m_iEntry(k.m_iEntry) {}
    // src: GUESS (confidence: low)
    __forceinline Handle_0061ab10& operator=(const Handle_0061ab10& k)
    {
        if (this != &k)
        {
            m_pkOwner = k.m_pkOwner;
            m_iEntry = k.m_iEntry;
        }
        return *this;
    }
    Screen_0061d580* m_pkOwner;  // src: GUESS (confidence: low)
    unsigned int m_iEntry;  // src: GUESS (confidence: low)
};
struct Position_0061da50
{
    Position_0061da50(const int& iX, const int& iY) : m_sX((short)iX), m_sY((short)iY) {}
    Position_0061da50(const Position_0061da50& k) : m_sX(k.m_sX), m_sY(k.m_sY) {}
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2_0061e820
{
    Vec2_0061e820(float fX, float fY) : m_fX(fX), m_fY(fY) {}
    Vec2_0061e820(const Vec2_0061e820& k) : m_fX(k.m_fX), m_fY(k.m_fY) {}
    void operator=(const Vec2_0061e820& k) { m_fX = k.m_fX; m_fY = k.m_fY; }
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Place_0061e820
{
    Place_0061e820() : m_kAt(0.0f, 0.0f), m_fAngle(0.0f), m_iItem(-1), m_bTurnItems(true) {}
    Vec2_0061e820 m_kAt;  // src: GUESS (confidence: low)
    float m_fAngle;  // src: GUESS (confidence: low)
    int m_iItem;  // src: GUESS (confidence: low)
    bool m_bTurnItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct UnitState_00617d20
{
    char m_ac000[0x2d8];
    Vec2_0061e820 m_kAt;  // src: GUESS (confidence: low)
    char m_ac2e0[0x5c];
};
// src: GUESS (confidence: low)
struct Entry_0061e820
{
    // src: GUESS (confidence: low)
    bool IsFree() const { return !m_bInUse; }

    int m_iNext;  // src: GUESS (confidence: low)
    unsigned int m_uiOther : 31;  // src: GUESS (confidence: low)
    unsigned int m_bInUse : 1;  // src: GUESS (confidence: low)
    UnitState_00617d20 m_kState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EntryArray_0061e820
{
    // src: GUESS (confidence: low)
    bool IsUsed(unsigned int ui) const
    {
        const unsigned int uiCount = m_uiCount;
        return ui < uiCount && !m_pkEntries[ui].IsFree();
    }
    // src: GUESS (confidence: low)
    UnitState_00617d20& Get(unsigned int ui) const { return m_pkEntries[ui].m_kState; }

    char m_ac00[8];
    Entry_0061e820* m_pkEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_0061e820
{
    int m_i00;
    int m_iMajor;  // src: GUESS (confidence: low)
    __forceinline int GetMajor() const { return m_iMajor; }
    __forceinline int GetMinor() const { return m_iMinor; }
    int m_iMinor;  // src: GUESS (confidence: low)
    int m_ai0c[3];
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_i20;
    float m_fAngle;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x0061e820]
    void OnEvent_0061e820(int iMessage);
private:
    // src: GUESS (confidence: low) [0x0061da50]
    Handle_0061ab10 GetHandleAt(Position_0061da50 kPosition);
    // src: GUESS (confidence: low) [0x00619bb0]
    Handle_0061ab10 GetHandle(int iMajor, int iMinor);
    // src: GUESS (confidence: low) [0x0061a050]
    void Place(Handle_0061ab10 kHandle, const Place_0061e820& kPlace);
private:
    char m_ac000[0xc8];
    EntryArray_0061e820 m_kEntries;  // src: GUESS (confidence: low)
    char m_ac0d8[0x40];
    CallQueue_0061dcf0 m_kQueue;  // src: GUESS (confidence: low)
    char m_ac119[0xf];
    unsigned char m_ucFlags;  // src: GUESS (confidence: low)
};

void HandlerSet_00620b60::OnEvent_0061e820(int iMessage)
{
    if (m_ucFlags & 1)
    {
        Call_0061e820 kCall;
        kCall.m_pfnMethod = &HandlerSet_00620b60::OnEvent_0061e820;
        kCall.m_pObject = this;
        m_kQueue.Add((Message_00601f70*)iMessage, (const Call_00601f70&)kCall, 0);
    }
    else
    {
        const Message_0061e820* pkMessage = (const Message_0061e820*)iMessage;
        Handle_0061ab10 kHandle;
        const int& iMinor = pkMessage->m_iMinor;
        if (iMinor == -1)
            kHandle = GetHandleAt(Position_0061da50(pkMessage->m_iX, pkMessage->m_iY));
        else
            kHandle = GetHandle(pkMessage->GetMinor(), pkMessage->GetMajor());
        if (m_kEntries.IsUsed(kHandle.m_iEntry))
        {
            Place_0061e820 kPlace;
            const UnitState_00617d20& kState = m_kEntries.Get(kHandle.m_iEntry);
            const Vec2_0061e820 kAt = kState.m_kAt;
            kPlace.m_kAt = kAt;
            kPlace.m_fAngle = pkMessage->m_fAngle;
            Place(kHandle, kPlace);
        }
    }
}
