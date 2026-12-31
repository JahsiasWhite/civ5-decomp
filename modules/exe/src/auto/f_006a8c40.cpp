// Looks a value up and passes it on to a part of the object.
// src: GUESS (confidence: low)
class Manager_006a8c40
{
public:
    // src: GUESS (confidence: low) [0x00685de0]
    int Find(int iValue);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Manager_006a8c40* g_pkManager_006a8c40;
// src: GUESS (confidence: low)
class Part_006a8c40
{
public:
    // src: GUESS (confidence: low) [0x006c4dc0]
    void Set(int iFirst, int iSecond);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_006a8c40
{
public:
    // src: GUESS (confidence: low) [0x006a8c40]
    bool Call(int iValue);
private:
    char m_ac00[132];  // src: GUESS (confidence: low)
    Part_006a8c40 m_kPart;  // src: GUESS (confidence: low)
};

bool Object_006a8c40::Call(int iValue)
{
    int iFound = g_pkManager_006a8c40->Find(iValue);
    if (iFound)
    {
        m_kPart.Set(iFound, 0);
        return true;
    }
    return false;
}
