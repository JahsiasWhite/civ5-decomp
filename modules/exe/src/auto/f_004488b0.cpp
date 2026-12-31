// Takes the object's flag.
#include <windows.h>
// src: GUESS (confidence: low)
struct Part_004488b0
{
    // src: GUESS (confidence: low)
    bool Take() { EnterCriticalSection(&m_kLock); bool bFlag = m_bFlag; m_bFlag = false; LeaveCriticalSection(&m_kLock); return bFlag; }
    char m_ac00[116];  // src: GUESS (confidence: low)
    CRITICAL_SECTION m_kLock;  // src: GUESS (confidence: low)
    char m_ac8c[73];  // src: GUESS (confidence: low)
    bool m_bFlag;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_004488b0
{
    char m_ac00[88];  // src: GUESS (confidence: low)
    Part_004488b0* m_pkPart;  // src: GUESS (confidence: low)
    char m_ac5c[32];  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_004488b0
{
public:
    // src: GUESS (confidence: low) [0x004488b0]
    bool Take();
private:
    char m_ac00[20];  // src: GUESS (confidence: low)
    Host_004488b0* m_pkHost;  // src: GUESS (confidence: low)
};

bool Object_004488b0::Take()
{
    Host_004488b0* pkHost = m_pkHost;
    if (pkHost)
    {
        if (pkHost->m_iState == 2)
        {
            Part_004488b0* pkPart = pkHost->m_pkPart;
            if (pkPart)
                return pkPart->Take();
        }
        return false;
    }
    return false;
}
