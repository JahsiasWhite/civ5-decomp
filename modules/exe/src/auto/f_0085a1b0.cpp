// c5d-cflags: -/EHsc -/GL
// Starts an animation on an instance: ends the one that runs, and binds the new one to the instance's skeleton.
// Returns whether it runs.
#include "FCriticalSection.h"
#include "Player_0085a1b0.h"

// What is called for each bone.
// src: GUESS (confidence: low)
struct Callback_0085a1b0
{
    void (__cdecl* m_pfn)();
    Instance_0085a1b0* m_pInstance;
    int m_iTrack;
};
// src: GUESS (confidence: low) [0x0084d8a0]
void __cdecl OnBone_0085a1b0();
// src: GUESS (confidence: low) [0x00848e90]
FCriticalSection* GetLock_0085a1b0();
// src: GUESS (confidence: low) [0x0091fed0]
extern "C" void __cdecl FreeControl_0085a1b0(Control_0085a1b0* pControl);
// src: GUESS (confidence: low) [0x00920130]
extern "C" Control_0085a1b0* __cdecl NewControl_0085a1b0(Animation_0085a1b0* pAnimation, Skeleton_0085a1b0* pFrom, Skeleton_0085a1b0* pTo, Matcher_0085a1b0* pMatcher, Pool_0085a1b0* pPool);
// src: GUESS (confidence: low) [0x0091fd00]
extern "C" void __cdecl SetCallback_0085a1b0(Control_0085a1b0* pControl, Callback_0085a1b0* pCallback);
// src: GUESS (confidence: low) [0x008495b0]
void __cdecl Attach_0085a1b0(Instance_0085a1b0* pInstance, Control_0085a1b0* pControl, int iTrack);

bool Player_0085a1b0::Play(int iAnimation)
{
    AnimationSet_0085a1b0* pSet = m_pBinding->GetAnimations();
    Animation_0085a1b0* pAnimation = pSet == 0 ? 0 : pSet->Find(iAnimation);
    Model_0085a1b0* pModel = m_pBinding->m_pModel;
    Instance_0085a1b0* pInstance = m_pBinding->m_pInstance;
    unsigned int uiSkeleton = m_pBinding->m_usSkeleton;
    Skeleton_0085a1b0* pSkeleton = pModel->GetSkeleton(uiSkeleton);
    Matcher_0085a1b0 kMatcher;
    pModel->GetMatcher(&kMatcher);
    FCriticalSection* pLock = GetLock_0085a1b0();
    pLock->Enter();
    if (m_pControl)
    {
        FreeControl_0085a1b0(m_pControl);
        m_pControl = 0;
    }
    if (pAnimation && pInstance && pSkeleton && m_pPool)
    {
        m_pControl = NewControl_0085a1b0(pAnimation, pSkeleton, pSkeleton, &kMatcher, m_pPool);
        pLock->Leave();
        Callback_0085a1b0 kCallback;
        kCallback.m_pfn = OnBone_0085a1b0;
        kCallback.m_pInstance = pInstance;
        kCallback.m_iTrack = m_pBinding->m_usTrack;
        SetCallback_0085a1b0(m_pControl, &kCallback);
        Attach_0085a1b0(pInstance, m_pControl, m_pBinding->m_usTrack);
        return m_pControl != 0;
    }
    pLock->Leave();
    return false;
}
