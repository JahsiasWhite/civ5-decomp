// c5d-review: the number of requests is volatile, as other threads change it; the game reads it anew each time.
// Stops the sounds that other threads have asked to stop.
#include <vector>
#include "FCriticalSection.h"
// src: GUESS (confidence: low)
struct Request_00881ef0;
// src: GUESS (confidence: low)
struct Request_0086ef60
{
    // src: GUESS (confidence: low)
    int m_iId;
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;
};
// src: GUESS (confidence: low)
class Sounds_00881ef0
{
public:
    // src: GUESS (confidence: low) [0x00881ef0]
    bool Stop(const Request_00881ef0& kRequest);

    // src: GUESS (confidence: low)
    char m_ac00[0x10];
};
// src: GUESS (confidence: low)
class Engine_00841ca0
{
public:
    // src: GUESS (confidence: low) [0x0086ef60]
    void HandleRequests_0086ef60();

    // src: GUESS (confidence: low)
    char m_ac0000[0xa5c];
    // src: GUESS (confidence: low)
    Sounds_00881ef0 m_kMusic;
    // src: GUESS (confidence: low)
    Sounds_00881ef0 m_kSounds;
    // src: GUESS (confidence: low)
    char m_ac0a7c[0x365c];
    // src: GUESS (confidence: low)
    std::vector<Request_0086ef60> m_kRequests;
    // src: GUESS (confidence: low)
    volatile int m_iRequests;
    // src: GUESS (confidence: low)
    FCriticalSection m_kLock;
};

// src: GUESS (confidence: low) [0x0086ef60]
void Engine_00841ca0::HandleRequests_0086ef60()
{
    while (m_iRequests != 0)
    {
        m_kLock.Enter();
        Request_0086ef60 kRequest = m_kRequests.back();
        m_kRequests.pop_back();
        --m_iRequests;
        m_kLock.Leave();
        if (kRequest.m_uiFlags & 4)
            m_kMusic.Stop((const Request_00881ef0&)kRequest);
        else
            m_kSounds.Stop((const Request_00881ef0&)kRequest);
    }
}
