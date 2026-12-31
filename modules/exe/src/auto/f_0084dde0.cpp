// Gives one entry of the object's array.
// src: GUESS (confidence: low)
class Object_0084dde0
{
public:
    // src: GUESS (confidence: low) [0x0084dde0]
    int Get(int iIndex);
private:
    char m_ac00[8];  // src: GUESS (confidence: low)
    int* m_piEntries;  // src: GUESS (confidence: low)
};

int Object_0084dde0::Get(int iIndex)
{
    return m_piEntries[iIndex];
}
