#pragma once
// c5d-vtable: 0x009601b4

#include "ParticleMaps_0059dcb0.h"

// src: GUESS (confidence: low)
struct Queue_0059d590
{
    // src: GUESS (confidence: low)
    Queue_0059d590() : m_uiSize(0), m_uiMaxSize(0), m_pData(0) {}
    // src: GUESS (confidence: low)
    ~Queue_0059d590() { if (m_pData) FireFreeAligned(m_pData); }
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;
    // src: GUESS (confidence: low)
    void* m_pData;
};

// The table at 0x009601b4 belongs to the job at +0x128.
// The host posts this job when the last particle system finishes.
// src: GUESS (confidence: medium)
struct Job_0059df50
{
    // src: GUESS (confidence: low)
    Job_0059df50() : m_i04(0) {}
    // src: GUESS (confidence: low) [0x0084d8c0]
    virtual void OnEvent_0084d8c0(int iSlot);

    int m_i04;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Owner_0059f620;

// src: GUESS (confidence: low)
struct Cache_0059df50
{
    // src: GUESS (confidence: low)
    Cache_0059df50() : m_uiFlags(0) {}
    Queue_0059d590 m_akQueues[16];    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;          // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class PartB_0079e350;

// src: GUESS (confidence: low)
struct ParticleState_0059df50
{
    // src: GUESS (confidence: medium)
    explicit ParticleState_0059df50(PartB_0079e350* pOwner) : m_pkOwner(pOwner), m_usWaiting(0xffb5) {}
    PartB_0079e350* m_pkOwner;         // src: GUESS (confidence: medium)
    // src: GUESS (confidence: low)
    stdext::hash_map<int, Value_0059dcb0, stdext::hash_compare<int, std::less<int> >,
                     FSTL_Tagged_Allocator<std::pair<const int, Value_0059dcb0>, 0, 52> > m_kStates;
    // src: GUESS (confidence: low)
    stdext::hash_map<int, Value_0059dd30, stdext::hash_compare<int, std::less<int> >,
                     FSTL_Tagged_Allocator<std::pair<const int, Value_0059dd30>, 0, 52> > m_kIds;
    Job_0059df50 m_kJob;             // src: GUESS (confidence: medium)
    int m_ai64[2];                  // src: GUESS (confidence: low)
    unsigned short m_usWaiting;      // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
class PartB_0079e350
{
public:
    // src: GUESS (confidence: medium) [0x0059df50]
    PartB_0079e350();
    // src: GUESS (confidence: low) [0x0059d590]
    ~PartB_0079e350();

    int m_iQueues;                   // src: GUESS (confidence: low)
    Cache_0059df50 m_kCache;         // src: GUESS (confidence: medium)
    Owner_0059f620* m_pkHost;        // src: GUESS (confidence: medium)
    ParticleState_0059df50 m_kState; // src: GUESS (confidence: low)
};
