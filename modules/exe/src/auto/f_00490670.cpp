// c5d-cflags: -/EHsc
// Reads from a file through a buffer; large parts go straight to the caller. Gives the number of bytes.
#include <string.h>

// src: GUESS (confidence: low)
class File_0046ccc0
{
public:
    // src: GUESS (confidence: low) [0x0046d300]
    int ReadDirect(void* pData, unsigned int uiBytes);
};
// src: GUESS (confidence: low)
class Buffer_00490670
{
public:
    virtual void V0();  // src: GUESS (confidence: low)
    virtual void V1();  // src: GUESS (confidence: low)
    virtual void V2();  // src: GUESS (confidence: low)
    virtual void V3();  // src: GUESS (confidence: low)
    virtual void V4();  // src: GUESS (confidence: low)
    virtual void V5();  // src: GUESS (confidence: low)
    virtual unsigned int Rewind();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00490670]
    unsigned int Read_00490670(void* pvTo, unsigned int uiBytes);
    // src: GUESS (confidence: low)
    int ReadFile(unsigned int uiBytes) { return m_pkFile->ReadDirect(m_pBuffer, uiBytes); }
    // src: GUESS (confidence: low)
    unsigned int GetLeft() const
    {
        const unsigned int uiAt = m_uiAt;
        return m_uiEnd >= uiAt ? m_uiEnd - uiAt : 0;
    }
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    unsigned int m_uiEnd;  // src: GUESS (confidence: low)
    unsigned int m_uiAt;  // src: GUESS (confidence: low)
    File_0046ccc0* m_pkFile;  // src: GUESS (confidence: low)
    char* m_pBuffer;  // src: GUESS (confidence: low)
};

unsigned int Buffer_00490670::Read_00490670(void* pvTo, unsigned int uiBytes)
{
    unsigned int uiDone = 0;
    if (uiBytes > 0)
    {
        const unsigned int uiLeft = GetLeft();
        if (uiBytes > uiLeft)
        {
            if (uiLeft > 0)
            {
                memcpy(pvTo, m_pBuffer + m_uiAt, uiLeft);
                pvTo = (char*)pvTo + uiLeft;
                uiDone = uiLeft;
                uiBytes -= uiLeft;
                Rewind();
            }
            if (m_uiAt && m_uiEnd >= m_uiAt)
                Rewind();
            if (uiBytes && m_uiEnd == 0)
            {
                if (uiBytes > m_uiCapacity)
                {
                    const int iRead = m_pkFile->ReadDirect(pvTo, uiBytes);
                    uiDone += iRead;
                    pvTo = (char*)pvTo + iRead;
                    uiBytes -= iRead;
                }
                if (uiBytes)
                {
                    m_uiEnd = ReadFile(m_uiCapacity);
                    if (m_uiEnd < uiBytes)
                        uiBytes = m_uiEnd;
                }
            }
        }
        if (uiBytes)
        {
            memcpy(pvTo, m_pBuffer + m_uiAt, uiBytes);
            m_uiAt += uiBytes;
        }
    }
    return uiDone + uiBytes;
}
