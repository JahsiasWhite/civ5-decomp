// c5d-cflags: -/EHsc
// Writes to a file through a buffer; large parts go straight to the file. Gives the number of bytes.
#include <string.h>

// src: GUESS (confidence: low)
class File_0046ccc0
{
public:
    // src: GUESS (confidence: low) [0x0046d3c0]
    int WriteDirect(const void* pBuffer, unsigned int uiSize);
};
// src: GUESS (confidence: low)
class Buffer_00490750
{
public:
    virtual void V0();  // src: GUESS (confidence: low)
    virtual void V1();  // src: GUESS (confidence: low)
    virtual void V2();  // src: GUESS (confidence: low)
    virtual void V3();  // src: GUESS (confidence: low)
    virtual void V4();  // src: GUESS (confidence: low)
    virtual void V5();  // src: GUESS (confidence: low)
    virtual unsigned int Rewind();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00490750]
    unsigned int Write_00490750(const void* pvFrom, unsigned int uiBytes);
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    unsigned int m_uiEnd;  // src: GUESS (confidence: low)
    unsigned int m_uiAt;  // src: GUESS (confidence: low)
    File_0046ccc0* m_pkFile;  // src: GUESS (confidence: low)
    char* m_pBuffer;  // src: GUESS (confidence: low)
};

unsigned int Buffer_00490750::Write_00490750(const void* pvFrom, unsigned int uiBytes)
{
    unsigned int uiDone = 0;
    if (uiBytes > 0)
    {
        const unsigned int uiRoom = m_uiCapacity - m_uiAt;
        if (uiBytes > uiRoom)
        {
            if (uiRoom > 0)
            {
                memcpy(m_pBuffer + m_uiAt, pvFrom, uiRoom);
                pvFrom = (const char*)pvFrom + uiRoom;
                uiBytes -= uiRoom;
                uiDone = uiRoom;
                m_uiAt = m_uiCapacity;
            }
            const unsigned int uiWanted = m_uiCapacity;
            if (Rewind() != uiWanted)
                return 0;
            if (uiBytes >= m_uiCapacity)
                return uiDone + m_pkFile->WriteDirect(pvFrom, uiBytes);
        }
        memcpy(m_pBuffer + m_uiAt, pvFrom, uiBytes);
        m_uiAt += uiBytes;
    }
    return uiDone + uiBytes;
}
