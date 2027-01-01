// c5d-cflags: -/EHsc -/GL
// Sends the renderer the formation that a message names, or the one that the unit it names stands in; while events are
// held back, puts this off.
#include <string.h>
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
struct Call_0061f520
{
    HandlerSet_00620b60* m_pObject;  // src: GUESS (confidence: low)
    void (HandlerSet_00620b60::*m_pfnMethod)(int);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Screen_0061d580;
// src: GUESS (confidence: low) [0x02bf4b78]
extern Screen_0061d580 g_kObject_02bf4b78;
// src: GUESS (confidence: low)
struct Handle_0061f520
{
    // src: GUESS (confidence: low)
    Handle_0061f520() : m_pkOwner(&g_kObject_02bf4b78), m_iEntry(-1) {}
    // src: GUESS (confidence: low)
    Handle_0061f520(const Handle_0061f520& k) : m_pkOwner(k.m_pkOwner), m_iEntry(k.m_iEntry) {}
    // src: GUESS (confidence: low)
    __forceinline Handle_0061f520& operator=(const Handle_0061f520& k)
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
struct UnitState_0061f520
{
    char m_ac000[0x300];  // src: GUESS (confidence: low)
    unsigned int m_uiFormation;  // src: GUESS (confidence: low)
    unsigned int m_ui304;  // src: GUESS (confidence: low)
    char m_ac308[0x34];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_0061f520
{
    int m_iNext;  // src: GUESS (confidence: low)
    unsigned int m_uiOther : 31;  // src: GUESS (confidence: low)
    unsigned int m_bInUse : 1;  // src: GUESS (confidence: low)
    UnitState_0061f520 m_kState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EntryArray_0061f520
{
    // src: GUESS (confidence: low)
    UnitState_0061f520& Get(unsigned int ui) const { return m_pkEntries[ui].m_kState; }

    char m_ac00[8];  // src: GUESS (confidence: low)
    Entry_0061f520* m_pkEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem68_006afdb0
{
    int m_ai00[15];  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
    int m_i40;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Info_0075f080;
// src: GUESS (confidence: low)
class Table_006afdb0
{
public:
    // src: GUESS (confidence: low) [0x00616090]
    Elem68_006afdb0* FindOrFirst(int iId);
};
// src: GUESS (confidence: low)
struct Entry_0075f080;
// src: GUESS (confidence: low)
class Registry_0075f080 : public Table_006afdb0
{
public:
    // src: GUESS (confidence: low) [0x00616110]
    Entry_0075f080* GetEntry(const char* szName) const;
    // src: GUESS (confidence: low) [0x006160d0]
    Info_0075f080* GetInfo(int iId) const;
};
// src: GUESS (confidence: low)
class Registry_007ad790 : public Registry_0075f080
{
};
// src: GUESS (confidence: low) [0x00a33f80]
extern Registry_007ad790 g_kFormations_007ad790;
// src: GUESS (confidence: low)
struct MessageBody1f_0061f170
{
    int m_iValue;  // src: GUESS (confidence: low)
    char m_szName[0x20];  // src: GUESS (confidence: low)
    Elem68_006afdb0 m_kFormation;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MessageQueue_007d2800
{
public:
    // src: GUESS (confidence: low) [0x0061f170]
    MessageBody1f_0061f170* PushMessage1f();
    char m_ac00[0x28];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageHandlers_02894a00
{
    int m_iActive;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02894a00]
extern MessageHandlers_02894a00 g_kMessageHandlers_02894a00;
// src: GUESS (confidence: low)
class MessageQueue_005d9d50;
// src: GUESS (confidence: low) [0x02895008]
extern MessageQueue_005d9d50 g_msgQueues_02895008[];
// src: GUESS (confidence: low)
struct Message_0061f520
{
    char m_szFormation[0x20];  // src: GUESS (confidence: low)
    int m_iMajor;  // src: GUESS (confidence: low)
    int m_iMinor;  // src: GUESS (confidence: low)
    int m_iFormation;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x0061f520]
    void OnEvent_0061f520(int iMessage);
private:
    // src: GUESS (confidence: low) [0x00619bb0]
    Handle_0061f520 GetHandle(int iMajor, int iMinor);

    char m_ac000[0xc8];  // src: GUESS (confidence: low)
    EntryArray_0061f520 m_kEntries;  // src: GUESS (confidence: low)
    char m_ac0d8[0x40];  // src: GUESS (confidence: low)
    CallQueue_0061dcf0 m_kQueue;  // src: GUESS (confidence: low)
    char m_ac119[0xf];  // src: GUESS (confidence: low)
    unsigned char m_ucFlags;  // src: GUESS (confidence: low)
};

void HandlerSet_00620b60::OnEvent_0061f520(int iMessage)
{
    if (m_ucFlags & 1)
    {
        Call_0061f520 kCall;
        kCall.m_pfnMethod = &HandlerSet_00620b60::OnEvent_0061f520;
        kCall.m_pObject = this;
        m_kQueue.Add((Message_00601f70*)iMessage, (const Call_00601f70&)kCall, 0);
    }
    else
    {
        MessageBody1f_0061f170* pkBody =
            ((MessageQueue_007d2800*)g_msgQueues_02895008)[g_kMessageHandlers_02894a00.m_iActive].PushMessage1f();
        const Message_0061f520* pkMessage = (const Message_0061f520*)iMessage;
        if (strlen(pkMessage->m_szFormation))
            pkBody->m_kFormation =
                *(const Elem68_006afdb0*)g_kFormations_007ad790.GetEntry(pkMessage->m_szFormation);
        else if (pkMessage->m_iMajor != -1)
        {
            Handle_0061f520 kHandle;
            kHandle = GetHandle(pkMessage->m_iMajor, pkMessage->m_iMinor);
            pkBody->m_kFormation =
                *g_kFormations_007ad790.FindOrFirst(m_kEntries.Get(kHandle.m_iEntry).m_uiFormation);
        }
        else
            pkBody->m_kFormation = *g_kFormations_007ad790.FindOrFirst(pkMessage->m_iFormation);
        strcpy_s(pkBody->m_szName, (const char*)g_kFormations_007ad790.GetInfo(pkBody->m_kFormation.m_iId));
        pkBody->m_iValue = pkMessage->m_iValue;
    }
}
