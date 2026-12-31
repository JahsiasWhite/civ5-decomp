// Gives the array's first entry, or null when it's empty.
// src: GUESS (confidence: low)
class Object_00666950
{
public:
    // src: GUESS (confidence: low) [0x00666950]
    int* GetFirst();
private:
    char m_ac00[180];  // src: GUESS (confidence: low)
    int* m_piEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};

int* Object_00666950::GetFirst()
{
    return m_uiCount > 0 ? m_piEntries : 0;
}
