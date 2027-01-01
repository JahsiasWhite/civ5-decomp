#pragma once
#include <string.h>

// src: GUESS (confidence: medium)
template <class T> struct RotationCurve_0091d810
{
    unsigned char m_ucFormat;  // src: GUESS (confidence: medium)
    unsigned char m_ucDegree;  // src: GUESS (confidence: medium)
    unsigned short m_usScaleOffsetEntries;  // four bits for each part
    float m_fOneOverKnotScale;  // src: GUESS (confidence: medium)
    int m_iKnotControlCount;  // src: GUESS (confidence: medium)
    T* m_pKnotsControls;  // the knots, then the controls

    // src: GUESS (confidence: medium)
    void CopyFrom(const RotationCurve_0091d810& kSource)
    {
        m_fOneOverKnotScale = kSource.m_fOneOverKnotScale;
        m_usScaleOffsetEntries = kSource.m_usScaleOffsetEntries;
        memcpy(m_pKnotsControls, kSource.m_pKnotsControls, m_iKnotControlCount * sizeof(T));
    }

    // src: GUESS (confidence: medium)
    __forceinline void Remap(const float* pfScales, const int* piFrom)
    {
        int iCount = m_iKnotControlCount >> 2;
        unsigned short usEntries = m_usScaleOffsetEntries;
        m_usScaleOffsetEntries = 0;
        for (int i = 0; i < 4; ++i)
        {
            int iEntry = (usEntries >> (4 * piFrom[i])) & 15;
            if (pfScales[i] < 0.0f)
                iEntry ^= 8;
            m_usScaleOffsetEntries |= iEntry << (4 * i);
        }

        const int iBits = sizeof(T) * 8 - 1;
        const int iHighBit = 1 << iBits;
        T* pControl = m_pKnotsControls + iCount;
        for (int k = 0; k < iCount; ++k)
        {
            T aPacked[3] = { pControl[0], pControl[1], pControl[2] };
            bool bNegative = (aPacked[0] & iHighBit) != 0;
            int iLargest = ((aPacked[1] & iHighBit) >> (iBits - 1)) | (aPacked[2] >> iBits);
            T aOld[4];
            int iPart = iLargest;
            for (int j = 0; j < 3; ++j)
            {
                iPart = (iPart + 1) & 3;
                aOld[iPart] = aPacked[j] & (iHighBit - 1);
            }
            for (int i = 0; i < 4; ++i)
            {
                if (piFrom[i] == iLargest)
                {
                    iLargest = i;
                    break;
                }
            }
            if (pfScales[iLargest] < 0.0f)
                bNegative = !bNegative;

            // piFrom is a permutation. The omitted component is copied as bytes and never decoded.
            T aNew[4];
            for (int i = 0; i < 4; ++i)
                memcpy(aNew + i, aOld + piFrom[i], sizeof(T));
            iPart = iLargest;
            for (int j = 0; j < 3; ++j)
            {
                iPart = (iPart + 1) & 3;
                pControl[j] = aNew[iPart];
            }
            if (bNegative)
                pControl[0] |= iHighBit;
            pControl[1] |= (iLargest >> 1) << iBits;
            pControl[2] |= iLargest << iBits;
            pControl += 3;
        }
    }
};

// src: GUESS (confidence: medium)
typedef RotationCurve_0091d810<unsigned char> Curve_0091d810;
// src: GUESS (confidence: medium)
struct Variant_0091d810
{
    void* m_pType;  // src: GUESS (confidence: low)
    Curve_0091d810* m_pkCurve;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
typedef RotationCurve_0091d810<unsigned short> Curve_0091dd00;
// src: GUESS (confidence: medium)
struct Variant_0091dd00
{
    void* m_pType;  // src: GUESS (confidence: low)
    Curve_0091dd00* m_pkCurve;  // src: GUESS (confidence: medium)
};
