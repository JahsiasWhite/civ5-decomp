// Keeps two values and a flag in a new record.
// src: GUESS (confidence: low)
struct Record_007db5e0
{
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    bool m_bFlag;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_007db5e0
{
public:
    // src: GUESS (confidence: low) [0x007db5e0]
    void Add(int iFirst, int iSecond, bool bFlag);
    // src: GUESS (confidence: low) [0x007daf00]
    Record_007db5e0* NewRecord();
};

void Object_007db5e0::Add(int iFirst, int iSecond, bool bFlag)
{
    Record_007db5e0* pkRecord = NewRecord();
    pkRecord->m_iFirst = iFirst;
    pkRecord->m_iSecond = iSecond;
    pkRecord->m_bFlag = bFlag;
}
