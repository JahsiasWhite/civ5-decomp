// Notes a flag and leaves the object's critical section.
#include <windows.h>
// src: GUESS (confidence: low)
class Object_00470300
{
public:
    // src: GUESS (confidence: low) [0x00470300]
    void Unlock(bool bFlag);
private:
    char m_ac00[5];  // src: GUESS (confidence: low)
    bool m_b05;  // src: GUESS (confidence: low)
    char m_ac06[274];  // src: GUESS (confidence: low)
    CRITICAL_SECTION m_kSection;  // src: GUESS (confidence: low)
    char m_ac130[164];  // src: GUESS (confidence: low)
    int m_iLocks;  // src: GUESS (confidence: low)
};

void Object_00470300::Unlock(bool bFlag)
{
    --m_iLocks;
    m_b05 = bFlag;
    LeaveCriticalSection(&m_kSection);
}
