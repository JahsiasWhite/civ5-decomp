#pragma once

// The queue copies 0x50 bytes per change.
// src: GUESS (confidence: low)
struct Change_00654f10
{
    int m_i00;         // src: GUESS (confidence: low)
    int m_iType;       // src: GUESS (confidence: low)
    int m_ai08[6];     // src: GUESS (confidence: low)
    int m_iEra;        // src: GUESS (confidence: low)
    int m_iState;      // src: GUESS (confidence: low)
    int m_ai28[10];    // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_00655a20;

// c5d-review: the queue at 0x00654e30 copies 16 bytes, including the first two mask words.
// The deferred call reuses the lookup flag's slot for the target.
// src: GUESS (confidence: low)
struct Request_00654f10
{
    union
    {
        bool m_bAny;                       // src: GUESS (confidence: low)
        HandlerSet_00655a20* m_pTarget;    // src: GUESS (confidence: low)
    };
    void (HandlerSet_00655a20::*m_pfnMethod)(int);  // src: GUESS (confidence: low)
    int m_aiBits[8];                                // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class CallQueue_00654f10
{
public:
    // src: GUESS (confidence: low) [0x00654e30]
    void Add(const Change_00654f10* pChange, const Request_00654f10& kCall, int iFlags);

private:
    int m_ai[4];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class HandlerSet_00655a20
{
public:
    // src: GUESS (confidence: low) [0x00654f10]
    void OnEvent_00654f10(int iMessage);

private:
    // src: GUESS (confidence: low) [0x00653a80]
    int Find(int iKind, int iType, int iEra, int iState, const int* piBits, bool& bAny);
    // src: GUESS (confidence: low) [0x00654b30]
    void Apply(int iEntry, const Change_00654f10* pChange, bool bAny);

    char m_pad00[0x28];            // src: GUESS (confidence: low)
    CallQueue_00654f10 m_kLater;   // src: GUESS (confidence: low)
    unsigned char m_ucFlags;       // src: GUESS (confidence: low)
};
