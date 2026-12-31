// c5d-cflags: -/EHsc -/GL
// One step of a state machine: draws a new random number, moves on to the next state and lets the state do its work.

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
class Definition_00651210;
// src: GUESS (confidence: low)
class State_00651210;
// src: GUESS (confidence: low)
class Definition_00651210
{
public:
    int m_ai00[4];  // src: GUESS (confidence: low)
    bool m_bBusy;  // src: GUESS (confidence: low)
    std::vector<Item_00901af0*> m_kStates;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline State_00651210* Find(int iId)
    {
        HasId_00901af0 kPred = {iId};
        ItemIter_00901af0 it;
        it = FindById_00901af0(m_kStates.begin(), m_kStates.end(), kPred);
        return it != m_kStates.end() ? (State_00651210*)*it : 0;
    }
};
// src: GUESS (confidence: low)
struct TypeHandle_00650d30;
// src: GUESS (confidence: low) [0x00650d30]
TypeHandle_00650d30& GetType_FIFiniteStateMachineTime();
// src: GUESS (confidence: low)
class Time_00651210
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual void AddTime(float fTime);
    // src: GUESS (confidence: low)
    virtual void SetTime(float fTime);
};
// src: GUESS (confidence: low)
class Object_00651210
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual Time_00651210* GetAs(TypeHandle_00650d30& kType);
};
// src: GUESS (confidence: low)
struct Context_00651210
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    Object_00651210 m_kObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class State_00651210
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
    virtual int Update(Context_00651210* pkContext);
};
// src: GUESS (confidence: low)
class StateMachine_00651210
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
    virtual bool IsRunning();
    // src: GUESS (confidence: low)
    virtual void V06();
    // src: GUESS (confidence: low)
    virtual void V07();
    // src: GUESS (confidence: low)
    virtual void SetNext(int iState);
    // src: GUESS (confidence: low)
    virtual void V09();
    // src: GUESS (confidence: low)
    virtual Context_00651210* GetContext();
    // src: GUESS (confidence: low) [0x00651210]
    void Update_00651210(float fStep, float fTime);

private:
    // A random number between 0 and 1, from the usual linear congruence.
    // src: GUESS (confidence: low)
    __forceinline void DrawNumber()
    {
        ++m_iCount;
        m_uiSeed = m_uiSeed * 0x343fd + 0x269ec3;
        if (m_uiLimit > 0)
            m_uiSeed %= m_uiLimit;
        m_fValue = (float)(m_uiSeed * m_dScale);
    }
    char m_ac08[0x20];  // src: GUESS (confidence: low)
    int m_iNext;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
    int m_i30;  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
    unsigned int m_uiSeed;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    int m_i40;  // src: GUESS (confidence: low)
    unsigned int m_uiLimit;  // src: GUESS (confidence: low)
    double m_dScale;  // src: GUESS (confidence: low)
    Definition_00651210* m_pkDefinition;  // src: GUESS (confidence: low)
    State_00651210* m_pkState;  // src: GUESS (confidence: low)
};

void StateMachine_00651210::Update_00651210(float fStep, float fTime)
{
    DrawNumber();
    if (m_iNext != -1)
    {
        if (!IsRunning())
        {
            m_pkState = m_pkDefinition->Find(m_iNext);
            m_pkDefinition->m_bBusy = false;
        }
        if (m_pkState == 0)
        {
            m_iNext = -1;
            return;
        }
        Context_00651210* pkContext = GetContext();
        Time_00651210* pkTime = pkContext->m_kObject.GetAs(GetType_FIFiniteStateMachineTime());
        if (pkTime != 0)
        {
            pkTime->AddTime(fStep);
            pkTime->SetTime(fTime);
        }
        m_fTime += fStep;
        int iNext = m_pkState->Update(pkContext);
        if (iNext != -1)
            SetNext(iNext);
    }
}
