#pragma once

// src: GUESS (confidence: low)
struct Curve_0056c820
{
    int m_ai00[2];                          // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct VectorTrack_0056c820
{
    const char* m_szName;                   // src: GUESS (confidence: medium)
    int m_i04;                              // src: GUESS (confidence: low)
    int m_iDimension;                       // src: GUESS (confidence: medium)
    Curve_0056c820 m_kCurve;                // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct TrackGroup_0056c820
{
    const char* m_szName;                   // src: GUESS (confidence: medium)
    int m_iVectorTracks;                    // src: GUESS (confidence: medium)
    VectorTrack_0056c820* m_pVectorTracks;  // src: GUESS (confidence: medium)
};
