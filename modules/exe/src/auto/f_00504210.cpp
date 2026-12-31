// Passes an event's value on to the current entry.
// src: GUESS (confidence: low)
struct Event_00504210
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Entry_00504210
{
public:
    // src: GUESS (confidence: low) [0x00501ea0]
    void Call(int iValue, int iFlag);
private:
    int m_ai00[224];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part_00504210
{
    char m_ac00[8];  // src: GUESS (confidence: low)
    Entry_00504210* m_pkEntries;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00504210
{
public:
    // src: GUESS (confidence: low) [0x00504210]
    void OnEvent(const Event_00504210& kEvent);
private:
    char m_ac00[3088];  // src: GUESS (confidence: low)
    Part_00504210* m_pkPart;  // src: GUESS (confidence: low)
    char m_acc14[79752];  // src: GUESS (confidence: low)
    int m_iCurrent;  // src: GUESS (confidence: low)
};

void Object_00504210::OnEvent(const Event_00504210& kEvent)
{
    m_pkPart->m_pkEntries[m_iCurrent].Call(kEvent.m_iValue, 0);
}
