// Looks a value up and passes it on to a part of the object.
// src: GUESS (confidence: low)
class Manager_0068b5f0
{
public:
    // src: GUESS (confidence: low) [0x00685de0]
    int Find(int iValue);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Manager_0068b5f0* g_pkManager_0068b5f0;
// src: GUESS (confidence: low)
class Part_0068b5f0
{
public:
    // src: GUESS (confidence: low) [0x006c4dc0]
    void Set(int iFirst, int iSecond);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0068b5f0
{
public:
    // src: GUESS (confidence: low) [0x0068b5f0]
    bool Call(int iValue);
private:
    char m_ac00[172];  // src: GUESS (confidence: low)
    Part_0068b5f0 m_kPart;  // src: GUESS (confidence: low)
};

bool Object_0068b5f0::Call(int iValue)
{
    int iFound = g_pkManager_0068b5f0->Find(iValue);
    if (iFound)
    {
        m_kPart.Set(0, iFound);
        return true;
    }
    return false;
}
