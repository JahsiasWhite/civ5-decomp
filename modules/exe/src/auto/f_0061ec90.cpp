// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: SetFormation is declared noalias: the original's store order shows the compiler knew that the call writes
// to nothing else.
// Gives the unit a message names another formation, when it is not in that one yet or the message insists;
// while events are held back, puts this off.
// Message and call as the queue of held back events takes them.
// src: GUESS (confidence: low)
class Message_00601f70;
// src: GUESS (confidence: low)
struct Call_00601f70;
// src: GUESS (confidence: low)
class CallQueue_0061dcf0
{
public:
    // src: GUESS (confidence: low) [0x0061dcf0]
    void Add(Message_00601f70* pMessage, const Call_00601f70& kCall, int iKind);
};
// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_00620b60;
// src: GUESS (confidence: low)
struct Call_0061ec90
{
    HandlerSet_00620b60* m_pObject;  // src: GUESS (confidence: low)
    void (HandlerSet_00620b60::*m_pfnMethod)(int);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Screen_0061d580;
// src: GUESS (confidence: low) [0x02bf4b78]
extern Screen_0061d580 g_kObject_02bf4b78;
// src: GUESS (confidence: low)
struct Handle_0061ec90
{
    // src: GUESS (confidence: low)
    Handle_0061ec90() : m_pkOwner(&g_kObject_02bf4b78), m_iEntry(-1) {}
    // src: GUESS (confidence: low)
    Handle_0061ec90(const Handle_0061ec90& k) : m_pkOwner(k.m_pkOwner), m_iEntry(k.m_iEntry) {}
    // src: GUESS (confidence: low)
    __forceinline Handle_0061ec90& operator=(const Handle_0061ec90& k)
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
// src: GUESS (confidence: low)
struct UnitState_0061ec90
{
    char m_ac000[0x300];  // src: GUESS (confidence: low)
    unsigned int m_uiFormation;  // src: GUESS (confidence: low)
    unsigned int m_ui304;  // src: GUESS (confidence: low)
    char m_ac308[0x34];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_0061ec90
{
    // src: GUESS (confidence: low)
    bool IsFree() const { return !m_bInUse; }

    int m_iNext;  // src: GUESS (confidence: low)
    unsigned int m_uiOther : 31;  // src: GUESS (confidence: low)
    unsigned int m_bInUse : 1;  // src: GUESS (confidence: low)
    UnitState_0061ec90 m_kState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EntryArray_0061ec90
{
    // src: GUESS (confidence: low)
    bool IsUsed(unsigned int ui) const
    {
        const unsigned int uiCount = m_uiCount;
        return ui < uiCount && !m_pkEntries[ui].IsFree();
    }
    // src: GUESS (confidence: low)
    UnitState_0061ec90& Get(unsigned int ui) const { return m_pkEntries[ui].m_kState; }

    char m_ac00[8];  // src: GUESS (confidence: low)
    Entry_0061ec90* m_pkEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Change_0061ec90
{
    unsigned int m_uiFormation;  // src: GUESS (confidence: low)
    unsigned int m_ui04;  // src: GUESS (confidence: low)
    bool m_bTurnItems;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Change_0061ec90(unsigned int a, unsigned int b) : m_uiFormation(a), m_ui04(b) {}
};
// src: GUESS (confidence: low)
struct Message_0061ec90
{
    int m_iMajor;  // src: GUESS (confidence: low)
    int m_iMinor;  // src: GUESS (confidence: low)
    char m_szFormation[0x20];  // src: GUESS (confidence: low)
    bool m_bAlways;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Registry_007ad790
{
public:
    // src: GUESS (confidence: low) [0x00615d30]
    unsigned int GetKey(const char* szName);
};
// src: GUESS (confidence: low) [0x00a33f80]
extern Registry_007ad790 g_kFormations_007ad790;
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x0061ec90]
    void OnEvent_0061ec90(int iMessage);
private:
    // src: GUESS (confidence: low) [0x00619bb0]
    Handle_0061ec90 GetHandle(int iMajor, int iMinor);
    // src: GUESS (confidence: low) [0x0061add0]
    __declspec(noalias) void SetFormation(Handle_0061ec90 kHandle, const Change_0061ec90& kChange);

    char m_ac000[0xc8];  // src: GUESS (confidence: low)
    EntryArray_0061ec90 m_kEntries;  // src: GUESS (confidence: low)
    char m_ac0d8[0x40];  // src: GUESS (confidence: low)
    CallQueue_0061dcf0 m_kQueue;  // src: GUESS (confidence: low)
    char m_ac119[0xf];  // src: GUESS (confidence: low)
    unsigned char m_ucFlags;  // src: GUESS (confidence: low)
};

void HandlerSet_00620b60::OnEvent_0061ec90(int iMessage)
{
    if (m_ucFlags & 1)
    {
        Call_0061ec90 kCall;
        kCall.m_pfnMethod = &HandlerSet_00620b60::OnEvent_0061ec90;
        kCall.m_pObject = this;
        m_kQueue.Add((Message_00601f70*)iMessage, (const Call_00601f70&)kCall, 0);
    }
    else
    {
        const Message_0061ec90* pkMessage = (const Message_0061ec90*)iMessage;
        Handle_0061ec90 kHandle;
        if (pkMessage->m_iMajor != -1)
        {
            kHandle = GetHandle(pkMessage->m_iMajor, pkMessage->m_iMinor);
            if (m_kEntries.IsUsed(kHandle.m_iEntry))
            {
                const unsigned int uiFormation = g_kFormations_007ad790.GetKey(pkMessage->m_szFormation);
                const UnitState_0061ec90& kState = m_kEntries.Get(kHandle.m_iEntry);
                if (kState.m_uiFormation != uiFormation || pkMessage->m_bAlways)
                {
                    Change_0061ec90 kChange(uiFormation, kState.m_ui304);
                    SetFormation(kHandle, kChange);
                }
            }
        }
    }
}
