#pragma once

// src: GUESS (confidence: low)
class Random_00928960
{
public:
    // src: GUESS (confidence: low)
    __forceinline Random_00928960(unsigned int uiSeed)
    {
        m_iModulus = -12305;
        m_dScale = 2.3283131071116735e-10;
        m_uiSeed = uiSeed;
        m_uiCount = 0;
        m_uiValue = uiSeed;
    }

private:
    unsigned int m_uiSeed;   // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiValue;  // src: GUESS (confidence: low)
    int m_iModulus;          // src: GUESS (confidence: low)
    double m_dScale;         // src: GUESS (confidence: low)
};
