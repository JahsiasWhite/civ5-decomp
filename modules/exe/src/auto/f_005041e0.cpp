// Passes an event's value on to the current entry.
// src: GUESS (confidence: low)
struct Event_005041e0
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Entry_005041e0
{
public:
    // src: GUESS (confidence: low) [0x00502690]
    void Call(int iValue, int iFlag);
private:
    int m_ai00[224];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part_005041e0
{
    char m_ac00[8];  // src: GUESS (confidence: low)
    Entry_005041e0* m_pkEntries;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_005041e0
{
public:
    // src: GUESS (confidence: low) [0x005041e0]
    void OnEvent(const Event_005041e0& kEvent);
private:
    char m_ac00[3088];  // src: GUESS (confidence: low)
    Part_005041e0* m_pkPart;  // src: GUESS (confidence: low)
    char m_acc14[77500];  // src: GUESS (confidence: low)
    int m_i13ad0;  // src: GUESS (confidence: low)
    char m_ac13ad4[2248];  // src: GUESS (confidence: low)
    int m_iCurrent;  // src: GUESS (confidence: low)
};

void Object_005041e0::OnEvent(const Event_005041e0& kEvent)
{
    m_pkPart->m_pkEntries[m_iCurrent].Call(kEvent.m_iValue, m_i13ad0);
}
