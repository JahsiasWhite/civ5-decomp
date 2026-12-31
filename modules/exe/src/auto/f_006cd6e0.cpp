// Clears a new record.
// src: GUESS (confidence: low)
struct Record_006cd6e0
{
    bool m_bOn;  // src: GUESS (confidence: low)
    char m_ac01[3];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006cc600]
Record_006cd6e0* NewRecord_006cd6e0();

// src: GUESS (confidence: low) [0x006cd6e0]
void AddRecord_006cd6e0()
{
    Record_006cd6e0* pkRecord = NewRecord_006cd6e0();
    pkRecord->m_bOn = false;
    pkRecord->m_iValue = 0;
}
