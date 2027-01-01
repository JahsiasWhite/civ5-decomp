#pragma once

#include "Sender_007ab0c0.h"

// src: GUESS (confidence: low)
class Sender_007ac700 : public Sender_007ab0c0
{
public:
    // src: GUESS (confidence: low) [0x007ab550]
    void OnEvent3c(int iEvent);
    // src: GUESS (confidence: medium) [0x0079d6f0]
    void Send(const char* szName, const char* const& szState, const int& iSecond);
    using Sender_007ab0c0::Send;
};
