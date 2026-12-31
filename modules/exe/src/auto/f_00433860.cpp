// Gives how many entries the array has.
// src: GUESS (confidence: low)
struct Entry_00433860
{
    int m_ai00[7];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00433860
{
public:
    // src: GUESS (confidence: low) [0x00433860]
    int GetCount();
private:
    char m_ac00[28];  // src: GUESS (confidence: low)
    Entry_00433860* m_pkBegin;  // src: GUESS (confidence: low)
    Entry_00433860* m_pkEnd;  // src: GUESS (confidence: low)
};

int Object_00433860::GetCount()
{
    return m_pkEnd - m_pkBegin;
}
