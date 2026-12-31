// Whether the given value is the manager's current one.
// src: GUESS (confidence: low)
struct Entry_0067fc80
{
    char m_ac00[8];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0067fc80
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    Entry_0067fc80* m_pkEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0067fc80
{
public:
    // src: GUESS (confidence: low) [0x0067fc80]
    bool IsCurrent(int iValue);
private:
    char m_ac00[38668];  // src: GUESS (confidence: low)
    Node_0067fc80* m_pkNode;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};

bool Object_0067fc80::IsCurrent(int iValue)
{
    if (m_uiCount > 0)
        return iValue == m_pkNode->m_pkEntry->m_iValue;
    return false;
}
