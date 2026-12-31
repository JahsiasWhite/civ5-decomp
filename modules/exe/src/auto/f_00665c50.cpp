// Gives how many entries the array has.
// src: GUESS (confidence: low)
struct Entry_00665c50
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00665c50
{
public:
    // src: GUESS (confidence: low) [0x00665c50]
    int GetCount();
private:
    char m_ac00[168];  // src: GUESS (confidence: low)
    Entry_00665c50* m_pkBegin;  // src: GUESS (confidence: low)
    Entry_00665c50* m_pkEnd;  // src: GUESS (confidence: low)
};

int Object_00665c50::GetCount()
{
    return m_pkEnd - m_pkBegin;
}
