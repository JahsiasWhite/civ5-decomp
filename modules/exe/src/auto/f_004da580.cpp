// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// Blend the current and previous samples, retaining explicit weights when duration is zero.
// c5d-review: the single-pointer handle keeps the blend data on the stack as in all three callers.
// The restricted source in 0x004da690 lets VC9 keep one model pointer for the bone checks.

#include "Item_005ca8f0.h"
#include "Sampler_005ca8f0.h"
#include "Sampler_004da7a0.h"

// src: GUESS (confidence: low)
struct Blend_004da580
{
    int m_ai00[2];        // src: GUESS (confidence: low)
    int m_iCurrent;       // src: GUESS (confidence: low)
    int m_iPrevious;      // src: GUESS (confidence: low)
    float m_fStart;       // src: GUESS (confidence: low)
    float m_fPreviousStart; // src: GUESS (confidence: low)
    float m_fCurrent;     // src: GUESS (confidence: low)
    float m_fPrevious;    // src: GUESS (confidence: low)
    float m_fDuration;    // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct BlendRef_004da580
{
    const Blend_004da580* m_pBlend;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x004da580]
static void BlendWeights_004da580(float& current, float& previous, float fTime, BlendRef_004da580 kBlend)
{
    const Blend_004da580* pkBlend = kBlend.m_pBlend;
    if (pkBlend->m_iPrevious != -1)
    {
        float t = fTime - pkBlend->m_fStart;
        if (t < 0.0f)
            t = 0.0f;
        else if (t > pkBlend->m_fDuration || pkBlend->m_fDuration <= 0.0f)
            t = 1.0f;
        else
            t /= pkBlend->m_fDuration;

        if (pkBlend->m_fCurrent > 0.0f && pkBlend->m_fPrevious > 0.0f)
        {
            if (pkBlend->m_fDuration > 0.0f)
            {
                current = pkBlend->m_fCurrent * t;
                previous = (1.0f - t) * pkBlend->m_fPrevious;
            }
            else
            {
                current = pkBlend->m_fCurrent;
                previous = pkBlend->m_fPrevious;
            }
        }
        else if (pkBlend->m_fCurrent > 0.0f)
        {
            if (pkBlend->m_fDuration > 0.0f)
            {
                current = pkBlend->m_fCurrent * t;
                previous = 1.0f - t;
            }
            else
            {
                current = pkBlend->m_fCurrent;
                previous = 0.0f;
            }
        }
        else if (pkBlend->m_fPrevious > 0.0f)
        {
            if (pkBlend->m_fDuration > 0.0f)
            {
                current = t;
                previous = (1.0f - t) * pkBlend->m_fPrevious;
            }
            else
            {
                current = 0.0f;
                previous = pkBlend->m_fPrevious;
            }
        }
        else
        {
            current = t;
            previous = 1.0f - t;
        }
    }
    else
    {
        current = pkBlend->m_fCurrent > 0.0f ? pkBlend->m_fCurrent : 1.0f;
        previous = 0.0f;
    }
}

// src: GUESS (confidence: low) [0x004e1430]
void Sampler_005ca8f0::Sample(Item_005ca8f0* pItem)
{
    Blend_004da580* pkBlend = pItem->m_pBlend;
    m_pData = pItem->m_pData;
    m_pSource = pItem->m_pSource;
    m_i14 = pItem->m_i28;

    if (pkBlend && m_pData && m_pSource && pkBlend->m_iCurrent != -1)
    {
        float current = 0.0f;
        float previous = 0.0f;
        BlendRef_004da580 kBlend = { pkBlend };
        BlendWeights_004da580(current, previous, m_fEnd, kBlend);

        SampleTrack(m_pData + 0x20, pkBlend->m_ai00[0], pkBlend->m_iCurrent, pkBlend->m_fStart, current);
        SampleTrack(m_pData + 0x20, pkBlend->m_ai00[1], pkBlend->m_iPrevious, pkBlend->m_fPreviousStart, previous);
    }
}

// src: GUESS (confidence: low) [0x0091f2a0]
int BoneCapacity_004da690(const Work_004da7a0* pLocal);
// src: GUESS (confidence: low) [0x0091f8e0]
void RestPose_004da690(const Skeleton_004da7a0* pSkeleton, int iFirst, int iCount, Work_004da7a0* pLocal);
// src: GUESS (confidence: low) [0x0091f290]
void BeginPose_004da690(Work_004da7a0* pLocal, int iFirst, int iCount, int iFlags);

// src: GUESS (confidence: low) [0x004da690]
void Sampler_004da7a0::Sample(Entry_004da7a0* pEntry)
{
    Blend_004da580* pkBlend = pEntry->m_pBlend;
    m_pData = pEntry->m_pData;
    Source_004da7a0* __restrict pSource = pEntry->m_pSource;
    m_pSource = pSource;
    if (pkBlend && m_pLocal && m_pData && m_pSource && m_pSource->m_pModel)
    {
        m_pModel = pSource->m_pModel;
        Model_004da7a0* pModel = m_pSource->m_pModel;
        int iBones = pModel->m_pSkeleton->m_iBones;
        if (BoneCapacity_004da690(m_pLocal) < iBones)
            return;

        if (pkBlend->m_iCurrent == -1)
        {
            RestPose_004da690(pModel->m_pSkeleton, 0, pModel->m_pSkeleton->m_iBones, m_pLocal);
            return;
        }

        float current = 0.0f;
        float previous = 0.0f;
        BlendRef_004da580 kBlend = { pkBlend };
        BlendWeights_004da580(current, previous, m_fTime, kBlend);

        BeginPose_004da690(m_pLocal, 0, iBones, 0);
        SampleTrack(m_pData, pkBlend->m_ai00[0], pkBlend->m_iCurrent, pkBlend->m_fStart, current);
        SampleTrack(m_pData, pkBlend->m_ai00[1], pkBlend->m_iPrevious, pkBlend->m_fPreviousStart, previous);
    }
}
