#include <string.h>

// src: GUESS (confidence: low) [0x005c3650]
struct PathOwner_005c3650
{
    char m_pad[0x15c0];
    char m_szPath[0x104];

    const char* GetFileName() const
    {
        const char* p = strrchr(m_szPath, '\\');
        if (!p)
        {
            p = strrchr(m_szPath, '//');
            if (!p)
                return m_szPath;
        }
        return p + 1;
    }
};

// src: GUESS (confidence: low) [0x005c3650]
class PathRef_005c3650
{
public:
    PathOwner_005c3650* m_pOwner;

    // src: GUESS (confidence: low) [0x005c3650]
    int IsFileNameEmpty() const;
};

int PathRef_005c3650::IsFileNameEmpty() const
{
    if (!m_pOwner->GetFileName() || strlen(m_pOwner->GetFileName()) == 0)
        return 1;
    return 0;
}
