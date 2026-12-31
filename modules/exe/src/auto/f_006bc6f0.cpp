// c5d-cflags: -/EHsc -/GL -/arch:SSE2
// std::vector's copy constructor (VC9 <vector>): makes room for the other vector's elements (_Buy) and copies them there.
#include <vector>

// src: GUESS (confidence: low)
struct Elem_006e2ee0
{
    // src: GUESS (confidence: low)
    Elem_006e2ee0(const Elem_006e2ee0& kOther)
        : m_f00(kOther.m_f00), m_f04(kOther.m_f04), m_f08(kOther.m_f08), m_i0c(kOther.m_i0c), m_f10(kOther.m_f10),
          m_f14(kOther.m_f14)
    {
    }

    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    int m_i0c;    // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
};

// src: LIB [0x006baf40]
template <> bool std::vector<Elem_006e2ee0>::_Buy(size_type);

// src: LIB [0x006bc6f0]
template std::vector<Elem_006e2ee0>::vector(const std::vector<Elem_006e2ee0>&);
