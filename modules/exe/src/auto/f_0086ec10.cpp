// Takes sounds that nobody uses out of memory until enough is free, the last loaded first.
#include <vector>

// src: GUESS (confidence: low) [0x00422eb0]
bool AudioLog_00422eb0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low)
struct Resource_0086ec10
{
    char m_ac00[0x8c];
    int m_iUsers;  // +0x8c, src: GUESS (confidence: low)
    char m_ac90[0x18];
    int m_iState;  // +0xa8, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_0086ca90
{
public:
    // src: GUESS (confidence: low) [0x0086e630]
    int RemoveAt(unsigned int uiIndex);
    // src: GUESS (confidence: low) [0x0086ec10]
    bool FreeMemory(unsigned int uiBytes);
private:
    char m_ac000[0xa48];
    std::vector<Resource_0086ec10*> m_kLoaded;  // +0xa48, src: GUESS (confidence: low)
};
bool Owner_0086ca90::FreeMemory(unsigned int uiBytes)
{
    unsigned int uiFreed = 0;
    while (uiFreed < uiBytes)
    {
        int i = (int)m_kLoaded.size() - 1;
        for (; i >= 0; --i)
        {
            const Resource_0086ec10* pResource = m_kLoaded[i];
            if (!pResource || (pResource->m_iUsers <= 0 && pResource->m_iState != 1))
                break;
        }
        if (i < 0)
        {
            AudioLog_00422eb0(1, "Could not find any data to remove from the dynares system.  This implies not enough memory allocated to it or a system bug.");
            return false;
        }
        int iFreed = RemoveAt(i);
        if (iFreed == -1)
            return false;
        uiFreed += iFreed;
    }
    return true;
}
