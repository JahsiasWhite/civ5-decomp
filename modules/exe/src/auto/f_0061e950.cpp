// c5d-cflags: -/EHsc -/GL
// Shows or hides the unit a message names, or the one that stands where the message says.
// c5d-review: noalias on SetVisible: the change is filled in before the object goes into its register; SetVisible only
// reads the change. The two calls that find the unit are declared with the place for their result as the first
// argument, which is what a struct returned by value becomes; both use the same place.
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
    void Add(Message_00601f70* pMessage, const Call_00601f70& kCall, int iUnknown);
};

// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_00620b60;

// src: GUESS (confidence: low)
struct Call_0061e950
{
    HandlerSet_00620b60* m_pObject;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void (HandlerSet_00620b60::*m_pfnMethod)(int);
};

// src: GUESS (confidence: low)
struct Entry_0061e950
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
struct EntryArray_0061e950
{
    // src: GUESS (confidence: low)
    bool IsUsed(unsigned int ui) const
    {
        const unsigned int uiCount = m_uiCount;
        return ui < uiCount && !m_pkEntries[ui].IsFree();
    }

    char m_ac00[8];  // src: GUESS (confidence: low)
    Entry_0061e950* m_pkEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct IterEntry_00619a80;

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

    // src: GUESS (confidence: low)
    __forceinline unsigned int GetEntry() const { return m_iEntry; }
    unsigned int m_iEntry;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Position_0061da50
{
    // src: GUESS (confidence: low)
    Position_0061da50(const int& iX, const int& iY) : m_sX((short)iX), m_sY((short)iY) {}
    // src: GUESS (confidence: low)
    Position_0061da50(const Position_0061da50& k) : m_sX(k.m_sX), m_sY(k.m_sY) {}

    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Change_0061ab10
{
    bool m_bVisible;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Message_0061e950
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iMinor;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    __forceinline int GetMajor() const { return m_iMajor; }
    int m_iMajor;  // src: GUESS (confidence: low)
    int m_ai0c[3];  // src: GUESS (confidence: low)
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    bool m_bVisible;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
};

// Room for a handle that a call fills in.
// src: GUESS (confidence: low)
struct HandlePlace_0061e950
{
    int m_ai00[2];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x0061e950]
    void OnEvent_0061e950(int iMessage);

    // src: GUESS (confidence: low) [0x0061da50]
    Handle_0061ab10* FindHandleAt(HandlePlace_0061e950* pkOut, Position_0061da50 kPosition);
    // src: GUESS (confidence: low) [0x00619bb0]
    Handle_0061ab10* FindHandle(HandlePlace_0061e950* pkOut, int iMajor, int iMinor);
    // src: GUESS (confidence: low) [0x0061ab10]
    __declspec(noalias) void SetVisible(Handle_0061ab10 kHandle, const Change_0061ab10* pkChange);

private:
    char m_ac000[0xc8];  // src: GUESS (confidence: low)
    EntryArray_0061e950 m_kEntries;  // src: GUESS (confidence: low)
    char m_ac0d8[0x18];  // src: GUESS (confidence: low)
    IterEntry_00619a80* m_pkEnd;  // src: GUESS (confidence: low)
    char m_ac0f4[0x24];  // src: GUESS (confidence: low)
    CallQueue_0061dcf0 m_kQueue;  // src: GUESS (confidence: low)
    char m_ac119[0xf];  // src: GUESS (confidence: low)
    unsigned char m_ucFlags;  // src: GUESS (confidence: low)
    char m_ac129[0x1d7];  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
};

void HandlerSet_00620b60::OnEvent_0061e950(int iMessage)
{
    if (m_ucFlags & 1)
    {
        Call_0061e950 kCall;
        kCall.m_pfnMethod = &HandlerSet_00620b60::OnEvent_0061e950;
        kCall.m_pObject = this;
        m_kQueue.Add((Message_00601f70*)iMessage, (const Call_00601f70&)kCall, 0);
    }
    else
    {
        const Message_0061e950* pMessage = (const Message_0061e950*)iMessage;
        Handle_0061ab10 kHandle;
        HandlePlace_0061e950 kPlace;
        const Handle_0061ab10* pkFound;
        const int& iMajor = pMessage->m_iMajor;
        if (pMessage->GetMajor() == -1)
            pkFound = FindHandleAt(&kPlace, Position_0061da50(pMessage->m_iX, pMessage->m_iY));
        else
            pkFound = FindHandle(&kPlace, iMajor, pMessage->m_iMinor);
        kHandle = *pkFound;
        if (m_kEntries.IsUsed(kHandle.m_iEntry))
        {
            Change_0061ab10 kChange;
            kChange.m_bVisible = pMessage->m_bVisible;
            kChange.m_fTime = pMessage->m_fTime;
            SetVisible(kHandle, &kChange);
        }
    }
}
