// Reads from a double buffer.
#include <string.h>

// The buffer in front of a file that is read ahead, in two halves (vtable 0x00a1a728).
// src: GUESS (confidence: low)
class Vtbl_00a1a728
{
public:
    virtual void Slot0();
    virtual void Slot1();
    // Copies up to uiSize buffered bytes to pDest; returns how many there were.
    // src: GUESS (confidence: medium) [0x004909d0]
    virtual unsigned int Read(void* pDest, unsigned int uiSize);

private:
    // src: GUESS (confidence: medium)
    __forceinline unsigned int GetAvailable() const { return m_uiPos <= m_uiEnd ? m_uiEnd - m_uiPos : 0; }

    unsigned int m_uiCapacity;   // +0x04, src: GUESS (confidence: medium)
    int m_ai08[2];
    unsigned int m_uiEnd;        // +0x10, src: GUESS (confidence: medium)
    unsigned int m_uiPos;        // +0x14, src: GUESS (confidence: medium)
    int m_i18;
    char* m_apBuffers[2];        // +0x1c, src: GUESS (confidence: medium)
    unsigned int m_uiCurrent;    // +0x24, src: GUESS (confidence: medium)
};

unsigned int Vtbl_00a1a728::Read(void* pDest, unsigned int uiSize)
{
    unsigned int uiRead = 0;
    while (uiSize > 0)
    {
        unsigned int uiAvailable = GetAvailable();
        if (uiAvailable == 0)
        {
            m_uiEnd = 0;
            m_uiPos = 0;
            return uiRead;
        }
        if (uiSize > uiAvailable)
        {
            memcpy(pDest, m_apBuffers[m_uiCurrent] + m_uiPos, uiAvailable);
            m_uiPos += uiAvailable;
            m_uiCurrent ^= 1;
            uiRead += uiAvailable;
            pDest = (char*)pDest + uiAvailable;
            uiSize -= uiAvailable;
        }
        else
        {
            memcpy(pDest, m_apBuffers[m_uiCurrent] + m_uiPos, uiSize);
            m_uiPos += uiSize;
            if (m_uiPos == m_uiCapacity)
                m_uiCurrent ^= 1;
            uiRead += uiSize;
            break;
        }
    }
    return uiRead;
}
