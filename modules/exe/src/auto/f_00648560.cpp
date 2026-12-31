// c5d-cflags: -/EHsc -/GL
// The order of two pairs: by their second number.

// src: GUESS (confidence: low)
struct Pair_00648640
{
    int m_a;  // src: GUESS (confidence: low)
    float m_b;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00648560]
bool IsBefore_00648560(Pair_00648640 kA, Pair_00648640 kB)
{
    return kB.m_b > kA.m_b;
}
