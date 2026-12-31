// Starts the object's timer.
#include <windows.h>
// src: GUESS (confidence: low)
struct Timer_004c0090
{
    LARGE_INTEGER m_kStart;  // src: GUESS (confidence: low)
    float m_fElapsed;  // src: GUESS (confidence: low)
    void Start() { QueryPerformanceCounter(&m_kStart); m_fElapsed = 0.0f; }  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_004c0090
{
public:
    // src: GUESS (confidence: low) [0x004c0090]
    void OnEvent(int);
private:
    char m_ac00[40];  // src: GUESS (confidence: low)
    Timer_004c0090 m_kTimer;  // src: GUESS (confidence: low)
};

void Object_004c0090::OnEvent(int)
{
    m_kTimer.Start();
}
