// Passes a setting on to the panel's three parts that may be missing, then to the panel itself.
#include "Control_006ad840.h"

// src: GUESS (confidence: low)
class Panel_006b1ee0 : public Control_006ad840
{
public:
    // src: GUESS (confidence: low) [0x006b1ee0]
    void SetV(int iFirst, bool bSecond);
private:
    char m_ac84[0xc8 - 0x84];    // src: GUESS (confidence: low)
    Control_006ad840* m_pUp;     // +0xc8, src: GUESS (confidence: low)
    Control_006ad840* m_pDown;   // +0xcc, src: GUESS (confidence: low)
    Control_006ad840* m_pThumb;  // +0xd0, src: GUESS (confidence: low)
};
void Panel_006b1ee0::SetV(int iFirst, bool bSecond)
{
    if (m_pThumb)
        m_pThumb->SetV(iFirst, bSecond);
    if (m_pUp)
        m_pUp->SetV(iFirst, bSecond);
    if (m_pDown)
        m_pDown->SetV(iFirst, bSecond);
    Control_006ad840::SetBase(iFirst, bSecond);
}
