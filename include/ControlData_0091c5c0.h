#pragma once

// src: GUESS (confidence: medium)
struct ControlData_0091c5c0
{
    char m_acHeader[2];  // src: GUESS (confidence: low)
    short m_sDimension;  // src: GUESS (confidence: medium)
    int m_iControlCount;  // src: GUESS (confidence: medium)
    float* m_pfControls;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
struct Variant_0091c5c0
{
    void* m_pType;  // src: GUESS (confidence: low)
    ControlData_0091c5c0* m_pkCurve;  // src: GUESS (confidence: medium)
};
