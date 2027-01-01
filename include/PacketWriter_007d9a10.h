#pragma once

#include <string.h>
// src: GUESS (confidence: low)
struct PacketBuffer_007d9a10;

// src: GUESS (confidence: low)
struct PacketWriter_007d9a10
{
    // src: GUESS (confidence: low) [0x004220a0]
    PacketWriter_007d9a10(PacketBuffer_007d9a10* pBuffer, unsigned short usHeader);
    // src: GUESS (confidence: low) [0x00420b70]
    bool WriteString(const char* sz);
    // src: GUESS (confidence: low) [0x004220e0]
    void Flush();
    // src: GUESS (confidence: low)
    template <class T> __forceinline bool Write(T kValue)
    {
        if (m_rem < sizeof(T))
            return false;
        memcpy(m_pCur, &kValue, sizeof(T));
        m_rem -= sizeof(T);
        m_pCur += sizeof(T);
        return true;
    }
    char* m_pCur;                    // src: GUESS (confidence: low)
    unsigned int m_cap;              // src: GUESS (confidence: low)
    unsigned int m_rem;              // src: GUESS (confidence: low)
    PacketBuffer_007d9a10* m_pBuf;   // src: GUESS (confidence: low)
};
