// c5d-cflags: -/GL -/EHsc
// c5d-pch: stdio.h
#include <stdio.h>
#include "GameHandle_0042c640.h"

// src: EXE [0x009bd980]
struct NetInitGame
{
    // src: GUESS (confidence: medium) [0x007c5720]
    void format(char* buf, size_t size);
};

void NetInitGame::format(char* buf, size_t size)
{
    sprintf_s(buf, size, "NetInitGame : m_eWorldSize=%d, m_eClimate=%d, m_eSeaLevel=%d, m_eEra=%d",
              CreateHandle_004455d0()->GetWorldSize(), CreateHandle_004455d0()->GetClimate(),
              CreateHandle_004455d0()->GetSeaLevel(), CreateHandle_004455d0()->GetEra());
}
