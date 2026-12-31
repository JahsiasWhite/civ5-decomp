// c5d-cflags: -/EHsc -/GL
// The order of two triples: by their last number.

// src: GUESS (confidence: low)
struct Triple_00637a80
{
    int m_a;  // src: GUESS (confidence: low)
    int m_b;  // src: GUESS (confidence: low)
    float m_c;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006361d0]
bool IsLess_006361d0(const Triple_00637a80& a, const Triple_00637a80& b)
{
    return b.m_c > a.m_c;
}
