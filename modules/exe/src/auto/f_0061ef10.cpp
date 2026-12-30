// c5d-cflags: -/EHsc -/GL
// c5d-review: SetFormation is declared noalias: the original's store order shows the compiler knew that the call writes
// to nothing else.
// Puts the members of the unit a message names back in their places, in the formation it has; while events are held back,
// puts this off.
// Message and call as the queue of held back events takes them.
// src: GUESS (confidence: low)
struct Block_005e20b0;
// src: GUESS (confidence: low)
struct Vector4_005e20b0;
// src: GUESS (confidence: low)
class CommandBuffer_005e20b0
{
public:
    // src: GUESS (confidence: low) [0x005e20b0]
    void Add(const Block_005e20b0& kBlock, const Vector4_005e20b0& kCall, int iKind);
};

// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_00620b60;

// src: GUESS (confidence: low)
struct Call_0061ef10
{
    HandlerSet_00620b60* m_pObject;  // src: GUESS (confidence: low)
    void (HandlerSet_00620b60::*m_pfnMethod)(int);  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Entry_0061ef10
{
    // src: GUESS (confidence: low)
    bool IsFree() const { return !m_bInUse; }

    int m_iNext;  // src: GUESS (confidence: low)
    unsigned int m_uiOther : 31;  // src: GUESS (confidence: low)
    unsigned int m_bInUse : 1;  // src: GUESS (confidence: low)
    char m_ac008[0x2d8];  // src: GUESS (confidence: low)
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    char m_ac2e8[0x5c];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct EntryArray_0061ef10
{
    // src: GUESS (confidence: low)
    bool IsUsed(unsigned int ui) const
    {
        const unsigned int uiCount = m_uiCount;
        return ui < uiCount && !m_pkEntries[ui].IsFree();
    }

    char m_ac00[8];  // src: GUESS (confidence: low)
    Entry_0061ef10* m_pkEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct IterEntry_00619a80
{
    int m_iMajor;  // src: GUESS (confidence: low)
    int m_iMinor;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Iter_00619a80
{
    // src: GUESS (confidence: low)
    explicit Iter_00619a80(IterEntry_00619a80* p) : m_p(p) {}

    // src: GUESS (confidence: low)
    bool operator!=(const Iter_00619a80& o) const { return m_p != o.m_p; }

    IterEntry_00619a80* m_p;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Handle_0061ef10
{
    // src: GUESS (confidence: low)
    Handle_0061ef10(int iOwner, int iEntry) : m_iOwner(iOwner), m_iEntry(iEntry) {}
    // src: GUESS (confidence: low)
    Handle_0061ef10(const Handle_0061ef10& k) : m_iOwner(k.m_iOwner), m_iEntry(k.m_iEntry) {}

    int m_iOwner;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Message_0061ef10
{
    int m_iMinor;  // src: GUESS (confidence: low)
    int m_iMajor;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Change_0061ef10
{
    // src: GUESS (confidence: low)
    Change_0061ef10(unsigned int uiFormation, unsigned int ui04) : m_uiFormation(uiFormation), m_ui04(ui04) {}

    unsigned int m_uiFormation;  // src: GUESS (confidence: low)
    unsigned int m_ui04;  // src: GUESS (confidence: low)
    bool m_bTurnItems;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x0061ef10]
    void OnEvent_0061ef10(int iMessage);

private:
    // src: GUESS (confidence: low) [0x00619a80]
    Iter_00619a80 FindEntry(int iMajor, int iMinor);
    // src: GUESS (confidence: low) [0x0061add0]
    __declspec(noalias) void SetFormation(Handle_0061ef10 kHandle, const Change_0061ef10& kChange);

    // src: GUESS (confidence: low)
    __forceinline Handle_0061ef10 GetHandle(int iMajor, int iMinor)
    {
        Iter_00619a80 it = FindEntry(iMajor, iMinor);
        if (it != Iter_00619a80(m_pkEnd))
            return Handle_0061ef10(m_iOwner, it.m_p->m_iValue);
        return Handle_0061ef10(m_iOwner, -1);
    }

    char m_ac000[0xc8];  // src: GUESS (confidence: low)
    EntryArray_0061ef10 m_kEntries;  // src: GUESS (confidence: low)
    char m_ac0d8[0x18];  // src: GUESS (confidence: low)
    IterEntry_00619a80* m_pkEnd;  // src: GUESS (confidence: low)
    char m_ac0f4[0x24];  // src: GUESS (confidence: low)
    CommandBuffer_005e20b0 m_kQueue;  // src: GUESS (confidence: low)
    char m_ac119[0xf];  // src: GUESS (confidence: low)
    unsigned char m_ucFlags;  // src: GUESS (confidence: low)
    char m_ac129[0x1d7];  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
};

void HandlerSet_00620b60::OnEvent_0061ef10(int iMessage)
{
    if (m_ucFlags & 1)
    {
        Call_0061ef10 kCall;
        kCall.m_pfnMethod = &HandlerSet_00620b60::OnEvent_0061ef10;
        kCall.m_pObject = this;
        m_kQueue.Add(*(const Block_005e20b0*)iMessage, (const Vector4_005e20b0&)kCall, 0);
    }
    else
    {
        const Message_0061ef10* pkMessage = (const Message_0061ef10*)iMessage;
        Handle_0061ef10 kHandle = GetHandle(pkMessage->m_iMajor, pkMessage->m_iMinor);
        if (m_kEntries.IsUsed(kHandle.m_iEntry))
        {
            Change_0061ef10 kChange(0, 0);
            kChange.m_bTurnItems = true;
            SetFormation(kHandle, kChange);
        }
    }
}
