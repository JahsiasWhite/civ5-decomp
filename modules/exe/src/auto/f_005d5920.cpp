// c5d-cflags: +/GL -/arch:SSE2
// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.
// Fills in what a vertex or a plot shows from its source record: two measures, four small numbers, its kind, and some flags.

// src: GUESS (confidence: low)
struct Source_005d5920
{
    int m_ai00[2];             // src: GUESS (confidence: low)
    float m_f08;               // src: GUESS (confidence: low)
    float m_f0c;               // src: GUESS (confidence: low)
    int m_i10;                 // src: GUESS (confidence: low)
    unsigned char m_uc14;      // src: GUESS (confidence: low)
    unsigned char m_uc15;      // src: GUESS (confidence: low)
    unsigned char m_uc16;      // src: GUESS (confidence: low)
    unsigned char m_uc17;      // src: GUESS (confidence: low)
    unsigned char m_bUnk0 : 1;   // +0x18, src: GUESS (confidence: low)
    unsigned char m_bFlag1 : 1;  // src: GUESS (confidence: low)
    unsigned char m_bUnk2 : 3;   // src: GUESS (confidence: low)
    unsigned char m_bKind1 : 1;  // src: GUESS (confidence: low)
    unsigned char m_bKind4 : 1;  // src: GUESS (confidence: low)
    unsigned char m_bKind2 : 1;  // src: GUESS (confidence: low)
    unsigned char m_bUnk8 : 1;   // +0x19, src: GUESS (confidence: low)
    unsigned char m_bKind3 : 1;  // src: GUESS (confidence: low)
    unsigned char m_bFlag10 : 1; // src: GUESS (confidence: low)
    unsigned char m_bFlag11 : 1; // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Record_005d5920
{
    float m_f00;                 // src: GUESS (confidence: low)
    float m_f04;                 // src: GUESS (confidence: low)
    unsigned char m_uc08;        // src: GUESS (confidence: low)
    unsigned char m_uc09;        // src: GUESS (confidence: low)
    unsigned char m_ucKind;      // src: GUESS (confidence: low)
    unsigned char m_uc0b;        // src: GUESS (confidence: low)
    unsigned char m_uc0c;        // src: GUESS (confidence: low)
    unsigned char m_bFlag0 : 1;  // +0x0d, src: GUESS (confidence: low)
    unsigned char m_bFlag1 : 1;  // src: GUESS (confidence: low)
    unsigned char m_bFlag2 : 1;  // src: GUESS (confidence: low)
    unsigned char m_bFlag3 : 1;  // src: GUESS (confidence: low)
    unsigned char m_ucLevel : 2; // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005d5920]
void Fill_005d5920(Record_005d5920* pkTo, const Source_005d5920* pkFrom)
{
    if (pkFrom->m_bKind2)
        pkTo->m_ucKind = 2;
    else if (pkFrom->m_bKind3)
        pkTo->m_ucKind = 3;
    else if (pkFrom->m_bKind1)
        pkTo->m_ucKind = 1;
    else
        pkTo->m_ucKind = pkFrom->m_bKind4 ? 4 : 0;
    pkTo->m_uc09 = pkFrom->m_uc14;
    pkTo->m_uc08 = pkFrom->m_uc15;
    pkTo->m_uc0b = pkFrom->m_uc16;
    pkTo->m_uc0c = pkFrom->m_uc17;
    pkTo->m_f00 = pkFrom->m_f08;
    pkTo->m_f04 = pkFrom->m_f0c;
    pkTo->m_bFlag1 = pkFrom->m_bFlag10;
    pkTo->m_bFlag0 = pkFrom->m_bFlag11;
    pkTo->m_bFlag3 = 0;
    pkTo->m_bFlag2 = pkFrom->m_bFlag1;
    pkTo->m_ucLevel = pkFrom->m_bKind1;
}

// src: GUESS (confidence: low)
__declspec(dllexport) void FillCaller_005d5920(Record_005d5920* pkTo, const Source_005d5920* pkFrom)
{
    Fill_005d5920(pkTo, pkFrom);
}
