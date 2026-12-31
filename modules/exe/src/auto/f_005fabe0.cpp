// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// The copy constructors of two small parts of the records that are kept for the units.

// src: GUESS (confidence: low)
struct Entry_005fd950
{
    // src: GUESS (confidence: low) [0x005fabe0]
    Entry_005fd950(const Entry_005fd950& kOther);

    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pair_005fd950
{
    // src: GUESS (confidence: low) [0x005fac90]
    Pair_005fd950(const Pair_005fd950& kOther);

    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    bool m_b08;  // src: GUESS (confidence: low)
    float m_f0c;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
};

Entry_005fd950::Entry_005fd950(const Entry_005fd950& kOther)
    : m_f00(kOther.m_f00), m_f04(kOther.m_f04), m_i08(kOther.m_i08), m_i0c(kOther.m_i0c)
{
}

Pair_005fd950::Pair_005fd950(const Pair_005fd950& kOther)
    : m_i00(kOther.m_i00), m_i04(kOther.m_i04), m_b08(kOther.m_b08), m_f0c(kOther.m_f0c), m_f10(kOther.m_f10),
      m_i14(kOther.m_i14), m_i18(kOther.m_i18)
{
}
