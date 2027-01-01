#pragma once
#include <string.h>

// c5d-review: The encoders use the original x87 conversion to round in the current mode.
// src: GUESS (confidence: medium)
static __forceinline int Round_0091a420(float f)
{
    int i;
    __asm fld f
    __asm fistp i
    return i;
}
// src: GUESS (confidence: medium)
static __forceinline float Clamp_0091a420(float fLow, float f, float fHigh)
{
    if (f < fLow)
        f = fLow;
    else if (f > fHigh)
        f = fHigh;
    return f;
}

// src: GUESS (confidence: medium)
template <class T, int Channels = 3> struct PackedCurve_0091a420
{
    unsigned char m_ucFormat;  // src: GUESS (confidence: low)
    unsigned char m_ucDegree;  // src: GUESS (confidence: low)
    unsigned short m_usOneOverKnotScale;  // upper half of the scale, unused for float samples
    float m_afScales[Channels];      // src: GUESS (confidence: medium)
    float m_afOffsets[Channels];     // src: GUESS (confidence: medium)
    int m_iKnotControlCount;  // src: GUESS (confidence: medium)
    T* m_pKnotsControls;  // the knots, then the controls

    // src: GUESS (confidence: medium)
    static float MaxSample() { return sizeof(T) == 1 ? 255.0f : 65535.0f; }

    // src: GUESS (confidence: medium)
    int GetKnotCount() const { return m_iKnotControlCount >> 2; }

    // src: GUESS (confidence: medium)
    int GetMatrixKnotCount() const { return m_iKnotControlCount / (1 + Channels); }

    // src: GUESS (confidence: medium)
    __forceinline float GetInverseKnotScale() const
    {
        unsigned int uiBits = (unsigned int)m_usOneOverKnotScale << 16;
        float fInverse;
        memcpy(&fInverse, &uiBits, sizeof(fInverse));
        return fInverse;
    }

    // src: GUESS (confidence: medium)
    __forceinline void EncodeKnots(int iKnots, const float* pfKnots, int iStoredCount)
    {
        T* pKnots = m_pKnotsControls;
        float fScale = MaxSample() / pfKnots[iStoredCount - 1];
        unsigned int uiBits;
        memcpy(&uiBits, &fScale, sizeof(uiBits));
        m_usOneOverKnotScale = (unsigned short)(uiBits >> 16);
        fScale = GetInverseKnotScale();
        for (int i = 0; i < iKnots; ++i)
            pKnots[i] = (T)Round_0091a420(pfKnots[i] * fScale);
    }

    // src: GUESS (confidence: medium)
    __forceinline void SetControlRange(int iKnots, const float* pfControls)
    {
        float* pfLow = m_afScales;
        float* pfHigh = m_afOffsets;
        for (int i = 0; i < 3; ++i)
        {
            pfLow[i] = pfControls[i];
            pfHigh[i] = pfControls[i];
        }
        const float* pfFrom = pfControls;
        for (int k = 0; k < iKnots; ++k)
        {
            for (int i = 0; i < 3; ++i)
            {
                float f = *pfFrom++;
                if (pfLow[i] > f)
                    pfLow[i] = f;
                if (f > pfHigh[i])
                    pfHigh[i] = f;
            }
        }
        for (int i = 0; i < 3; ++i)
        {
            float fLow = pfLow[i];
            pfLow[i] = (pfHigh[i] - fLow) * (1.0f / MaxSample());
            pfHigh[i] = fLow;
            if (pfLow[i] == 0.0f)
                pfLow[i] = 1.0f;
        }
    }

    // src: GUESS (confidence: medium)
    __forceinline void SetDiagonalRange(int iKnots, const float* pfControls)
    {
        float afLow[3];
        float afHigh[3];
        for (int i = 0; i < 3; ++i)
        {
            afLow[i] = pfControls[4 * i];
            afHigh[i] = pfControls[4 * i];
        }
        const float* pfFrom = pfControls;
        for (int k = 0; k < iKnots; ++k)
        {
            for (int i = 0; i < 3; ++i)
            {
                float f = pfFrom[4 * i];
                if (afLow[i] > f)
                    afLow[i] = f;
                if (f > afHigh[i])
                    afHigh[i] = f;
            }
            pfFrom += 9;
        }
        for (int i = 0; i < 3; ++i)
        {
            m_afScales[i] = (afHigh[i] - afLow[i]) * (1.0f / MaxSample());
            m_afOffsets[i] = afLow[i];
            if (m_afScales[i] == 0.0f)
                m_afScales[i] = 1.0f;
        }
    }

    // Both matrix encoders clamp to the 16-bit limit before narrowing.
    // src: GUESS (confidence: medium)
    __forceinline void EncodeDiagonalControls(int iKnots, const float* pfControls, T* pControls, const int* aiDiagonal)
    {
        T* pTo = pControls;
        for (int k = 0; k < iKnots; ++k)
        {
            for (int i = 0; i < 3; ++i)
            {
                float f = (pfControls[aiDiagonal[i]] - m_afOffsets[i]) / m_afScales[i];
                pTo[i] = (T)Round_0091a420(Clamp_0091a420(0.0f, f, 65535.0f));
            }
            pfControls += 9;
            pTo += 3;
        }
    }

    // The destination already owns the buffer for this format and knot count.
    // src: GUESS (confidence: medium)
    void CopyFrom(const PackedCurve_0091a420& kSource)
    {
        if (sizeof(T) != sizeof(float))
            m_usOneOverKnotScale = kSource.m_usOneOverKnotScale;
        if (Channels == 1)
        {
            m_afScales[0] = kSource.m_afScales[0];
            m_afOffsets[0] = kSource.m_afOffsets[0];
        }
        else
        {
            memcpy(m_afScales, kSource.m_afScales, sizeof(m_afScales));
            memcpy(m_afOffsets, kSource.m_afOffsets, sizeof(m_afOffsets));
        }
        memcpy(m_pKnotsControls, kSource.m_pKnotsControls, m_iKnotControlCount * sizeof(T));
    }

    // D3I1 stores one scalar per control and expands it along a line.
    // src: GUESS (confidence: medium)
    __forceinline void DecodeLine(T sample, float* pfControls) const
    {
        pfControls[0] = sample * m_afScales[0] + m_afOffsets[0];
        pfControls[1] = sample * m_afScales[1] + m_afOffsets[1];
        pfControls[2] = sample * m_afScales[2] + m_afOffsets[2];
    }

    // D3 selects channels 0, 1 and 2. D9I3 uses the diagonal at 0, 4 and 8.
    // src: GUESS (confidence: medium)
    template<int Stride>
    __forceinline void RemapChannels(const float* pfScales, const float* pfOffsets, const int* piFrom)
    {
        int iCount = Stride == 1 ? GetKnotCount() : GetMatrixKnotCount();
        // Both formats use the same 16-channel scratch space.
        T aOld[16];
        float afScales[16];
        float afOffsets[16];
        if (Stride == 1)
        {
            memcpy(afScales, m_afScales, sizeof(m_afScales));
            memcpy(afOffsets, m_afOffsets, sizeof(m_afOffsets));
        }
        else
        {
            for (int j = 0; j < 3; ++j)
            {
                afScales[j * Stride] = m_afScales[j];
                afOffsets[j * Stride] = m_afOffsets[j];
            }
        }
        for (int j = 0; j < 3; ++j)
        {
            int iFrom = piFrom[j * Stride];
            m_afScales[j] = afScales[iFrom] * pfScales[j * Stride];
            m_afOffsets[j] = afOffsets[iFrom] * pfScales[j * Stride] + pfOffsets[j * Stride];
        }
        T* pControl = m_pKnotsControls + iCount;
        for (int row = 0; row < iCount; ++row)
        {
            for (int j = 0; j < 3; ++j)
                aOld[j * Stride] = pControl[j];
            for (int j = 0; j < 3; ++j)
                pControl[j] = aOld[piFrom[j * Stride]];
            pControl += 3;
        }
    }

    // src: GUESS (confidence: medium)
    __forceinline void DecodeDiagonal(const T*& pControls, float* pfControls) const
    {
        pfControls[0] = *pControls++ * m_afScales[0] + m_afOffsets[0];
        pfControls[1] = 0.0f;
        pfControls[2] = 0.0f;
        pfControls[3] = 0.0f;
        pfControls[4] = *pControls++ * m_afScales[1] + m_afOffsets[1];
        pfControls[5] = 0.0f;
        pfControls[6] = 0.0f;
        pfControls[7] = 0.0f;
        pfControls[8] = *pControls++ * m_afScales[2] + m_afOffsets[2];
    }

    // src: GUESS (confidence: medium)
    __forceinline void DecodeUniform(const T*& pControls, float* pfControls) const
    {
        float fUniform = *pControls++ * m_afScales[0] + m_afOffsets[0];
        pfControls[0] = fUniform;
        pfControls[1] = 0.0f;
        pfControls[2] = 0.0f;
        pfControls[3] = 0.0f;
        pfControls[4] = fUniform;
        pfControls[5] = 0.0f;
        pfControls[6] = 0.0f;
        pfControls[7] = 0.0f;
        pfControls[8] = fUniform;
    }

    // D9I1 stores only the first matrix entry as a uniform scale.
    // src: GUESS (confidence: medium)
    __forceinline void EncodeUniform(int iKnots, const float* pfKnots, const float* pfControls)
    {
        int iCount = GetMatrixKnotCount();
        T* pControls = m_pKnotsControls + iCount;
        EncodeKnots(iKnots, pfKnots, iCount);

        float fLow = pfControls[0];
        float fHigh = pfControls[0];
        const float* pfFrom = pfControls;
        for (int i = 0; i < iKnots; ++i)
        {
            float f = *pfFrom;
            if (fLow > f)
                fLow = f;
            if (f > fHigh)
                fHigh = f;
            pfFrom += 9;
        }
        m_afScales[0] = (fHigh - fLow) * (1.0f / MaxSample());
        m_afOffsets[0] = fLow;
        if (m_afScales[0] == 0.0f)
            m_afScales[0] = 1.0f;

        T* pTo = pControls;
        pfFrom = pfControls;
        for (int i = 0; i < iKnots; ++i)
        {
            float f = (*pfFrom - m_afOffsets[0]) / m_afScales[0];
            *pTo = (T)Round_0091a420(Clamp_0091a420(0.0f, f, 65535.0f));
            pfFrom += 9;
            ++pTo;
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

// src: GUESS (confidence: medium)
template <class T> struct UniformVariant_00919890
{
    void* m_pType;  // src: GUESS (confidence: low)
    PackedCurve_0091a420<T, 1>* m_pkCurve;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
struct LineVariant_00919240
{
    void* m_pType;  // src: GUESS (confidence: low)
    PackedCurve_0091a420<float>* m_pkCurve;  // src: GUESS (confidence: medium)
};
