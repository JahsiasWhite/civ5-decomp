#pragma once

// src: GUESS (confidence: medium)
struct PoseData_009033b0
{
    void* m_pLocalPose;  // src: GUESS (confidence: medium)
    void* m_pTrackMask;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
struct PoseBinding_009033b0
{
    char m_ac00[28];  // src: GUESS (confidence: low)
    PoseData_009033b0 m_kPose;  // src: GUESS (confidence: medium)
    char m_ac24[24];  // src: GUESS (confidence: low)
    int m_i3c;  // src: GUESS (confidence: low)
};
