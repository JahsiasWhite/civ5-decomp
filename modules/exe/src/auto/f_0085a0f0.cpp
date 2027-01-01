#include <stdlib.h>
#include "Player_0085a1b0.h"

// src: SDK [0x0045e0a0]
void* FireMalloc(unsigned int nSize, const char* szFile, int nLine, int nPoolType, int nPoolTag);
// src: EXE [0x009cb6f8]
extern const char g_szFile_009cb6f8[];
// src: GUESS (confidence: medium) [0x0091fd10]
int GetInstanceSize_0091fd10(Animation_0085a1b0* pAnimation, Skeleton_0085a1b0* pFrom,
                             Skeleton_0085a1b0* pTo);

// Reserve enough space to play any animation on this skeleton.
void Player_0085a1b0::Set(Binding_0085a1b0* pBinding)
{
    m_pBinding = pBinding;
    m_f2c = 0.0f;
    m_f30 = 0.0f;
    int iSize = 0;
    Model_0085a1b0* pModel = m_pBinding->m_pModel;
    unsigned int uiIndex = m_pBinding->m_usSkeleton;
    Skeleton_0085a1b0* pSkeleton = pModel->GetSkeleton(uiIndex);
    AnimationSet_0085a1b0* pSet = m_pBinding->GetAnimations();
    for (int i = 0; i < pSet->GetCount(); ++i)
    {
        int iID = pSet->GetID(i);
        Animation_0085a1b0* pAnimation = pSet->Find(iID);
        if (pAnimation)
            iSize = __max(iSize, GetInstanceSize_0091fd10(pAnimation, pSkeleton, pSkeleton));
    }
    if (iSize > 0)
        m_pPool = static_cast<Pool_0085a1b0*>(FireMalloc(iSize, g_szFile_009cb6f8, 50, 36, 0));
}
