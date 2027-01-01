#include "PoseBinding_009033b0.h"

// src: GUESS (confidence: medium) [0x009033b0]
bool SetPose_009033b0(PoseBinding_009033b0* pkBinding, const PoseData_009033b0& kPose)
{
    PoseData_009033b0& kTo = pkBinding->m_kPose;
    kTo.m_pLocalPose = kPose.m_pLocalPose;
    kTo.m_pTrackMask = kPose.m_pTrackMask;
    pkBinding->m_i3c = 0;
    return true;
}
