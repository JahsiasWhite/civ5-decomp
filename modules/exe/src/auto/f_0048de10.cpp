// c5d-cflags: -/GL
// An effect that gives a value of its target a random amount: any number up to a limit, or one of a list of numbers
// that each have a chance.

// src: GUESS (confidence: low)
class Registered_0048c940;
// src: GUESS (confidence: low)
template <class T> struct StaticRef_00b897ec;

// src: GUESS (confidence: low) [0x0048c940]
StaticRef_00b897ec<Registered_0048c940>* GetInstance_0048c940();

// src: GUESS (confidence: low)
class Random_0048ca00
{
public:
    // src: GUESS (confidence: low) [0x0048ca00]
    float Range(float fMin, float fMax);
};

// src: GUESS (confidence: low)
class Stat_0048de10
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    virtual void v07();  // src: GUESS (confidence: low)
    virtual void v08();  // src: GUESS (confidence: low)
    virtual void v09();  // src: GUESS (confidence: low)
    virtual void v10();  // src: GUESS (confidence: low)
    virtual void v11();  // src: GUESS (confidence: low)
    virtual void v12();  // src: GUESS (confidence: low)
    virtual void v13();  // src: GUESS (confidence: low)
    virtual void v14();  // src: GUESS (confidence: low)
    virtual Random_0048ca00* GetRandom();  // src: GUESS (confidence: low)
    virtual void SetValue(int iIndex, float fValue);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class StatHolder_0048de10
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual Stat_0048de10* GetStat(int iIndex);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lookup_0048de10
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual StatHolder_0048de10* Find(StaticRef_00b897ec<Registered_0048c940>* pkRef);
};
// src: GUESS (confidence: low)
struct Target_0048de10
{
    int m_ai00[2];             // src: GUESS (confidence: low)
    Lookup_0048de10 m_kLookup;  // src: GUESS (confidence: low)
};

// One of the numbers, and its chance.
// src: GUESS (confidence: low)
struct Choice_0048de10
{
    float m_fValue;   // src: GUESS (confidence: low)
    float m_fChance;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Choices_0048de10
{
    // src: GUESS (confidence: low)
    Choice_0048de10* begin() { return m_pkChoices; }
    // src: GUESS (confidence: low)
    Choice_0048de10* end() { return m_pkChoices + m_iCount; }

    Choice_0048de10* m_pkChoices;  // src: GUESS (confidence: low)
    int m_iCount;                  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class RandomEffect_0048de10
{
public:
    // src: GUESS (confidence: low) [0x0048de10]
    void Apply(Target_0048de10* pkTarget);

    int m_i00;                   // src: GUESS (confidence: low)
    float m_fMax;                // src: GUESS (confidence: low)
    int m_iIndex;                // src: GUESS (confidence: low)
    Choices_0048de10 m_kChoices;  // src: GUESS (confidence: low)
    int m_ai14[10];              // src: GUESS (confidence: low)
    bool m_bChoose;              // src: GUESS (confidence: low)
};

void RandomEffect_0048de10::Apply(Target_0048de10* pkTarget)
{
    StatHolder_0048de10* pkHolder = pkTarget->m_kLookup.Find(GetInstance_0048c940());
    if (pkHolder)
    {
        float fValue = 0.0f;
        if (m_bChoose)
        {
            const float fRandom = pkHolder->GetStat(0)->GetRandom()->Range(0.0f, 1.0f);
            float fSum = 0.0f;
            for (Choice_0048de10* pkChoice = m_kChoices.begin(); pkChoice != m_kChoices.end(); ++pkChoice)
            {
                fSum += pkChoice->m_fChance;
                if (fSum >= fRandom)
                {
                    fValue = pkChoice->m_fValue;
                    break;
                }
            }
        }
        else
            fValue = pkHolder->GetStat(0)->GetRandom()->Range(0.0f, m_fMax);
        pkHolder->GetStat(0)->SetValue(m_iIndex, fValue);
    }
}
