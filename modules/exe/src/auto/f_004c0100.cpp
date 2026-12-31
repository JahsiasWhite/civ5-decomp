// Starts as a copy of another record.
// src: GUESS (confidence: low)
class Record_004c0100
{
public:
    // src: GUESS (confidence: low) [0x004c0100]
    Record_004c0100(const Record_004c0100& kOther);
private:
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
};

Record_004c0100::Record_004c0100(const Record_004c0100& kOther) : m_i00(kOther.m_i00), m_i04(kOther.m_i04), m_i08(kOther.m_i08)
{

}
