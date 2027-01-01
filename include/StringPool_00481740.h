#pragma once
#include "Tree_00481510.h"

// src: GUESS (confidence: medium)
class StringPool_00481740
{
public:
    // src: GUESS (confidence: medium) [0x00481510]
    __forceinline StringPool_00481740(int iBlockSize)
        : m_uiLock(0), m_pBegin(0), m_pEnd(0), m_pCapacityEnd(0), m_uiUsed(0), m_uiBlockSize(iBlockSize)
    {
    }
    // src: GUESS (confidence: medium) [0x00481560]
    ~StringPool_00481740();

private:
    __declspec(align(16)) volatile long m_uiLock;  // src: SDK
    int m_ai04[3];  // src: GUESS (confidence: low)
    Tree_00481510 m_kTree;  // src: GUESS (confidence: medium)
    int m_i1c;  // src: GUESS (confidence: low)
    char** m_pBegin;  // src: GUESS (confidence: low)
    char** m_pEnd;  // src: GUESS (confidence: low)
    char** m_pCapacityEnd;  // src: GUESS (confidence: low)
    unsigned int m_uiUsed;  // src: GUESS (confidence: low)
    unsigned int m_uiBlockSize;  // src: GUESS (confidence: low)
};
