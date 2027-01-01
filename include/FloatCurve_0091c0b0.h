#pragma once

// src: GUESS (confidence: medium)
struct FloatCurve_0091c0b0
{
    char m_acHeader[4];  // src: GUESS (confidence: low)
    int m_iKnotCount;  // src: GUESS (confidence: medium)
    float* m_pfKnots;  // src: GUESS (confidence: medium)
    int m_iControlCount;  // src: GUESS (confidence: medium)
    float* m_pfControls;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
struct Variant_0091c0b0
{
    void* m_pType;  // src: GUESS (confidence: low)
    FloatCurve_0091c0b0* m_pkCurve;  // src: GUESS (confidence: medium)
};
