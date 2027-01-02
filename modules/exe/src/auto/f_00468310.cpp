#include "FStringA.h"

// src: GUESS (confidence: low)
class Text_00468310 : public FStringA
{
public:
    // src: GUESS (confidence: medium)
    void Reserve(int iLength)
    {
        if (iLength > 0)
        {
            const int iOldLength = (reinterpret_cast<const Header*>(m_pszData) - 1)->m_iLength;
            SetLength(iLength);
            SetLength(iOldLength);
        }
    }
private:
    // src: GUESS (confidence: low) [0x00460580]
    void SetLength(int iLength);
};

// src: GUESS (confidence: low)
class Buffer_00468310
{
public:
    // src: GUESS (confidence: medium) [0x00468310]
    void Reserve(int iLength);
private:
    int m_ai00[3];           // src: GUESS (confidence: low)
    Text_00468310 m_kText;  // src: GUESS (confidence: medium)
};

void Buffer_00468310::Reserve(int iLength)
{
    m_kText.Reserve(iLength);
}
