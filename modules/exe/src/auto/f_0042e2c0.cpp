// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// c5d-review: Export keeps thiscall. The aligned caller models the receive check at 0x00781fa0.
#include "FTCPNetStream.h"

// src: GUESS (confidence: medium)
struct Socket_0042e2c0 : FTCPNetStream
{
    // src: GUESS (confidence: medium) [0x0042e2c0]
    __declspec(dllexport) bool IsReady(int mode, unsigned int ms, int* status);
};

bool Socket_0042e2c0::IsReady(int mode, unsigned int ms, int* status)
{
    timeval tv;
    timeval* timeout = &tv;
    if (ms == 0xffffffff)
        timeout = 0;
    else
    {
        tv.tv_usec = (ms % 1000) * 1000;
        tv.tv_sec = ms / 1000;
    }

    fd_set sockets;
    FD_ZERO(&sockets);
    FD_SET(m_socket, &sockets);
    int result = -1;
    switch (mode)
    {
        case 0: result = select((int)m_socket + 1, &sockets, 0, 0, timeout); break;
        case 1: result = select((int)m_socket + 1, 0, &sockets, 0, timeout); break;
        case 2: result = select((int)m_socket + 1, 0, 0, &sockets, timeout); break;
    }
    if (status)
        *status = result;
    if (result < 1)
        return false;
    return FD_ISSET(m_socket, &sockets) ? true : false;
}

// src: GUESS (confidence: low)
__declspec(dllexport) bool CanReceive_0042e2c0(Socket_0042e2c0* socket)
{
    __declspec(align(8)) bool ready = socket->IsReady(0, 1, 0);
    return ready;
}
