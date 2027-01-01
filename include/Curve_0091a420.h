#pragma once
#include <string.h>

// src: GUESS (confidence: medium)
template <class T> struct PackedCurve_0091a420
{
    unsigned char m_ucFormat;  // src: GUESS (confidence: low)
    unsigned char m_ucDegree;  // src: GUESS (confidence: low)
    unsigned short m_usOneOverKnotScale;  // the upper half of the float
    float m_afScales[3];      // src: GUESS (confidence: medium)
    float m_afOffsets[3];     // src: GUESS (confidence: medium)
    int m_iKnotControlCount;  // src: GUESS (confidence: medium)
    T* m_pKnotsControls;  // the knots, then the controls

    // The buffer holds all knots first, then one control triple per knot. piFrom indexes the three channels.
    // src: GUESS (confidence: medium)
    __forceinline void RemapChannels(const float* pfScales, const float* pfOffsets, const int* piFrom)
    {
        int iCount = m_iKnotControlCount >> 2;
        // The curve routines use 16-channel scratch space even for three channels.
        T aOld[16];
        float afScales[16];
        float afOffsets[16];
        memcpy(afScales, m_afScales, sizeof(m_afScales));
        memcpy(afOffsets, m_afOffsets, sizeof(m_afOffsets));
        for (int j = 0; j < 3; ++j)
        {
            int iFrom = piFrom[j];
            m_afScales[j] = afScales[iFrom] * pfScales[j];
            m_afOffsets[j] = afOffsets[iFrom] * pfScales[j] + pfOffsets[j];
        }
        T* pControl = m_pKnotsControls + iCount;
        for (int row = 0; row < iCount; ++row)
        {
            memcpy(aOld, pControl, 3 * sizeof(T));
            for (int j = 0; j < 3; ++j)
                pControl[j] = aOld[piFrom[j]];
            pControl += 3;
        }
    }
};

// src: GUESS (confidence: medium)
typedef PackedCurve_0091a420<unsigned char> Curve_0091a420;
// src: GUESS (confidence: medium)
struct Variant_0091a420
{
    void* m_pType;               // src: GUESS (confidence: low)
    Curve_0091a420* m_pkCurve;   // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
struct Variant_0091a7b0
{
    void* m_pType;                                     // src: GUESS (confidence: low)
    PackedCurve_0091a420<unsigned short>* m_pkCurve;   // src: GUESS (confidence: medium)
};
