#pragma once

#include "PacketWriter_007d9a10.h"

// src: GUESS (confidence: low)
class Sender_007ab0c0
{
public:
    // src: GUESS (confidence: low) [0x007ab0c0]
    void Send(const char* szName, const int& iFirst, const int& iSecond, const float& fThird);
    // src: GUESS (confidence: medium) [0x007ab0c0]
    void Send(const char* szName, const int& iFirst, const unsigned int& uiSecond, const float& fThird);

    // src: GUESS (confidence: low)
    int m_00;
    PacketBuffer_007d9a10* m_pBuffer;  // src: GUESS (confidence: low)
    unsigned short m_usHeader;         // src: GUESS (confidence: low)

private:
    // src: GUESS (confidence: medium)
    template <class T>
    __forceinline void SendValue(const char* szName, const int& iFirst, const T& iSecond, const float& fThird)
    {
        if (!m_pBuffer)
            return;
        PacketWriter_007d9a10 kWriter(m_pBuffer, m_usHeader);
        kWriter.WriteString(szName);
        kWriter.Write(iFirst);
        kWriter.Write(iSecond);
        kWriter.Write(fThird);
        kWriter.Flush();
    }
};
