// Gives a number of what the object's part gives, or zero without one.
// src: GUESS (confidence: low)
class Target_00859d80
{
public:
    // src: GUESS (confidence: low) [0x008662a0]
    float GetValue(int iValue);
};
// src: GUESS (confidence: low)
class Part_00859d80
{
public:
    // src: GUESS (confidence: low) [0x0084da70]
    Target_00859d80* GetTarget();
};
// src: GUESS (confidence: low)
class Object_00859d80
{
public:
    // src: GUESS (confidence: low) [0x00859d80]
    float GetValue(int iValue);
private:
    char m_ac00[8];  // src: GUESS (confidence: low)
    Part_00859d80* m_pkPart;  // src: GUESS (confidence: low)
};

float Object_00859d80::GetValue(int iValue)
{
    Target_00859d80* pkTarget = m_pkPart->GetTarget();
    if (!pkTarget)
        return 0.0f;
    return pkTarget->GetValue(iValue);
}
