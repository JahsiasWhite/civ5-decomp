#pragma once
#include <string.h>

// src: GUESS (confidence: medium)
template <class T> struct DynamicCurve_0091b050
{
    unsigned char m_ucFormat;  // src: GUESS (confidence: medium)
    unsigned char m_ucDegree;  // src: GUESS (confidence: medium)
    unsigned short m_usOneOverKnotScale;  // upper half of the float
    int m_iScaleOffsetCount;  // src: GUESS (confidence: medium)
    float* m_pfScaleOffsets;  // the scales, then the offsets
    int m_iKnotControlCount;  // src: GUESS (confidence: medium)
    T* m_pKnotsControls;  // the knots, then the controls

    // src: GUESS (confidence: medium)
    int GetDimension() const { return m_iScaleOffsetCount / 2; }

    // The format supports up to 16 channels. Copy the old values before permuting in place.
    // src: GUESS (confidence: medium)
    __forceinline void Remap(const float* pfScales, const float* pfOffsets, const int* piFrom)
    {
        int iDimension = GetDimension();
        int iCount = m_iKnotControlCount / (iDimension + 1);
        float* pfChannelScales = m_pfScaleOffsets;
        float* pfChannelOffsets = pfChannelScales + iDimension;
        T aOld[16];
        float afScales[16];
        float afOffsets[16];
        memcpy(afScales, pfChannelScales, iDimension * sizeof(float));
        memcpy(afOffsets, pfChannelOffsets, iDimension * sizeof(float));
        for (int i = 0; i < iDimension; ++i)
        {
            int iFrom = piFrom[i];
            pfChannelScales[i] = afScales[iFrom] * pfScales[i];
            pfChannelOffsets[i] = afOffsets[iFrom] * pfScales[i] + pfOffsets[i];
        }
        T* pControl = m_pKnotsControls + iCount;
        for (int k = 0; k < iCount; ++k)
        {
            memcpy(aOld, pControl, iDimension * sizeof(T));
            for (int i = 0; i < iDimension; ++i)
                pControl[i] = aOld[piFrom[i]];
            pControl += iDimension;
        }
    }

    // src: GUESS (confidence: medium)
    __forceinline float GetKnotScale() const
    {
        unsigned int uiBits = (unsigned int)m_usOneOverKnotScale << 16;
        float fScale;
        memcpy(&fScale, &uiBits, sizeof(fScale));
        return 1.0f / fScale;
    }
};

// src: GUESS (confidence: medium)
typedef DynamicCurve_0091b050<unsigned char> Curve_0091b050;
// src: GUESS (confidence: medium)
struct Variant_0091b050
{
    void* m_pType;  // src: GUESS (confidence: low)
    Curve_0091b050* m_pkCurve;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
typedef DynamicCurve_0091b050<unsigned short> Curve_0091b8d0;
// src: GUESS (confidence: medium)
struct Variant_0091b8d0
{
    void* m_pType;  // src: GUESS (confidence: low)
    Curve_0091b8d0* m_pkCurve;  // src: GUESS (confidence: medium)
};
