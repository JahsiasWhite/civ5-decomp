#include "Control_006ad840.h"

// src: GUESS (confidence: low)
class PoolObject_006ad840 : public Control_006ad840
{
public:
    void Set(int iFirst, bool bSecond);
    char m_pad84[0x10];  // src: GUESS (confidence: low)
    Control_006ad840* m_pkItem;  // src: GUESS (confidence: low)
    Control_006ad840 m_kFirst;  // src: GUESS (confidence: low)
    char m_pad11C[0x314 - 0x11c];  // src: GUESS (confidence: low)
    Control_006ad840 m_kSecond;  // src: GUESS (confidence: low)
    char m_pad398[0x3e8 - 0x398];  // src: GUESS (confidence: low)
    Control_006ad840 m_kThird;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006ad840]
void PoolObject_006ad840::Set(int iFirst, bool bSecond)
{
    if (m_pkItem != 0)
        m_pkItem->SetV(iFirst, bSecond);
    m_kFirst.SetV(iFirst, bSecond);
    m_kSecond.SetV(iFirst, bSecond);
    m_kThird.SetV(iFirst, bSecond);
    Control_006ad840::SetBase(iFirst, bSecond);
}
