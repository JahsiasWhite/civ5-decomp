// c5d-cflags: -/EHsc -/GL
// Small answers of the state machine: whether a state waits, whether it can go on, and its values.

// src: GUESS (confidence: low)
class StateMachine_00650cb0
{
public:
    // src: GUESS (confidence: low) [0x00650cb0]
    bool IsWaiting() const;
    // src: GUESS (confidence: low) [0x00650e10]
    bool IsReady() const;

private:
    // src: GUESS (confidence: low)
    struct Definition
    {
        char m_ac00[0x10];  // src: GUESS (confidence: low)
        bool m_bBusy;  // src: GUESS (confidence: low)
    };
    char m_ac00[0x28];  // src: GUESS (confidence: low)
    int m_iNext;  // src: GUESS (confidence: low)
    char m_ac2c[0x24];  // src: GUESS (confidence: low)
    Definition* m_pkDefinition;  // src: GUESS (confidence: low)
    void* m_pkState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Values_00650cb0
{
public:
    // src: GUESS (confidence: low) [0x00650cf0]
    void Set(int iValue, float fValue);
    // src: GUESS (confidence: low) [0x00650d10]
    float Get(int iValue) const;

private:
    int m_i00;  // src: GUESS (confidence: low)
    float m_afValues[1];  // src: GUESS (confidence: low)
};

bool StateMachine_00650cb0::IsWaiting() const
{
    return m_iNext != -1;
}

void Values_00650cb0::Set(int iValue, float fValue)
{
    m_afValues[iValue] = fValue;
}

float Values_00650cb0::Get(int iValue) const
{
    return m_afValues[iValue];
}

bool StateMachine_00650cb0::IsReady() const
{
    return m_pkState != 0 && !m_pkDefinition->m_bBusy;
}
