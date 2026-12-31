// Keeps a value and a flag in a new record.
// src: GUESS (confidence: low)
struct Record_006cd680
{
    int m_iValue;  // src: GUESS (confidence: low)
    bool m_bFlag;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006cc540]
Record_006cd680* NewRecord_006cd680();

// src: GUESS (confidence: low) [0x006cd680]
void __stdcall AddRecord_006cd680(int iValue, bool bFlag)
{
    Record_006cd680* pkRecord = NewRecord_006cd680();
    pkRecord->m_iValue = iValue;
    pkRecord->m_bFlag = bFlag;
}
