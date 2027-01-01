#pragma once

#include <map>
#include <deque>

// Layout used by GetLast in f_0078a3e0.cpp. Push is the pool-12 deque append in f_0078b790.cpp.
// src: GUESS (confidence: low)
class Queue_0078a3e0
{
public:
    // src: GUESS (confidence: low) [0x0078a3e0]
    int& GetLast();
    // src: GUESS (confidence: medium) [0x0078b790]
    void Push(const int& iKey);
    // src: GUESS (confidence: high)
    bool Empty() const { return m_kItems.empty(); }

private:
    // src: GUESS (confidence: low)
    std::deque<int> m_kItems;
};

// src: GUESS (confidence: low)
class HandlerSet_0078cbb0
{
public:
    // src: GUESS (confidence: low) [0x0078cac0]
    void OnEvent_0078cac0(int iArg);

    // src: GUESS (confidence: low)
    char m_ac000[0xa88];
    // src: GUESS (confidence: medium)
    std::map<unsigned int, int> m_kEvents;
    // src: GUESS (confidence: low)
    char m_acA94[0xc];
    // src: GUESS (confidence: medium)
    Queue_0078a3e0 m_kQueue;
};
