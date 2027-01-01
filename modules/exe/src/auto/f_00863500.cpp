#include "Animations_00863500.h"

// src: GUESS (confidence: high) [0x00863500]
Animations_00863500::Animation* Animations_00863500::Find(int iAnimation)
{
    for (Animation* p = m_kEntries.begin(); p != m_kEntries.end(); ++p)
    {
        if (p->m_iId == iAnimation)
            return p;
    }
    return 0;
}
