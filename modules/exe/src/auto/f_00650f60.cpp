// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// A state machine that is watched: writes to the trace that it starts and ends a move from one state to another,
// and all the states when it is asked for them.

#include <string.h>
#include <vector>

// src: GUESS (confidence: low)
class Field214Holder_008fd9d0
{
public:
    // src: GUESS (confidence: low) [0x008634e0]
    int GetField214() const;
};
// src: GUESS (confidence: low)
class Item_00901af0
{
public:
    char m_ac00[0x38];  // src: GUESS (confidence: low)
    Field214Holder_008fd9d0* m_pInfo;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HasId_00901af0
{
    int m_id;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef std::vector<Item_00901af0*>::iterator ItemIter_00901af0;
// src: GUESS (confidence: low) [0x008678b0]
ItemIter_00901af0 FindById_00901af0(ItemIter_00901af0 first, ItemIter_00901af0 last, HasId_00901af0 pred);
// src: GUESS (confidence: low)
class States_00650f60
{
public:
    // src: GUESS (confidence: low)
    __forceinline Item_00901af0* Find(int iId)
    {
        HasId_00901af0 kPred = {iId};
        ItemIter_00901af0 it;
        it = FindById_00901af0(m_kStates.begin(), m_kStates.end(), kPred);
        return it != m_kStates.end() ? *it : 0;
    }
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual void V03();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V05();
    // src: GUESS (confidence: low)
    virtual void V06();
    // src: GUESS (confidence: low)
    virtual void V07();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void V09();
    // src: GUESS (confidence: low)
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual void V11();
    // src: GUESS (confidence: low)
    virtual void V12();
    // src: GUESS (confidence: low)
    virtual void V13();
    // src: GUESS (confidence: low)
    virtual void V14();
    // src: GUESS (confidence: low)
    virtual const void* GetData();
    // src: GUESS (confidence: low)
    virtual unsigned int GetDataSize();

    char m_ac04[0x10];  // src: GUESS (confidence: low)
    std::vector<Item_00901af0*> m_kStates;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Source_0085a2c0;
// src: GUESS (confidence: low)
class Owner_0085a2c0
{
public:
    // src: GUESS (confidence: low) [0x0085a2c0]
    void Handle(int iUnused, const Source_0085a2c0* pSource, int iUnused2);
};
// src: GUESS (confidence: low)
class Parser_0085afe0
{
public:
    // src: GUESS (confidence: low) [0x0085afe0]
    void Begin(int iA, int iKind, int iValue);
};
// src: GUESS (confidence: low)
class Watch_00650f60
{
public:
    // src: GUESS (confidence: low) [0x00859e80]
    bool IsOn_00859e80() const;
};
// src: GUESS (confidence: low) [0x00b1ffb8]
extern char g_byte_00c8eff8;
// src: GUESS (confidence: low) [0x00650e40]
void* AllocTrace_00650e40();
// src: GUESS (confidence: low) [0x00650ea0]
void* AllocTrace_00650ea0();
// src: GUESS (confidence: low) [0x00650f00]
void* AllocTrace_00650f00();
// src: GUESS (confidence: low)
struct Values_00650f60
{
    int m_ai00[9];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TraceStart_00650f60
{
    int m_iState;  // src: GUESS (confidence: low)
    int m_iMove;  // src: GUESS (confidence: low)
    int m_iName;  // src: GUESS (confidence: low)
    int m_iFrom;  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
    Values_00650f60 m_kValues;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TraceEnd_00650f60
{
    int m_iMove;  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
    int m_iFrom;  // src: GUESS (confidence: low)
    int m_iName;  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TraceStates_00650f60
{
    char m_ac000[0x180];  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class StateMachine_00650f60
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual void V03();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V05();
    // src: GUESS (confidence: low)
    virtual void V06();
    // src: GUESS (confidence: low)
    virtual void V07();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void V09();
    // src: GUESS (confidence: low)
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual States_00650f60* GetStates();
    // src: GUESS (confidence: low) [0x00650f60]
    void OnStart_00650f60(int iMove, Item_00901af0* pkFrom, int iState);
    // src: GUESS (confidence: low) [0x00651020]
    void OnEnd_00651020(int iMove, Item_00901af0* pkFrom, int iState);
    // src: GUESS (confidence: low) [0x006510c0]
    void OnAsked_006510c0(const int* piId);

private:
    Values_00650f60 m_kValues;  // src: GUESS (confidence: low)
    char m_ac28[0x38];  // src: GUESS (confidence: low)
    Watch_00650f60 m_kWatch;  // src: GUESS (confidence: low)
    char m_ac61[0x57];  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
};

void StateMachine_00650f60::OnStart_00650f60(int iMove, Item_00901af0* pkFrom, int iState)
{
    ((Owner_0085a2c0*)this)->Handle(iMove, (const Source_0085a2c0*)pkFrom, iState);
    if (m_kWatch.IsOn_00859e80() && g_byte_00c8eff8)
    {
        TraceStart_00650f60* pkTrace = (TraceStart_00650f60*)AllocTrace_00650e40();
        pkTrace->m_iState = iState;
        pkTrace->m_iName = GetStates()->Find(iState)->m_pInfo->GetField214();
        pkTrace->m_iMove = iMove;
        pkTrace->m_iFrom = pkFrom->m_pInfo->GetField214();
        pkTrace->m_iOwner = m_iOwner;
        pkTrace->m_iId = m_iId;
        pkTrace->m_kValues = m_kValues;
    }
}

void StateMachine_00650f60::OnEnd_00651020(int iMove, Item_00901af0* pkFrom, int iState)
{
    ((Parser_0085afe0*)this)->Begin(iMove, (int)pkFrom, iState);
    if (m_kWatch.IsOn_00859e80() && g_byte_00c8eff8)
    {
        TraceEnd_00650f60* pkTrace = (TraceEnd_00650f60*)AllocTrace_00650ea0();
        pkTrace->m_iMove = iMove;
        pkTrace->m_iFrom = pkFrom->m_pInfo->GetField214();
        pkTrace->m_iState = iState;
        pkTrace->m_iName = GetStates()->Find(iState)->m_pInfo->GetField214();
        pkTrace->m_iOwner = m_iOwner;
        pkTrace->m_iId = m_iId;
    }
}

void StateMachine_00650f60::OnAsked_006510c0(const int* piId)
{
    if (*piId == m_iId)
    {
        const void* pData = GetStates()->GetData();
        TraceStates_00650f60* pkTrace = (TraceStates_00650f60*)AllocTrace_00650f00();
        memcpy(pkTrace, pData, GetStates()->GetDataSize());
        pkTrace->m_uiSize = GetStates()->GetDataSize();
        pkTrace->m_iOwner = m_iOwner;
        pkTrace->m_iId = m_iId;
    }
}
