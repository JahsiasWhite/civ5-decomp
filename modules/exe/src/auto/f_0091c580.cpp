#include <string.h>

// src: GUESS (confidence: medium)
struct IdentityCurve_0091c580
{
    char m_acHeader[2];  // src: GUESS (confidence: low)
    short m_sDimension;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
struct Variant_0091c580
{
    void* m_pType;  // src: GUESS (confidence: low)
    IdentityCurve_0091c580* m_pkCurve;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x0091c580]
void ReadIdentity_0091c580(const Variant_0091c580& kVariant, int, int iCount, float* pfKnots, float* pfControls, const float* pfIdentity)
{
    int iDimension = kVariant.m_pkCurve->m_sDimension;
    if (iCount == 1 && pfKnots)
        *pfKnots = 0.0f;
    if (pfControls)
        memcpy(pfControls, pfIdentity, iDimension * sizeof(float));
}
