// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: UseNumbers only makes the compiler count more temporaries, which decides the order of the operands in an address.

// Only names for the compiler to number: it orders the operands of an address by these numbers, and the original's accessors,
// which are in line there, use up more of them than the ones in this file.
// src: GUESS (confidence: low)
__forceinline void UseNumbers_0061f990(int i)
{
    const int i0 = i, i1 = i0, i2 = i1, i3 = i2, i4 = i3, i5 = i4, i6 = i5, i7 = i6, i8 = i7, i9 = i8;
    const int j0 = i9, j1 = j0, j2 = j1, j3 = j2, j4 = j3, j5 = j4, j6 = j5, j7 = j6, j8 = j7, j9 = j8;
}
// src: GUESS (confidence: low)
__forceinline void UseManyNumbers_0061f990(int i)
{
    UseNumbers_0061f990(i);
    UseNumbers_0061f990(i);
    UseNumbers_0061f990(i);
    UseNumbers_0061f990(i);
    UseNumbers_0061f990(i);
}

// Puts the unit a message names on a hex, either on the map or at a height above it, and drops the commands it still
// had; while events are held back, puts this off.
class Message_00601f70;
struct Call_00601f70;
// src: GUESS (confidence: low)
class CallQueue_0061dcf0
{
public:
    // src: GUESS (confidence: low) [0x0061dcf0]
    void Add(Message_00601f70* pMessage, const Call_00601f70& kCall, int iKind);
};
class __single_inheritance HandlerSet_00620b60;
// src: GUESS (confidence: low)
struct Call_0061f990
{
    HandlerSet_00620b60* m_pObject;
    void (HandlerSet_00620b60::*m_pfnMethod)(int);
};
// src: GUESS (confidence: low)
class Commands_0061f7a0
{
public:
    // src: GUESS (confidence: low) [0x0061f7a0]
    void Clear();
    char m_ac0000[0x34cc];
};
// src: GUESS (confidence: low)
struct CommandsNode_0061f990
{
    unsigned int m_uiNext;
    unsigned int m_uiPrev;
    Commands_0061f7a0 m_kCommands;
};
// src: GUESS (confidence: low)
class CommandsList_0061f990
{
public:
    // src: GUESS (confidence: low) [0x00619250]
    void UnLink(unsigned int uiFrom, unsigned int uiTo);
    __forceinline void EraseOne(unsigned int ui) { const unsigned int uiNext = m_pNodes[ui].m_uiNext; UnLink(ui, uiNext); }

    unsigned int m_uiFirstFree;
    int m_iNumAllocated;
    CommandsNode_0061f990* m_pNodes;
    char m_ac0c[0x14];
};
// src: GUESS (confidence: low)
struct PoolNode_007af800
{
    unsigned int m_uiNext;
    unsigned int m_uiPrev;
    int m_iData;
};
// src: GUESS (confidence: low)
struct PooledList_007af800
{
    unsigned int m_uiFirstFree;
    int m_iNumAllocated;
    PoolNode_007af800* m_pNodes;
    int m_i0C;
    int m_i10;
    int m_iCount;
    unsigned int m_uiHead;
    unsigned int m_uiTail;

    // src: GUESS (confidence: medium) [0x007af800]
    void Erase(unsigned int uiFirst, unsigned int uiLast);
};
// The unit's list of numbers of command lists.
// src: GUESS (confidence: low)
struct Numbers_0061f990 : public PooledList_007af800
{
    __forceinline bool IsEmpty() const { return m_iCount == 0; }
    __forceinline int Front() const { return m_pNodes[m_uiHead].m_iData; }
    __forceinline void PopFront()
    {
        if (m_uiHead != 0x0fffffff)
        {
            const unsigned int uiNext = m_pNodes[m_uiHead].m_uiNext;
            Erase(m_uiHead, uiNext);
            m_uiHead = uiNext;
        }
    }
};
// src: GUESS (confidence: low)
struct UnitState_00617d20
{
    char m_ac000[0x2e4];
    float m_fAngle;
    char m_ac2e8[0x34];
    Numbers_0061f990 m_kNumbers;
};
// src: GUESS (confidence: low)
struct Entry_0061f990
{
    bool IsFree() const { return !m_bInUse; }

    int m_iNext;
    unsigned int m_uiOther : 31;
    unsigned int m_bInUse : 1;
    UnitState_00617d20 m_kState;
};
// src: GUESS (confidence: low)
struct EntryArray_0061f990
{
    bool IsUsed(unsigned int ui) const
    {
        const unsigned int uiCount = m_uiCount;
        return ui < uiCount && !m_pkEntries[ui].IsFree();
    }
    UnitState_00617d20& Get(unsigned int ui) const { return m_pkEntries[ui].m_kState; }

    char m_ac00[8];
    Entry_0061f990* m_pkEntries;
    unsigned int m_uiCount;
};
// src: GUESS (confidence: low)
struct IterEntry_00619a80
{
    int m_iMajor;
    int m_iMinor;
    int m_iValue;
};
// src: GUESS (confidence: low)
struct Iter_0061f990
{
    explicit Iter_0061f990(IterEntry_00619a80* p) : m_p(p) {}
    bool operator!=(const Iter_0061f990& o) const { return m_p != o.m_p; }
    IterEntry_00619a80* m_p;
};
// src: GUESS (confidence: low)
struct Handle_0061f990
{
    Handle_0061f990(int iOwner, unsigned int uiEntry) : m_iOwner(iOwner), m_uiEntry(uiEntry) {}
    Handle_0061f990(const Handle_0061f990& k) : m_iOwner(k.m_iOwner), m_uiEntry(k.m_uiEntry) {}
    int m_iOwner;
    unsigned int m_uiEntry;
};
// src: GUESS (confidence: low)
struct Vec2_0061f990
{
    __forceinline Vec2_0061f990() {}
    __forceinline Vec2_0061f990(const Vec2_0061f990& k) : m_fX(k.m_fX), m_fY(k.m_fY) {}
    __forceinline Vec2_0061f990& operator=(const Vec2_0061f990& k) { m_fX = k.m_fX; m_fY = k.m_fY; return *this; }
    float m_fX;
    float m_fY;
};
// src: GUESS (confidence: low)
struct Vec3_0061f990
{
    __forceinline Vec3_0061f990() {}
    __forceinline Vec3_0061f990(float fX, float fY, float fZ) : m_fX(fX), m_fY(fY), m_fZ(fZ) {}
    float m_fX;
    float m_fY;
    float m_fZ;
};
// src: GUESS (confidence: low)
struct Vec4_0061f990
{
    __forceinline Vec4_0061f990(const Vec3_0061f990& k) : m_fX(k.m_fX), m_fY(k.m_fY), m_fZ(k.m_fZ), m_fW(1.0f) {}
    float m_fX;
    float m_fY;
    float m_fZ;
    float m_fW;
};
// src: GUESS (confidence: low)
struct Hex_0061f990
{
    int m_iX;
    int m_iY;
    int m_iZ;
};
// src: GUESS (confidence: low)
class Projector_0061f990
{
public:
    // src: GUESS (confidence: low) [0x0050cf50]
    Vec2_0061f990 Project(const Vec4_0061f990& kPlace);
    __forceinline Vec2_0061f990 GetPlace(const Hex_0061f990& kHex)
    {
        const Vec4_0061f990 kFrom(Vec3_0061f990((float)kHex.m_iX, (float)kHex.m_iY, (float)kHex.m_iZ));
        return Project(kFrom);
    }
};
// src: GUESS (confidence: low)
struct PlaceAt_0061f990
{
    __forceinline PlaceAt_0061f990() : m_iItem(-1) {}
    Vec3_0061f990 m_kAt;
    float m_fAngle;
    float m_f10;
    float m_f14;
    int m_iItem;
};
// src: GUESS (confidence: low)
struct Place_0061f990
{
    __forceinline Place_0061f990() : m_iItem(-1), m_bTurnItems(true) {}
    Vec2_0061f990 m_kAt;
    float m_fAngle;
    int m_iItem;
    bool m_bTurnItems;
};
// src: GUESS (confidence: low)
struct Message_0061f990
{
    int m_i00;
    int m_iMinor;
    int m_iMajor;
    int m_ai0c[3];
    Hex_0061f990 m_kHex;
    int m_iHeight;
    bool m_bInAir : 1;
};
struct Event_0061f6f0;
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x0061f990]
    void OnEvent_0061f990(int iMessage);
    // src: GUESS (confidence: low) [0x0061f6f0]
    void PassOn(const Event_0061f6f0* pkEvent);
    // src: GUESS (confidence: low) [0x00617b90]
    float GetHeight(int iKind);
    // src: GUESS (confidence: low) [0x0061a4a0]
    __declspec(noalias) void PlaceAt(Handle_0061f990 kHandle, const PlaceAt_0061f990& kPlace);
    // src: GUESS (confidence: low) [0x0061a050]
    void Place(Handle_0061f990 kHandle, const Place_0061f990& kPlace);
    // src: GUESS (confidence: low) [0x0061b120]
    void UpdateLevel(UnitState_00617d20* pkState);
    // src: GUESS (confidence: low) [0x0061b270]
    void TracePosition(UnitState_00617d20* pkState);
    // src: GUESS (confidence: low) [0x0061b300]
    void TraceSelected(UnitState_00617d20* pkState, bool bNow);
private:
    // src: GUESS (confidence: low) [0x00619a80]
    Iter_0061f990 FindEntry(int iMajor, int iMinor);
    __forceinline Handle_0061f990 GetHandle(int iMajor, int iMinor)
    {
        Iter_0061f990 it = FindEntry(iMajor, iMinor);
        if (it != Iter_0061f990(m_pkEnd))
            return Handle_0061f990(m_iOwner, it.m_p->m_iValue);
        return Handle_0061f990(m_iOwner, 0xffffffff);
    }
    char m_ac000[0xc8];
    EntryArray_0061f990 m_kEntries;
    char m_ac0d8[0x18];
    IterEntry_00619a80* m_pkEnd;
    int m_i0f4;
    CommandsList_0061f990 m_kCommands;
    CallQueue_0061dcf0 m_kQueue;
    char m_ac119[0xf];
    unsigned char m_ucFlags;
    char m_ac129[3];
    Projector_0061f990* m_pkProjector;
    char m_ac130[0x1d0];
    int m_iOwner;
};

void HandlerSet_00620b60::OnEvent_0061f990(int iMessage)
{
    UseManyNumbers_0061f990(0);
    UseManyNumbers_0061f990(0);
    UseManyNumbers_0061f990(0);
    if (m_ucFlags & 1)
    {
        Call_0061f990 kCall;
        kCall.m_pfnMethod = &HandlerSet_00620b60::OnEvent_0061f990;
        kCall.m_pObject = this;
        m_kQueue.Add((Message_00601f70*)iMessage, (const Call_00601f70&)kCall, 0);
    }
    else
    {
        const Message_0061f990* pkMessage = (const Message_0061f990*)iMessage;
        const Handle_0061f990& kHandle = GetHandle(pkMessage->m_iMajor, pkMessage->m_iMinor);
        if (m_kEntries.IsUsed(kHandle.m_uiEntry))
        {
            UnitState_00617d20& kState = m_kEntries.Get(kHandle.m_uiEntry);
            if (kState.m_kNumbers.m_iCount != 0)
            {
                PassOn((const Event_0061f6f0*)&kState);
                int iLeft = kState.m_kNumbers.m_iCount;
                while (iLeft != 0)
                {
                    const unsigned int uiCommands = kState.m_kNumbers.Front();
                    m_kCommands.m_pNodes[uiCommands].m_kCommands.Clear();
                    m_kCommands.EraseOne(uiCommands);
                    kState.m_kNumbers.PopFront();
                    iLeft = kState.m_kNumbers.m_iCount;
                }
            }
            if (pkMessage->m_bInAir)
            {
                const Vec2_0061f990 kAt = m_pkProjector->GetPlace(pkMessage->m_kHex);
                PlaceAt_0061f990 kPlace;
                const float fHeight = GetHeight(pkMessage->m_iHeight);
                kPlace.m_kAt.m_fX = kAt.m_fX;
                kPlace.m_kAt.m_fY = kAt.m_fY;
                kPlace.m_kAt.m_fZ = fHeight;
                kPlace.m_fAngle = kState.m_fAngle;
                kPlace.m_f14 = 0.0f;
                kPlace.m_f10 = 0.0f;
                PlaceAt(kHandle, kPlace);
            }
            else
            {
                const Vec2_0061f990 kAt = m_pkProjector->GetPlace(pkMessage->m_kHex);
                Place_0061f990 kPlace;
                kPlace.m_kAt = kAt;
                kPlace.m_fAngle = kState.m_fAngle;
                Place(kHandle, kPlace);
            }
            UpdateLevel(&kState);
            TracePosition(&kState);
            TraceSelected(&kState, true);
        }
    }
}
