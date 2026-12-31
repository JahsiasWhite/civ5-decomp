// Gives one entry of the object's array.
// src: GUESS (confidence: low)
class Object_0048f010
{
public:
    // src: GUESS (confidence: low) [0x0048f010]
    int Get(int iIndex);
private:
    char m_ac00[32];  // src: GUESS (confidence: low)
    int* m_piEntries;  // src: GUESS (confidence: low)
};

int Object_0048f010::Get(int iIndex)
{
    return m_piEntries[iIndex];
}
