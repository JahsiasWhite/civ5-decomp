// Keeps two values in a new record.
// src: GUESS (confidence: low)
struct Record_006cd6a0
{
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006cc5a0]
Record_006cd6a0* NewRecord_006cd6a0();

// src: GUESS (confidence: low) [0x006cd6a0]
void __stdcall AddRecord_006cd6a0(int iFirst, int iSecond)
{
    Record_006cd6a0* pkRecord = NewRecord_006cd6a0();
    pkRecord->m_iFirst = iFirst;
    pkRecord->m_iSecond = iSecond;
}
