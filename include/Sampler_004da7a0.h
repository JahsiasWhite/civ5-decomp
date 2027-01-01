#pragma once
#include "Entry_004da7a0.h"

// src: GUESS (confidence: low)
struct Work_004da7a0;

// src: GUESS (confidence: low)
class Sampler_004da7a0
{
public:
    // src: GUESS (confidence: low) [0x0084caa0]
    Sampler_004da7a0();
    // src: GUESS (confidence: low) [0x004da690]
    void Sample(Entry_004da7a0* pEntry);
    // src: GUESS (confidence: low)
    __forceinline void Run(Work_004da7a0* pLocal, Entry_004da7a0* pEntry)
    {
        m_pLocal = pLocal;
        Sample(pEntry);
    }
    // src: GUESS (confidence: low) [0x0084cac0]
    void SampleTrack(void* pData, int iTrack, int iIndex, float fTime, float fWeight);

    // src: GUESS (confidence: low)
    Work_004da7a0* m_pLocal;
    // src: GUESS (confidence: low)
    float m_fTime;
    // src: GUESS (confidence: low)
    void* m_pData;
    // src: GUESS (confidence: low)
    Source_004da7a0* m_pSource;
    // src: GUESS (confidence: low)
    Model_004da7a0* m_pModel;
};
