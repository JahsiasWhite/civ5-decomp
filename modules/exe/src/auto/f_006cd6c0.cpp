// Keeps a value in a new record.
// src: GUESS (confidence: low)
struct Record_006cd6c0
{
    bool m_bOn;  // src: GUESS (confidence: low)
    char m_ac01[3];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006cc600]
Record_006cd6c0* NewRecord_006cd6c0();

// src: GUESS (confidence: low) [0x006cd6c0]
void __stdcall AddRecord_006cd6c0(int iValue)
{
    Record_006cd6c0* pkRecord = NewRecord_006cd6c0();
    pkRecord->m_bOn = true;
    pkRecord->m_iValue = iValue;
}
