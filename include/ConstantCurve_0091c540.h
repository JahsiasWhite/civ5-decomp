#pragma once

// src: GUESS (confidence: medium)
struct ConstantCurve_0091c540
{
    char m_acHeader[2];  // src: GUESS (confidence: low)
    short m_sPadding;  // src: GUESS (confidence: medium)
    int m_iControlCount;  // src: GUESS (confidence: medium)
    float* m_pfControls;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
struct Variant_0091c540
{
    void* m_pType;  // src: GUESS (confidence: low)
    ConstantCurve_0091c540* m_pkCurve;  // src: GUESS (confidence: medium)
};
