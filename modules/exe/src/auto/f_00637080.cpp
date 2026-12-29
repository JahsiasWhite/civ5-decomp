// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// How many pieces an effect makes: the number set for the kind, or a share of it that goes with a random part.
#include <math.h>

// src: GUESS (confidence: low)
class Random_0048ca00
{
public:
    // src: GUESS (confidence: low) [0x0048ca00]
    float Range(float fLow, float fHigh);
};
// src: GUESS (confidence: low)
struct Emitter_00637080
{
    char m_ac00[2];  // src: GUESS (confidence: low)
    union
    {
        short m_sKind;       // src: GUESS (confidence: low)
        char m_cKind;        // src: GUESS (confidence: low)
    };
};
// src: GUESS (confidence: low)
struct Request_00637080
{
    short m_s00;              // src: GUESS (confidence: low)
    unsigned short m_usKind;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Range_00637080
{
    float m_af00[2];  // src: GUESS (confidence: low)
    float m_fLow;     // src: GUESS (confidence: low)
    float m_fHigh;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Kind_00637080
{
    char m_ac0000[0x30];           // src: GUESS (confidence: low)
    int m_iCount;                  // src: GUESS (confidence: low)
    char m_ac0034[0x2d60 - 0x34];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Effects_00637080
{
public:
    // The kind that was asked for, or the one that goes with the emitter.
    // src: GUESS (confidence: low)
    __forceinline const Kind_00637080* FindKind(const Emitter_00637080* pEmitter,
                                                const Request_00637080* pRequest) const;
    // src: GUESS (confidence: low) [0x00637080]
    int GetCount(const Emitter_00637080* pEmitter, const Request_00637080* pRequest, const Range_00637080* pRange);

    char m_ac00000[8];                                          // src: GUESS (confidence: low)
    Random_0048ca00 m_kRandom;                                  // src: GUESS (confidence: low)
    char m_ac00009[0x270 - 9];                                  // src: GUESS (confidence: low)
    Kind_00637080 m_akKinds[(0xc14f4 - 0x270) / 0x2d60];        // src: GUESS (confidence: low)
    char m_acRest[(0xc14f4 - 0x270) % 0x2d60];                  // src: GUESS (confidence: low)
    int m_iActive;                                              // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
__forceinline const Kind_00637080* Effects_00637080::FindKind(const Emitter_00637080* pEmitter,
                                                                       const Request_00637080* pRequest) const
{
    const int iAll = pRequest->m_usKind;
    if ((short)iAll != -1 && !(iAll & 0x100))
        return &m_akKinds[iAll & 0xff];
    const int iKind = pEmitter->m_sKind & 0xff;
    return &m_akKinds[iKind < 2 ? iKind ^ 1 : 0];
}
int Effects_00637080::GetCount(const Emitter_00637080* pEmitter, const Request_00637080* pRequest,
                               const Range_00637080* pRange)
{
    const Kind_00637080& kKind = *FindKind(pEmitter, pRequest);
    if (pEmitter->m_cKind == 0 && m_iActive > 0)
        return kKind.m_iCount;
    int iCount = 1;
    const float fLow = pRange->m_fLow;
    if (pRange->m_fHigh != 0.0f)
    {
        const float fSpan = pRange->m_fHigh - fLow;
        float fShare;
        if (fSpan >= 1.0f)
            fShare = m_kRandom.Range(0.0f, fSpan) + fLow;
        else
            fShare = fLow;
        const float fPart = fShare * 0.01f;
        iCount = (int)ceil(fPart * kKind.m_iCount);
        if (iCount <= 0)
            iCount = 1;
    }
    return iCount;
}
