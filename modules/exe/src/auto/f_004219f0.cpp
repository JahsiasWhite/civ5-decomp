// c5d-cflags: -/EHsc +/GS-
// c5d-review: #pragma comment keeps the constructor's ordinary calling convention, as the original has it.
// Constructor of FireWorks' TCP stream that keeps a queue of its own next to the socket.
#include <deque>

// FireWorks' socket (FSocket.cpp): the handle, whether it is open, and its options.
// src: GUESS (confidence: low)
class Socket_0042e410
{
public:
    // src: GUESS (confidence: low) [0x0042dff0]
    Socket_0042e410();
    // src: GUESS (confidence: low) [0x00421ab0]
    virtual void Slot00();

protected:
    int m_ai04[5];  // +0x04, src: GUESS (confidence: low)
};

// The stream (TCP) socket.
// src: GUESS (confidence: low)
class StreamSocket_004219f0 : public Socket_0042e410
{
public:
    // src: GUESS (confidence: low)
    __forceinline StreamSocket_004219f0() : m_uTimeoutMs(0) {}
    // src: GUESS (confidence: low)
    virtual void Slot00();

protected:
    unsigned int m_uTimeoutMs;  // +0x18, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
class Socket_004219f0 : public StreamSocket_004219f0
{
public:
    // src: GUESS (confidence: low) [0x004219f0]
    Socket_004219f0();
    // src: GUESS (confidence: low) [0x00421ab0]
    virtual void Slot00();

private:
    std::deque<int> m_kQueue;  // +0x1c, src: GUESS (confidence: low)
};

Socket_004219f0::Socket_004219f0()
{
}
#pragma comment(linker, "/include:??0Socket_004219f0@@QAE@XZ")
