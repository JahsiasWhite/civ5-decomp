#pragma once

// src: GUESS (confidence: low)
struct Blend_004da580;

// src: GUESS (confidence: low)
struct Skeleton_004da7a0
{
    // src: GUESS (confidence: low)
    const char* m_szName;
    // src: GUESS (confidence: low)
    int m_iBones;                // +0x04
};
// src: GUESS (confidence: low)
struct Model_004da7a0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Skeleton_004da7a0* m_pSkeleton;    // +0x04
};
// src: GUESS (confidence: low)
struct Source_004da7a0
{
    // src: GUESS (confidence: low)
    Model_004da7a0* m_pModel;
};
// src: GUESS (confidence: low)
struct Entry_004da7a0
{
    // src: GUESS (confidence: low)
    char m_ac00[0x1c];
    // src: GUESS (confidence: low)
    Blend_004da580* m_pBlend;          // +0x1c
    // src: GUESS (confidence: low)
    void* m_pData;
    // src: GUESS (confidence: low)
    int m_i24;
    // src: GUESS (confidence: low)
    Source_004da7a0* m_pSource;        // +0x28
    // src: GUESS (confidence: low)
    int m_ai2c[2];
};
