// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Makes a player's list of sounds, empty, with nothing chosen yet.
#include <list>
// A field that is given its value by a constructor of its own.
// src: GUESS (confidence: low)
template <class T>
// src: GUESS (confidence: low)
struct Field_0078f5a0
{
    // src: GUESS (confidence: low)
    Field_0078f5a0(T kValue) : m_kValue(kValue) {}
    T m_kValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Sound_0078f5a0
{
    int m_ai00[36];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sounds_0078f5a0
{
public:
    // src: GUESS (confidence: low) [0x0078f5a0]
    Sounds_0078f5a0();

    int m_i00;  // src: GUESS (confidence: low)
    std::list<Sound_0078f5a0> m_kSounds;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    Field_0078f5a0<int> m_i18;  // src: GUESS (confidence: low)
    int m_i1c;  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
    bool m_b28;  // src: GUESS (confidence: low)
    float m_f2c;  // src: GUESS (confidence: low)
    float m_f30;  // src: GUESS (confidence: low)
    bool m_b34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
    int m_i3c;  // src: GUESS (confidence: low)
    bool m_b40;  // src: GUESS (confidence: low)
    bool m_b41;  // src: GUESS (confidence: low)
    bool m_b42;  // src: GUESS (confidence: low)
    bool m_b43;  // src: GUESS (confidence: low)
    bool m_b44;  // src: GUESS (confidence: low)
    bool m_b45;  // src: GUESS (confidence: low)
    bool m_b46;  // src: GUESS (confidence: low)
    bool m_b47;  // src: GUESS (confidence: low)
    bool m_b48;  // src: GUESS (confidence: low)
    bool m_b49;  // src: GUESS (confidence: low)
};

Sounds_0078f5a0::Sounds_0078f5a0()
    : m_i00(0x20), m_i10(0), m_i18(-1), m_i1c(0), m_i20(-1), m_i24(0), m_b28(false), m_f2c(0.0f), m_f30(0.0f),
      m_b34(false), m_i38(-1), m_i3c(-1), m_b40(true), m_b41(false), m_b42(false), m_b43(false), m_b44(false),
      m_b45(false), m_b47(false), m_b48(false), m_b49(false)
{
}
