// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// Copies a record of five numbers.

// src: GUESS (confidence: low)
struct Record_00562d00
{
    // src: GUESS (confidence: low) [0x00562d00]
    Record_00562d00(const Record_00562d00& kOther);

    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
};

Record_00562d00::Record_00562d00(const Record_00562d00& kOther)
    : m_i00(kOther.m_i00), m_i04(kOther.m_i04), m_i08(kOther.m_i08), m_i0c(kOther.m_i0c), m_i10(kOther.m_i10)
{
}
