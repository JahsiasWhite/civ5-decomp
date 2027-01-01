#pragma once

// src: GUESS (confidence: low)
class Item_005ca8f0;

// src: GUESS (confidence: low)
class Sampler_005ca8f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Sampler_005ca8f0(float fEnd, float fStart) : m_pItem(0), m_pData(0), m_pSource(0), m_i14(0)
    {
        m_fEnd = fEnd;
        m_fStart = fStart;
    }
    // src: GUESS (confidence: low) [0x004e1430]
    void Sample(Item_005ca8f0* pItem);
    // src: GUESS (confidence: low) [0x004e0c60]
    void SampleTrack(unsigned char* pData, int iTrack, int iIndex, float fTime, float fWeight);

    // src: GUESS (confidence: low)
    Item_005ca8f0* m_pItem;
    // src: GUESS (confidence: low)
    float m_fEnd;
    // src: GUESS (confidence: low)
    float m_fStart;
    // src: GUESS (confidence: low)
    unsigned char* m_pData;
    // src: GUESS (confidence: low)
    void* m_pSource;
    // src: GUESS (confidence: low)
    int m_i14;
};
