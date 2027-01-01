#pragma once

// src: GUESS (confidence: low)
struct PairShort_0052e4a0 {
    short m_a;
    short m_b;
};

// src: GUESS (confidence: low)
class Host_0052e4a0 {
public:
    // src: GUESS (confidence: low)
    Host_0052e4a0() { Reset(); }

    char m_pad00[0xc8];
    PairShort_0052e4a0 m_items[10];  // +0xc8..+0xf0
    char m_padf0[0x14];
    unsigned char m_flag104;         // +0x104

    // src: GUESS (confidence: medium) [0x005fbac0]
    Host_0052e4a0* Reset();
};
